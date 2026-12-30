// FUN_0c813dd0 @ 0xc813dd0  (thumb)

undefined8 FUN_0c813dd0(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined4 *puVar7;
  int unaff_r11;
  undefined8 uVar8;
  
  uVar6 = param_1 + 0x10U & 0xfffffff0;
  *(uint *)(unaff_r7 + 4) = uVar6;
  uVar3 = FUN_0c689664(uVar6);
  *(int *)(unaff_r7 + 0x1c) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
  *(uint *)(unaff_r7 + 0x18) = *(uint *)(unaff_r7 + 4) | 1;
  iVar4 = func_0x0c4c7d80(uVar3);
  *(undefined1 *)(iVar4 + unaff_r11) = 0;
  detail_refresh();
  *(undefined1 *)(unaff_r7 + 0xf) = 0;
  puVar7 = (undefined4 *)(unaff_r7 + 0x24);
  FUN_0c8139f4(puVar7);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      cVar1 = *(char *)(unaff_r7 + 0xf);
joined_r0x0c813da8:
      if (cVar1 == '\0') {
        uVar8 = heartrate_measure_cb();
      }
      else {
        if ((unaff_r6 < 3) ||
           (iVar4 = FUN_0c7d63a0(*(undefined4 *)(unaff_r8 + 0x10),*(undefined4 *)(unaff_r8 + 0x14)),
           iVar4 == 0)) {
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
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
          }
        }
        else {
          piVar5 = (int *)FUN_0c689664(0x10);
          if (piVar5 != (int *)0x0) {
            *piVar5 = 0x2cda7a70;
            piVar5[1] = unaff_r4;
            uVar8 = common_settings_ecb();
            *(undefined8 *)(piVar5 + 2) = uVar8;
          }
        }
        FUN_0c843120((undefined4 *)(unaff_r7 + 0x3c),puVar7,piVar5);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
        }
        *puVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x44);
        uVar8 = heartrate_measure_cb();
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 8))(piVar5);
        }
      }
      goto LAB_0c813d7a;
    }
  }
  else if (*(byte *)(unaff_r7 + 0x24) >> 1 != 0) {
    cVar1 = *(char *)(unaff_r7 + 0xf);
    goto joined_r0x0c813da8;
  }
  FUN_0c85475c(2,0x2cc9b9ec,0x2cc9bb58,0x128);
  uVar8 = heartrate_measure_cb();
LAB_0c813d7a:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  if ((unaff_r9 != (int *)0x0) && (iVar4 = unaff_r9[1], unaff_r9[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)(*unaff_r9 + 8))();
    FUN_0c15ca60();
  }
  return uVar8;
}


