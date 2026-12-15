// FUN_0c113904 @ 0xc113904  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c113904(void)

{
  int iVar1;
  int unaff_r5;
  ushort uStack0000000c;
  ushort uStack0000000e;
  
  FUN_0c0ed638();
  uRam40003008 = 0x82;
  FUN_0c0ebebc(6);
  FUN_0c0ee874(0x708);
  FUN_0c0ebfcc(2,6);
  FUN_0c0ebebc(2);
  FUN_0c0ee874(0x708);
  FUN_0c0e8e88(0x3135,(int)&stack0x0000000c + 2);
  uStack0000000e = uStack0000000e & 0xfffe | 2;
  FUN_0c0e8f38(0x3135);
  FUN_0c0ec388();
  FUN_0c0ee860(0x10);
  FUN_0c0e8e88(0x3129,&stack0x0000000c);
  uStack0000000c = uStack0000000c & 0xfffe;
  FUN_0c0e8f38(0x3129);
  FUN_0c0e8e88(0x312a,&stack0x0000000c);
  uStack0000000c = uStack0000000c & 0xf000 | 0xe8e;
  FUN_0c0e8f38(0x312a);
  FUN_0c0ee874(1000);
  FUN_0c0e8e88(0x30d2,&stack0x0000000c);
  uStack0000000c = uStack0000000c & 0xfffd;
  FUN_0c0e8f38(0x30d2);
  FUN_0c0e8e88(0x3044,(int)&stack0x0000000c + 2);
  uStack0000000e = uStack0000000e & 0xff3f;
  FUN_0c0e8f38(0x3044);
  FUN_0c0ee860(0x10);
  FUN_0c0e8f38(0x3000,0xcafe);
  FUN_0c0e8f38(0x3000,0x5fee);
  FUN_0c0ee860(9);
  uStack0000000e = uStack0000000e & 0xff3f | 0x80;
  FUN_0c0e8f38(0x3044);
  FUN_0c0ee860(0x10);
  FUN_0c0e8e88(0x3005,&stack0x0000000c);
  uStack0000000c = uStack0000000c | 0x100;
  FUN_0c0e8f38(0x3005);
  FUN_0c0eb86a();
  FUN_0c0e8f38(0x3022,0x7ffe);
  if (unaff_r5 != 0) {
    FUN_0c0ee520();
    if (bRam200b9514 != 0) {
      if ((int)((uint)bRam200b9514 << 0x1f) < 0) {
        FUN_0c0ed560();
      }
      if ((int)((uint)bRam200b9514 << 0x1e) < 0) {
        FUN_0c0ed560(2);
      }
      if ((int)((uint)bRam200b9514 << 0x1d) < 0) {
        FUN_0c0ed560(4);
      }
    }
    iVar1 = 100;
    FUN_0c0e8e88(0x303f,&stack0x0000000c);
    uStack0000000c = (ushort)(((uint)uStack0000000c << 0x11) >> 0x11);
    FUN_0c0e8f38(0x303f);
    FUN_0c0e8e88(0x3119,&stack0x0000000c);
    uStack0000000c = uStack0000000c | 0x2000;
    FUN_0c0e8f38(0x311e);
    FUN_0c0e8e88(0x304f,&stack0x0000000c);
    uStack0000000c = uStack0000000c | 1;
    do {
      FUN_0c0e8f38(0x304f,uStack0000000c);
      FUN_0c0ee860(0x51);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_0c0ee860(0x333);
    FUN_0c0ee2b0(0x4040,0x200a3d57);
    FUN_0c0ee860(0x51);
    FUN_0c0e8e88(0x304f,&stack0x0000000c);
    if ((int)((uint)uStack0000000c << 0x1f) < 0) {
      FUN_0c0ee2b0(0x4040,_FUN_0c0ed8cc);
    }
    FUN_0c0ed1c0();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c0e868a();
  FUN_0c0ee860(0x51);
  iVar1 = 10;
  FUN_0c0e868a();
  do {
    FUN_0c0ee860(0x10);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0c0ed1c0();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


