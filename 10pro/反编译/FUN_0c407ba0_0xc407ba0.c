// FUN_0c407ba0 @ 0xc407ba0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c407ba0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *unaff_r5;
  char *unaff_r8;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  uStack00000008 = (uint)*(ushort *)((int)unaff_r5 + 0x16);
  uStack00000004 = (uint)*(ushort *)(unaff_r5 + 3);
  uStack00000000 = unaff_r5[1];
  FUN_0c130d20(param_1,0x2cb8b6fc,param_3,0x2cd1a9a4);
  FUN_0c67ddfc(*unaff_r5);
  uStack00000008 = FUN_0c67ddfc(unaff_r5[4]);
  uStack00000004 = (uint)*(ushort *)((int)unaff_r5 + 10);
  uStack00000000 = (uint)*(byte *)(unaff_r5 + 2);
  FUN_0c130d20(6,0x2cb8b778,0x2cb8b6ec,0x2cd1a9a4);
  if (*unaff_r8 == '\0') {
    FUN_0c5687f8(0x2010d8c0,0x1d);
    FUN_0c568830(0x2010d8a8);
    *unaff_r8 = '\x01';
  }
  FUN_0c57a4e8(*(undefined2 *)(unaff_r5 + 5));
  localeCompare(0);
  FUN_0c981584(0x130001,2,1);
  FUN_0c981584(0x1f0002,0,1);
  iVar1 = FUN_0c3fe54c();
  if (iVar1 == 1) {
    iVar1 = FUN_0c31ae94(0x2cb81a74,0);
    if ((iVar1 != 0) && (iVar1 = FUN_0c31ae94(0x2cb71ca0,0), iVar1 != 0)) {
      toLowerCase();
    }
  }
  else {
    FUN_0c130d20(3,_FUN_0c407c94,0x2cb8b454,0x2cd1a9f0);
  }
  return;
}


