// FUN_0c5f9374 @ 0xc5f9374  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */

void FUN_0c5f9374(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  
  FUN_0c90948c(*(undefined4 *)(param_1 + 0x38));
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar6 = 0xca;
  }
  else {
    uVar6 = 0xc5 - *(int *)(*(int *)(param_1 + 0x34) + 0x44);
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
  }
  func_0x0c5964c0(*(undefined4 *)(param_1 + 0x38),0x200007d1);
  func_0x0c596288(*(undefined4 *)(param_1 + 0x38),uVar6,0);
  func_0x0c596ca0(*(undefined4 *)(param_1 + 0x38),3);
  if (param_2 != 0) {
    func_0x0c595c20(*(undefined4 *)(param_1 + 0x38),param_2);
    func_0x0c5974f0(param_1);
  }
  uVar7 = *(undefined4 *)(param_1 + 0x38);
  uVar1 = func_0x0c596de8(uVar7);
  func_0x0c5964c0(uVar7,uVar1);
  iVar2 = func_0x0c596de8(param_1);
  iVar3 = *(int *)(param_1 + 0x34);
  if (*(char *)(param_1 + 0x51) == '\x02') {
    if (iVar3 == 0) {
      iVar4 = func_0x0c596de8(*(undefined4 *)(param_1 + 0x38));
      iVar3 = *(int *)(param_1 + 0x38);
      iVar2 = (iVar2 - iVar4) / 2;
    }
    else {
      iVar4 = func_0x0c596de8();
      iVar5 = func_0x0c596de8(*(undefined4 *)(param_1 + 0x38));
      iVar3 = *(int *)(param_1 + 0x34);
      iVar2 = (iVar2 - (iVar4 + iVar5)) / 2;
    }
  }
  else {
    iVar2 = 0x10;
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x38);
    }
  }
  (*(code *)0x1c02afdd)(iVar3,1,iVar2,7);
  return;
}


