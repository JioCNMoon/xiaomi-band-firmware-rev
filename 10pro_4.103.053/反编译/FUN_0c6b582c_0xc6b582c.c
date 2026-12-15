// FUN_0c6b582c @ 0xc6b582c  (thumb)

void FUN_0c6b582c(void)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar2;
  
  iVar1 = func_0x0c596490(uRam20108c80,1);
  if ((iVar1 != 0) || (iVar1 = func_0x0c596490(iRam20108c7c,1), iVar1 == 0)) {
    uVar2 = 0x2cdd099c;
    FUN_0ca4ef40(6,0,0x2cc69ab0,0x2cc68e54,0x2cdd099c);
    if ((iRam20108c7c != 0) && (cRam200dc8d0 != '\0')) {
      FUN_0c390d98(0xc6b41e9,0);
      iVar1 = FUN_0c6b3f74(0x200dc8c8,0x2cc68e54);
      if (iVar1 != 0) {
        iVar1 = func_0x0c597788(iRam20108c7c);
        if (iVar1 != 0) {
          FUN_0c81eb1c();
        }
        *(undefined4 *)(iRam20108c7c + 0x34) = 0;
      }
      FUN_0ca4ef40(6,0,0x2cc69930,0x2cc68e54,0x2cdd094c,0x2cc68e54,uVar2,unaff_r4,unaff_r5);
      iVar1 = FUN_0c6b3f74(0x200dc8c0,0x2cc68e54);
      if (iVar1 != 0) {
        iVar1 = func_0x0c597788(iRam20108c78);
        if (iVar1 != 0) {
          FUN_0c86d6d4();
        }
        *(undefined4 *)(iRam20108c78 + 0x34) = 0;
      }
      FUN_0ca4ef40(6,0,0x2cc69960,0x2cc68e54,0x2cdd08f0,0x2cc68e54);
      func_0x0c596cf0(iRam20108c78,1);
      func_0x0c596cf0(iRam20108c7c,1);
      func_0x0c5964b8(uRam20108c80,1);
      FUN_0ca4ef40(6,0,0x2cc6998c,0x2cc68e54,0x2cdd0a2c);
      return;
    }
  }
  return;
}


