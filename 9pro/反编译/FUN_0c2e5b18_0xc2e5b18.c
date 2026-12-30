// FUN_0c2e5b18 @ 0xc2e5b18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e5b18(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  func_0x0c4349c0();
  FUN_0c066740();
  *unaff_r7 = 0xf070d;
  *(undefined2 *)(unaff_r7 + 2) = 8;
  FUN_0c06b0e8(6,0x2c6e79d6,0x2c6e6851,0x2c6e8217);
  bVar1 = *(byte *)(unaff_r5 + 4);
  if (bVar1 < 5) {
    *(undefined1 *)((int)unaff_r7 + 0xd) = 2;
    if (bVar1 == 0) {
      cVar2 = *pcRam200c8d2c;
      if (cVar2 == '\0') {
        *pcRam200c8d2c = '\x03';
        FUN_0c3dba6c(1);
        FUN_0c3dcab4(0x2c6e693d,0,1);
        FUN_0c3cbab4(0);
        FUN_0c3cc940(0x2c6e6851,1);
        FUN_0c3ccca0(0);
        FUN_0c06b0e8(6,0x2c6e6918,0x2c6c244b,0x2c6e8a76);
        cRam200a9df4 = cVar2;
        FUN_0c2dd6ca(0);
        FUN_0c3ce76c(0x2c6e6851,0x10);
        FUN_0c06b0e8(6,0x2c6e7a04,0x2c6e6851,0x2c6e8217);
        *(undefined1 *)((int)unaff_r7 + 0xd) = 0;
      }
      else {
        FUN_0c06b0e8(6,_FUN_0c2e5c30,0x2c6e6851,0x2c6e8217);
        *(undefined1 *)((int)unaff_r7 + 0xd) = 2;
      }
    }
    if (*(char *)(unaff_r5 + 4) == '\x01') {
      if ((*pcRam200c8d2c == '\x03') && (cRam200bd27c == '\0')) {
        cRam200bd27c = '\x01';
        uVar3 = 0;
      }
      else {
        uVar3 = 2;
      }
      *(undefined1 *)((int)unaff_r7 + 0xd) = uVar3;
    }
    FUN_0c44f53e();
  }
  else {
    FUN_0c06b0e8(3,0x2c6e79e7,0x2c6e6851,0x2c6e8217);
  }
  return;
}


