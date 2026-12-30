// FUN_0c847b44 @ 0xc847b44  (thumb)

void FUN_0c847b44(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  code *in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  while ((*in_r3)(unaff_r7 + 8,unaff_r4 + 0x10), unaff_r4 != unaff_r6) {
    while( true ) {
      iVar3 = *(int *)(unaff_r4 + -0x10);
      unaff_r4 = unaff_r4 + -0x30;
      if (iVar3 != -1) break;
      if (unaff_r4 == unaff_r6) goto LAB_0c847b52;
    }
    uVar1 = unaff_r9[1];
    uVar2 = unaff_r9[2];
    *unaff_r8 = *unaff_r9;
    unaff_r8[1] = uVar1;
    unaff_r8[2] = uVar2;
    in_r3 = *(code **)(unaff_r7 + iVar3 * 4 + 0xc);
  }
LAB_0c847b52:
  FUN_0c688864();
  uVar2 = uRam2cda926c;
  uVar1 = uRam2cda9268;
  if (*(int *)(unaff_r7 + 0x60) != -1) {
    *(undefined4 *)(unaff_r7 + 0xc) = uRam2cda9264;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
    (**(code **)(unaff_r7 + *(int *)(unaff_r7 + 0x60) * 4 + 0xc))(unaff_r7 + 8,unaff_r7 + 0x50);
  }
  uVar2 = uRam2cda926c;
  uVar1 = uRam2cda9268;
  if (*(int *)(unaff_r7 + 0x38) != -1) {
    *(undefined4 *)(unaff_r7 + 0xc) = uRam2cda9264;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
    (**(code **)(unaff_r7 + *(int *)(unaff_r7 + 0x38) * 4 + 0xc))(unaff_r7 + 8,unaff_r7 + 0x28);
  }
  return;
}


