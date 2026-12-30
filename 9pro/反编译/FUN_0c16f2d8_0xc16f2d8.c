// FUN_0c16f2d8 @ 0xc16f2d8  (thumb)

undefined8 FUN_0c16f2d8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  bool bVar4;
  uint uStack00000000;
  int iStack00000004;
  int *piStack00000008;
  uint uStack0000000c;
  
  while( true ) {
    uStack0000000c = unaff_r5[1];
    if (0xfffffff4 < uStack0000000c) {
      *param_1 = *param_1 + 1;
    }
    uStack00000000 = unaff_r4;
    iStack00000004 = unaff_r9;
    piStack00000008 = param_1;
    iVar1 = version_click_cb();
    uVar2 = *unaff_r7;
    uVar3 = unaff_r7[1];
    bVar4 = 0xfffffffe < unaff_r4;
    unaff_r4 = unaff_r4 + 1;
    unaff_r9 = unaff_r9 + (uint)bVar4;
    if (iVar1 < 0) break;
    if (unaff_r8 <= (int)unaff_r4) goto LAB_0c16f312;
    unaff_r5 = unaff_r5 + 2;
    param_1 = (int *)*unaff_r5;
    *unaff_r7 = uVar2;
    unaff_r7[1] = uVar3;
  }
  FUN_0c14c0d0();
  uVar2 = 0;
  uVar3 = 6;
LAB_0c16f312:
  return CONCAT44(uVar3,uVar2);
}


