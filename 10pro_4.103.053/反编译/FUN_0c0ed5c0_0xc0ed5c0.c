// FUN_0c0ed5c0 @ 0xc0ed5c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0ed5c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uStack_14;
  ushort auStack_12 [3];
  
  FUN_0c0ee350();
  uVar2 = 0x200a3d50;
  if (param_1 != 0) {
    uVar2 = 0x200a3d21;
  }
  FUN_0c0ee2b0(0x4041,0x200a3d2a,uVar2);
  iVar1 = FUN_0c0ecad6();
  if (iVar1 == 0) {
    FUN_0c0ee2b0(0x4040,0x200a3d37);
    param_1 = 0;
  }
  FUN_0c0e9d0c(0);
  FUN_0c0e77c8(3);
  *_FUN_0c0ed8c0 = *_FUN_0c0ed8c0 | 0x4000;
  FUN_0c0e8e88(0x3003,auStack_12);
  auStack_12[0] = auStack_12[0] | 0xeff;
  FUN_0c0e8f38(0x3003);
  FUN_0c0ee874(200);
  auStack_12[0] = auStack_12[0] | 0x100;
  FUN_0c0e8f38(0x3003);
  FUN_0c0ec198(6,0xc);
  FUN_0c0ebebc(6,1,1,1,1);
  FUN_0c0ee874(0x708);
  FUN_0c0ebfcc(2,6);
  FUN_0c0ebebc(2,1,1,0,0);
  FUN_0c0ee874(0x708);
  FUN_0c0e8e88(0x3135,auStack_12);
  auStack_12[0] = auStack_12[0] & 0xfffe | 2;
  FUN_0c0e8f38(0x3135);
  FUN_0c0ec388(1);
  FUN_0c0ee860(0x10);
  FUN_0c0e8e88(0x3129,&uStack_14);
  uStack_14 = uStack_14 & 0xfffe;
  FUN_0c0e8f38(0x3129);
  FUN_0c0e8e88(0x312a,&uStack_14);
  uStack_14 = uStack_14 & 0xf000 | 0xe8e;
  FUN_0c0e8f38(0x312a);
  FUN_0c0ee874(1000);
  FUN_0c0e8e88(0x30d2,&uStack_14);
  uStack_14 = uStack_14 & 0xfffd;
  FUN_0c0e8f38(0x30d2);
  FUN_0c0e8e88(0x3044,auStack_12);
  auStack_12[0] = auStack_12[0] & 0xff3f;
  FUN_0c0e8f38(0x3044);
  FUN_0c0ee860(0x10);
  FUN_0c0e8f38(0x3000,0xcafe);
  FUN_0c0e8f38(0x3000,0x5fee);
  FUN_0c0ee860(9);
  auStack_12[0] = auStack_12[0] & 0xff3f | 0x80;
  FUN_0c0e8f38(0x3044);
  FUN_0c0ee860(0x10);
  FUN_0c0e8e88(0x3005,&uStack_14);
  uStack_14 = uStack_14 | 0x100;
  FUN_0c0e8f38(0x3005);
  FUN_0c0eb86a();
  FUN_0c0e8f38(0x3022,0x7ffe);
  if (param_1 != 0) {
    FUN_0c0ee520();
    if (bRam200b9514 != 0) {
      if ((int)((uint)bRam200b9514 << 0x1f) < 0) {
        FUN_0c0ed560(1);
      }
      if ((int)((uint)bRam200b9514 << 0x1e) < 0) {
        FUN_0c0ed560(2);
      }
      if ((int)((uint)bRam200b9514 << 0x1d) < 0) {
        FUN_0c0ed560(4);
      }
    }
    iVar1 = 100;
    FUN_0c0e8e88(0x303f,&uStack_14);
    uStack_14 = (ushort)(((uint)uStack_14 << 0x11) >> 0x11);
    FUN_0c0e8f38(0x303f);
    FUN_0c0e8e88(0x3119,&uStack_14);
    uStack_14 = uStack_14 | 0x2000;
    FUN_0c0e8f38(0x311e);
    FUN_0c0e8e88(0x304f,&uStack_14);
    uStack_14 = uStack_14 | 1;
    do {
      FUN_0c0e8f38(0x304f,uStack_14);
      FUN_0c0ee860(0x51);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_0c0ee860(0x333);
    FUN_0c0ee2b0(0x4040,0x200a3d57);
    FUN_0c0ee860(0x51);
    FUN_0c0e8e88(0x304f,&uStack_14);
    if ((int)((uint)uStack_14 << 0x1f) < 0) {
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


