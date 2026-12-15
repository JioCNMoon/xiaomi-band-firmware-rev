// FUN_0c0ed7a4 @ 0xc0ed7a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0ed7a4(undefined4 param_1,ushort param_2)

{
  int iVar1;
  int unaff_r5;
  ushort uStack0000000c;
  
  uStack0000000c = param_2;
  FUN_0c0e8f38();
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


