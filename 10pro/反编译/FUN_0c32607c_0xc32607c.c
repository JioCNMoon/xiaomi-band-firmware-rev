// FUN_0c32607c @ 0xc32607c  (thumb)

undefined4 FUN_0c32607c(void)

{
  int iVar1;
  undefined1 auStack_70 [104];
  
  iVar1 = FUN_0c111e9c(0x2cb5ad7c,auStack_70);
  if (iVar1 == 0) {
LAB_0c32608c:
    iVar1 = FUN_0c111e9c(0x2cb60ec0,auStack_70);
    if (iVar1 == 0) goto LAB_0c326096;
LAB_0c3260e8:
    iVar1 = FUN_0c1105e8(0x2cb60ec0,0x1ff);
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cb60ea8,0x2cb7af00,0x2cb60ec0);
      goto LAB_0c326096;
    }
    FUN_0c130d20(3,0x2cb60e94,0x2cb7af00,0x2cb60ec0);
    iVar1 = FUN_0c111e9c(0x2cb60ecc,auStack_70);
    if (iVar1 != 0) goto LAB_0c32610e;
LAB_0c3260a2:
    iVar1 = FUN_0c111e9c(0x2cb60edc,auStack_70);
  }
  else {
    iVar1 = FUN_0c1105e8(0x2cb5ad7c,0x1ff);
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cb60ea8,0x2cb7af00,0x2cb5ad7c);
      goto LAB_0c32608c;
    }
    FUN_0c130d20(3,0x2cb60e94,0x2cb7af00,0x2cb5ad7c);
    iVar1 = FUN_0c111e9c(0x2cb60ec0,auStack_70);
    if (iVar1 != 0) goto LAB_0c3260e8;
LAB_0c326096:
    iVar1 = FUN_0c111e9c(0x2cb60ecc,auStack_70);
    if (iVar1 == 0) goto LAB_0c3260a2;
LAB_0c32610e:
    iVar1 = FUN_0c1105e8(0x2cb60ecc,0x1ff);
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cb60ea8,0x2cb7af00,0x2cb60ecc);
      goto LAB_0c3260a2;
    }
    FUN_0c130d20(3,0x2cb60e94,0x2cb7af00,0x2cb60ecc);
    iVar1 = FUN_0c111e9c(0x2cb60edc,auStack_70);
  }
  if (iVar1 != 0) {
    iVar1 = FUN_0c1105e8(0x2cb60edc,0x1ff);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb60e94,0x2cb7af00,0x2cb60edc);
      iVar1 = FUN_0c111e9c(0x2cb60ef0,auStack_70);
      goto joined_r0x0c326156;
    }
    FUN_0c130d20(6,0x2cb60ea8,0x2cb7af00,0x2cb60edc);
  }
  iVar1 = FUN_0c111e9c(0x2cb60ef0,auStack_70);
joined_r0x0c326156:
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_0c1105e8(0x2cb60ef0,0x1ff);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb60ea8,0x2cb7af00,0x2cb60ef0);
    return 0;
  }
  FUN_0c130d20(3,0x2cb60e94,0x2cb7af00,0x2cb60ef0);
  return 0;
}


