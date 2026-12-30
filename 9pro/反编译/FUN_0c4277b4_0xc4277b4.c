// FUN_0c4277b4 @ 0xc4277b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4277b4(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_r3;
  char *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 unaff_d8;
  float fVar8;
  
  fVar8 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar7 = (float)in_r3;
  piVar1 = (int *)(**(code **)(*unaff_r6 + 0x24))();
  fVar5 = (float)(**(code **)(*piVar1 + 0x18))(fVar8,fVar7);
  if ((((NAN(fVar5)) ||
       (fVar6 = ABS(fVar5), fVar6 != 3.4028235e+38 && fVar6 < 3.4028235e+38 == NAN(fVar6))) ||
      (NAN(fVar7))) ||
     (fVar7 = ABS(fVar7), fVar7 != 3.4028235e+38 && fVar7 < 3.4028235e+38 == NAN(fVar7))) {
    FUN_0c06b0e8(3,0x2c76b87e,_FUN_0c427808,0x2c73f60d);
    puVar2 = (undefined4 *)(**(code **)(*unaff_r5 + 0x18))();
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    *(undefined4 *)unaff_r4 = *puVar2;
    *(undefined4 *)(unaff_r4 + 4) = uVar3;
    *(undefined4 *)(unaff_r4 + 8) = uVar4;
    return;
  }
  if (*unaff_r4 == '\0') {
    *(float *)(unaff_r4 + 4) = *(float *)(unaff_r4 + 4) + fVar8 * fVar5;
    return;
  }
  if (*unaff_r4 != '\x01') {
    return;
  }
  fVar5 = (float)*(uint *)(unaff_r4 + 4) + fVar8 * fVar5;
  *(uint *)(unaff_r4 + 4) = (uint)(0.0 < fVar5) * (int)fVar5;
  return;
}


