// FUN_0c813e0c @ 0xc813e0c  (thumb)

undefined4 FUN_0c813e0c(void)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r7;
  int *unaff_r9;
  undefined4 *unaff_r10;
  
  piVar2 = (int *)FUN_0c689664(0x10);
  if (piVar2 != (int *)0x0) {
    piVar2[3] = 0;
    *piVar2 = 0x2cda7a5c;
    piVar2[1] = (int)(piVar2 + 2);
    piVar2[2] = 0;
  }
  *(undefined4 *)(unaff_r7 + 0x3c) = 10;
  uVar1 = uRam2cb75d44;
  *(undefined4 *)(unaff_r7 + 0x3d) = uRam2cb75d40;
  *(undefined1 *)(unaff_r7 + 0x41) = uVar1;
  puVar6 = (undefined4 *)(unaff_r7 + 0x3c);
  *(undefined1 *)(unaff_r7 + 0x42) = 0;
  FUN_0c15e5b8(unaff_r7 + 0x30,0,*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c80eca4(piVar2,puVar6,unaff_r7 + 0x30);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  }
  FUN_0c843120(puVar6);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x44);
  *unaff_r10 = *puVar6;
  unaff_r10[1] = uVar3;
  unaff_r10[2] = uVar5;
  uVar3 = heartrate_measure_cb();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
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
  return uVar3;
}


