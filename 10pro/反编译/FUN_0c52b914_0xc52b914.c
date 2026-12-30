// FUN_0c52b914 @ 0xc52b914  (thumb)

void FUN_0c52b914(void)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  func_0x0c4c8980(0x20119191);
  FUN_0c12a8bc(0x20119191,0x20,0x2cb24eb8,0x2cbc95a0);
  iVar2 = getoverlayinfo(0x20119191);
  if (unaff_r6 * 6 - iVar2 == 0) {
    FUN_0c130d20(6,0x2cbc9f6c,0x2cb891ac,0x2cd2e6d8);
    if (*(short *)(unaff_r4 + 0x10) != 0) {
      do {
        FUN_0c130d20(6,0x2cbc99a4,0x2cb891ac,0x2cd2e6d8);
        unaff_r5 = unaff_r5 + 1;
      } while (unaff_r5 < (int)(uint)*(ushort *)(unaff_r4 + 0x10));
    }
    iVar2 = FUN_0c44d08c();
    cVar1 = cRam2011942e;
    FUN_0c130d20(3,0x2cbc9f8c,0x2cb891ac,0x2cd2e6d8);
    if ((iVar2 == 0) || (cVar1 != '\0')) {
      cRam2011942e = '\x01';
      FUN_0c52b2f4(0);
    }
    else {
      FUN_0c130d20(3,0x2cbc9fcc,0x2cb891ac,0x2cd2e6d8);
    }
  }
  else {
    FUN_0c130d20(3,0x2cbc9910,0x2cb891ac,0x2cd2e734);
  }
  return;
}


