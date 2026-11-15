//  @ 0xc3eb5d8  (thumb)

void FUN_0c3eb5d8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c0fff02(param_2,0xffffffff);
  if (iVar1 == 0) {
    func_0x0c3ef22c(param_2);
  }
  else {
    iVar1 = func_0x0c0fff38(param_2,0xffffffff,0);
    if ((iVar1 == 0) && (*(int *)(param_1 + 0x30) != 0)) {
      func_0x0c1d8498();
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      iVar2 = func_0x0c434888(iVar1);
      iVar3 = func_0x0c1d998c(*(undefined4 *)(param_1 + 0x30),iVar2 + 1);
      *(int *)(param_1 + 0x30) = iVar3;
      if (iVar3 == 0) {
        func_0x0c1d97ec(3,0x2c75a1d3,0x1ca,0x2c75b63e,0x2c75a23f);
        return;
      }
      func_0x0c0669b4(iVar3,iVar1);
      *(undefined1 *)(*(int *)(param_1 + 0x30) + iVar2) = 0;
    }
    func_0x0c1bb38a(param_1);
  }
  return;
}


