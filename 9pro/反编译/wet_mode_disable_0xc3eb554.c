// wet_mode_disable @ 0xc3eb554  (thumb)

void wet_mode_disable(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = func_0x0c0fff02(param_2,0xffffffff);
  if (iVar1 == 0) {
    func_0x0c3ef22c(param_2);
  }
  else {
    uVar2 = func_0x0c0fff38(param_2,0xffffffff,0);
    iVar1 = func_0x0c434888();
    if ((iVar1 == 0) && (*(int *)(param_1 + 0x28) != 0)) {
      func_0x0c1d8498();
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    else {
      iVar3 = func_0x0c1d998c(*(undefined4 *)(param_1 + 0x28),iVar1 + 1);
      *(int *)(param_1 + 0x28) = iVar3;
      if (iVar3 == 0) {
        func_0x0c1d97ec(3,0x2c75a1d3,0x14e,0x2c75b673,0x2c75a1f4);
        return;
      }
      func_0x0c0669b4(iVar3,uVar2);
      *(undefined1 *)(*(int *)(param_1 + 0x28) + iVar1) = 0;
    }
    func_0x0c1bb38a(param_1);
  }
  return;
}


