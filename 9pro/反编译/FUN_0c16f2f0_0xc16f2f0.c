// FUN_0c16f2f0 @ 0xc16f2f0  (thumb)

undefined8 FUN_0c16f2f0(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  while( true ) {
    iVar4 = version_click_cb();
    uVar5 = *unaff_r7;
    uVar6 = unaff_r7[1];
    unaff_r4 = unaff_r4 + 1;
    if (iVar4 < 0) break;
    if (unaff_r8 <= unaff_r4) goto LAB_0c16f312;
    puVar2 = unaff_r5 + 2;
    piVar3 = (int *)*puVar2;
    *unaff_r7 = uVar5;
    unaff_r7[1] = uVar6;
    puVar1 = unaff_r5 + 3;
    unaff_r5 = puVar2;
    if (0xfffffff4 < *puVar1) {
      *piVar3 = *piVar3 + 1;
    }
  }
  FUN_0c14c0d0();
  uVar5 = 0;
  uVar6 = 6;
LAB_0c16f312:
  return CONCAT44(uVar6,uVar5);
}


