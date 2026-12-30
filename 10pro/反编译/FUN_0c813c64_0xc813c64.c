// FUN_0c813c64 @ 0xc813c64  (thumb)

undefined8 FUN_0c813c64(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int *unaff_r9;
  undefined4 *puVar10;
  undefined8 uVar11;
  
  piVar5 = unaff_r9 + 1;
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  iVar3 = FUN_0c7d62d8(*unaff_r8,unaff_r8[1]);
  if (iVar3 == 0) {
    uVar8 = 0x117;
    uVar6 = 0x2cc9bc0c;
  }
  else {
    iVar3 = FUN_0c7d6d04();
    if (iVar3 != 0) {
      uVar4 = func_0x0c4c85b0();
      if (uVar4 < 0xb) {
        *(char *)(unaff_r7 + 0x18) = (char)(uVar4 << 1);
        iVar9 = unaff_r7 + 0x19;
        if (uVar4 != 0) goto LAB_0c813dee;
      }
      else {
        uVar7 = uVar4 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 4) = uVar7;
        iVar9 = FUN_0c689664(uVar7);
        *(uint *)(unaff_r7 + 0x1c) = uVar4;
        *(int *)(unaff_r7 + 0x20) = iVar9;
        *(uint *)(unaff_r7 + 0x18) = *(uint *)(unaff_r7 + 4) | 1;
LAB_0c813dee:
        iVar9 = func_0x0c4c7d80(iVar9,iVar3,uVar4);
      }
      *(undefined1 *)(iVar9 + uVar4) = 0;
      detail_refresh();
      *(undefined1 *)(unaff_r7 + 0xf) = 0;
      puVar10 = (undefined4 *)(unaff_r7 + 0x24);
      FUN_0c8139f4(puVar10);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        if (*(int *)(unaff_r7 + 0x28) == 0) {
code_r0x0c813d60:
          FUN_0c85475c(2,0x2cc9b9ec,0x2cc9bb58,0x128);
          uVar11 = heartrate_measure_cb();
        }
        else {
          if (*(char *)(unaff_r7 + 0xf) == '\0') goto LAB_0c813db6;
LAB_0c813dfc:
          if ((unaff_r6 < 3) || (iVar3 = FUN_0c7d63a0(unaff_r8[4],unaff_r8[5]), iVar3 == 0)) {
            piVar5 = (int *)FUN_0c689664(0x10);
            if (piVar5 != (int *)0x0) {
              piVar5[3] = 0;
              *piVar5 = 0x2cda7a5c;
              piVar5[1] = (int)(piVar5 + 2);
              piVar5[2] = 0;
            }
            *(undefined4 *)(unaff_r7 + 0x3c) = 10;
            uVar2 = uRam2cb75d44;
            *(undefined4 *)(unaff_r7 + 0x3d) = uRam2cb75d40;
            *(undefined1 *)(unaff_r7 + 0x41) = uVar2;
            *(undefined1 *)(unaff_r7 + 0x42) = 0;
            FUN_0c15e5b8(unaff_r7 + 0x30,0,*(undefined4 *)(unaff_r7 + 0x10),
                         *(undefined4 *)(unaff_r7 + 0x14));
            FUN_0c80eca4(piVar5,unaff_r7 + 0x3c,unaff_r7 + 0x30);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe)
              ;
            }
          }
          else {
            piVar5 = (int *)FUN_0c689664(0x10);
            if (piVar5 != (int *)0x0) {
              *piVar5 = 0x2cda7a70;
              piVar5[1] = unaff_r4;
              uVar11 = common_settings_ecb();
              *(undefined8 *)(piVar5 + 2) = uVar11;
            }
          }
          FUN_0c843120((undefined4 *)(unaff_r7 + 0x3c),puVar10,piVar5);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
          }
          *puVar10 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x44);
          uVar11 = heartrate_measure_cb();
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))(piVar5);
          }
        }
      }
      else {
        if (*(byte *)(unaff_r7 + 0x24) >> 1 == 0) goto code_r0x0c813d60;
        if (*(char *)(unaff_r7 + 0xf) != '\0') goto LAB_0c813dfc;
LAB_0c813db6:
        uVar11 = heartrate_measure_cb();
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
      }
      goto LAB_0c813c9c;
    }
    uVar8 = 0x11e;
    uVar6 = 0x2cc9bc44;
  }
  FUN_0c85475c(2,uVar6,0x2cc9bb58,uVar8);
  uVar11 = heartrate_measure_cb();
LAB_0c813c9c:
  if ((unaff_r9 != (int *)0x0) && (iVar3 = unaff_r9[1], unaff_r9[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*unaff_r9 + 8))();
    FUN_0c15ca60();
  }
  return uVar11;
}


