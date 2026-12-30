// FUN_0c110f90 @ 0xc110f90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c110f90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  uVar1 = _FUN_0c110fd4;
  *(undefined1 *)(unaff_r5 + 0xc) = param_4;
  uVar2 = FUN_0c44e7e0(param_1,uVar1,unaff_r7 + 4);
  if (uVar2 == 0xd) {
    uVar2 = FUN_0c10fcfc(*(undefined4 *)(unaff_r7 + 4));
    uVar2 = uVar2 & 0xffff | (uint)*(ushort *)(unaff_r7 + 8);
    if (uVar2 != 0) {
      uVar2 = 0xff;
    }
  }
  else {
    *(undefined1 *)(unaff_r5 + 3) = unaff_r6;
    *(undefined1 *)(unaff_r5 + 0xb) = unaff_r6;
  }
  FUN_0c110ea4(unaff_r7 + 4);
  return uVar2;
}


