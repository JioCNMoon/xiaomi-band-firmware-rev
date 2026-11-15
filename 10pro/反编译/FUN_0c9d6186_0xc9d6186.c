// FUN_0c9d6186 @ 0xc9d6186  (FUN_0c3a2658)

void FUN_0c9d6186(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam20140110;
  if ((iRam20140110 != 0) && (iVar2 = func_0x0ca00a48(param_1,iRam20140110), iVar2 == 0)) {
    func_0x0c130d20(6,0x2ccb49bc,0x2cb8991c,0x2cdbf0e0,iVar1);
    func_0x0c9c1300(*(undefined4 *)(iVar1 + 0x50));
    if (iRam20140110 != 0) {
      placeholderColor();
    }
    iRam20140110 = 0;
    return;
  }
  return;
}


