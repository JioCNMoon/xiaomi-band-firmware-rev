// watch_wrist_off @ 0xc723f0c  (thumb)

void watch_wrist_off(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0xc);
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x26) != '\0')) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 < 0) {
      *(undefined1 *)(iVar5 + 0x27) = 0;
      if (*(int *)(iVar5 + 0xc) != 0) {
        func_0x0c597748();
        *(undefined4 *)(iVar5 + 0xc) = 0;
      }
    }
    else if (iVar1 != 0) {
      iVar6 = *(int *)(iVar5 + 0xc);
      if (iVar6 == 0) {
        uVar2 = func_0x0c595bb0(*(undefined4 *)(iVar5 + 4));
        FUN_0c909258();
        func_0x0c5964b8(*(undefined4 *)(iVar5 + 4),0x10);
        uVar3 = func_0x0c596de8(*(undefined4 *)(iVar5 + 4));
        uVar4 = func_0x0c596fa0(*(undefined4 *)(iVar5 + 4));
        func_0x0c596248(uVar2,uVar3,uVar4);
        *(undefined4 *)(iVar5 + 0xc) = uVar2;
        uVar2 = func_0x0c5965a8(uVar2);
        func_0x0c597290(uVar2,9,0,0);
        iVar6 = *(int *)(iVar5 + 0xc);
      }
      iVar5 = func_0x0c597210(iVar6,0);
      if (((iVar1 - 1U < 5) && (iVar5 != 0)) && (*(int *)((iVar1 - 1U) * 4 + 0x2cdd763c) != 0)) {
        (*(code *)0x1c0737f9)();
        return;
      }
    }
  }
  return;
}


