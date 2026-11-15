//  @ 0xc040ddc  (thumb)

int FUN_0c040ddc(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  iVar1 = func_0x0c069dfc(iVar4);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = func_0x0c071140(0x3c);
  if (iVar1 != 0) {
    iVar2 = func_0x0c45ea68(iVar1 + 0x1c,*(undefined1 *)(iVar4 + 0x1c));
    if ((iVar2 < 0) ||
       ((pcVar3 = *(code **)(*(int *)(iVar4 + 0x18) + 4), pcVar3 != (code *)0x0 &&
        (iVar2 = (*pcVar3)(), iVar2 < 0)))) {
      func_0x0c0707a4(iVar1);
    }
    else {
      func_0x0c45ba94(iVar1,0);
      func_0x0c064c94(iVar1 + 0xc);
      *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 **)(iVar1 + 0x34) = (undefined4 *)(iVar4 + 0x10);
      *(int *)(*(int *)(iVar4 + 0x10) + 4) = iVar1 + 0x30;
      *(int *)(iVar4 + 0x10) = iVar1 + 0x30;
      *(int *)(param_1 + 0x14) = iVar1;
    }
    func_0x0c069e8c(iVar4);
    return iVar2;
  }
  func_0x0c069e8c(iVar4);
  return -0xc;
}


