// FUN_0c813d18 @ 0xc813d18  (thumb)

undefined8 FUN_0c813d18(void)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined1 unaff_r10;
  undefined4 *puVar5;
  int unaff_r11;
  undefined8 uVar6;
  
  *(undefined1 *)(in_r3 + unaff_r11) = unaff_r10;
  detail_refresh();
  *(undefined1 *)(unaff_r7 + 0xf) = unaff_r10;
  puVar5 = (undefined4 *)(unaff_r7 + 0x24);
  FUN_0c8139f4(puVar5);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      cVar1 = *(char *)(unaff_r7 + 0xf);
joined_r0x0c813da8:
      if (cVar1 == '\0') {
        uVar6 = heartrate_measure_cb();
      }
      else {
        if ((unaff_r6 < 3) ||
           (iVar4 = FUN_0c7d63a0(*(undefined4 *)(unaff_r8 + 0x10),*(undefined4 *)(unaff_r8 + 0x14)),
           iVar4 == 0)) {
          piVar3 = (int *)FUN_0c689664(0x10);
          if (piVar3 != (int *)0x0) {
            piVar3[3] = 0;
            *piVar3 = 0x2cda7a5c;
            piVar3[1] = (int)(piVar3 + 2);
            piVar3[2] = 0;
          }
          *(undefined4 *)(unaff_r7 + 0x3c) = 10;
          uVar2 = uRam2cb75d44;
          *(undefined4 *)(unaff_r7 + 0x3d) = uRam2cb75d40;
          *(undefined1 *)(unaff_r7 + 0x41) = uVar2;
          *(undefined1 *)(unaff_r7 + 0x42) = 0;
          FUN_0c15e5b8(unaff_r7 + 0x30,0,*(undefined4 *)(unaff_r7 + 0x10),
                       *(undefined4 *)(unaff_r7 + 0x14));
          FUN_0c80eca4(piVar3,unaff_r7 + 0x3c,unaff_r7 + 0x30);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
          }
        }
        else {
          piVar3 = (int *)FUN_0c689664(0x10);
          if (piVar3 != (int *)0x0) {
            *piVar3 = 0x2cda7a70;
            piVar3[1] = unaff_r4;
            uVar6 = common_settings_ecb();
            *(undefined8 *)(piVar3 + 2) = uVar6;
          }
        }
        FUN_0c843120((undefined4 *)(unaff_r7 + 0x3c),puVar5,piVar3);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
        }
        *puVar5 = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x44);
        uVar6 = heartrate_measure_cb();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))(piVar3);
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
  uVar6 = heartrate_measure_cb();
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
  return uVar6;
}


