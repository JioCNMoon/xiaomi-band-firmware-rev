// FUN_0c79db3c @ 0xc79db3c  (thumb)

void FUN_0c79db3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_0c7a11ac(param_1,0x16,param_3,param_4,param_4);
  iVar1 = iRam20111530;
  if (iVar2 == 0) {
    if (iRam20111530 != 0) {
      *(undefined4 *)(iRam20111530 + 0xc) = 0;
    }
    if (cRam201114c9 != '\0') {
      FUN_0c79d7c8(iRam20111534);
    }
    cRam201114c9 = 0;
    if (iRam20111534 != 0) {
      uRam201114c8 = 1;
      FUN_0c79d734();
      iRam20111534 = 0;
    }
    if (iRam20111530 != 0) {
      func_0x0c596ec8();
      iRam20111530 = 0;
    }
    if (puRam201114cc != (undefined4 *)0x0) {
      FUN_0c280a18();
      FUN_0c278508(puRam201114cc,0xc79d8dd);
      puRam201114cc = (undefined4 *)0x0;
    }
    return;
  }
  if (iRam20111530 == 0) {
    iRam20111530 = func_0x0c596ed8(0xc79d895,300,param_2);
    func_0x0c595ea0();
    FUN_0c2809d0(uRam200fdf10,0x201114d0);
    iRam201114d0 = iVar1;
    puRam201114cc = (undefined4 *)func_0x0c596660(0x60);
    if (puRam201114cc != (undefined4 *)0x0) {
      FUN_0c2809d0(uRam200fdf10,puRam201114cc);
      *puRam201114cc = 0;
      return;
    }
  }
  return;
}


