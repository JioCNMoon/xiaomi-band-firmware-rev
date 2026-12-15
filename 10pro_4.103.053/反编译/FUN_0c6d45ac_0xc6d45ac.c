// FUN_0c6d45ac @ 0xc6d45ac  (thumb)

void FUN_0c6d45ac(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0xc);
  if (*(char *)(iVar6 + 0xc0) == '\0') {
    iVar3 = func_0x0c596428(param_2);
    iVar1 = *(int *)(iVar6 + 0x28);
    if (iVar3 != 0) {
      if (iVar1 == 0) {
        uVar4 = 4;
        uVar5 = 0x26;
        uVar2 = *(undefined4 *)(iVar6 + 0x24);
      }
      else {
        func_0x0c5964b8(iVar1,1);
        uVar4 = 4;
        uVar5 = 0x26;
        uVar2 = *(undefined4 *)(iVar6 + 0x24);
      }
      goto SUB_0c597290;
    }
    if (iVar1 == 0) {
      uVar4 = 5;
      uVar2 = *(undefined4 *)(iVar6 + 0x24);
      uVar5 = 0;
      goto SUB_0c597290;
    }
LAB_0c6d45bc:
    func_0x0c596cf0(iVar1,1);
  }
  else {
    iVar1 = *(int *)(iVar6 + 0x28);
    if (iVar1 != 0) goto LAB_0c6d45bc;
  }
  uVar4 = 5;
  uVar5 = 0;
  uVar2 = *(undefined4 *)(iVar6 + 0x24);
SUB_0c597290:
  (*(code *)0x1c02afdd)(uVar2,uVar4,uVar5,0xffffffe2);
  return;
}


