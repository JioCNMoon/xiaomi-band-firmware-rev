// FUN_0c4fa2d8 @ 0xc4fa2d8  (thumb)

uint FUN_0c4fa2d8(uint param_1)

{
  int iVar1;
  undefined4 uStack_120;
  undefined1 auStack_11c [256];
  
  if (iRam200efd7c == 0) {
    iVar1 = 0x2c7c25e4;
FUN_0c201738:
    if (iVar1 != 0) {
      uStack_120 = 0;
      func_0x0c4349c0(auStack_11c,0,0xfc);
      FUN_0c068350(&uStack_120,0x100,iVar1);
      FUN_0c06b0e8(6,0x2c692833,0x2c63be27,0x2c6944c1,&uStack_120);
    }
    return (uint)(iVar1 != 0);
  }
  if ((iRam200efbec == 0) || (iRam200efc70 == 0)) {
    iRam200efbec = 0x7f;
    iRam200efc70 = 0x7f;
    param_1 = gh3x2x_register(0x200efbf0,0x200efc70);
    if (param_1 == 0) {
      iVar1 = 0x2c7c2615;
      iRam200efbec = 0;
      iRam200efc70 = 0;
      goto FUN_0c201738;
    }
  }
  return param_1;
}


