// racing_car @ 0xc354070  (FUN_0c3a2658)

undefined4 racing_car(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  float fVar2;
  float extraout_s13;
  float fVar3;
  float extraout_s14;
  
  if (((param_1 == 0) || (unaff_r4 = param_1, *(int *)(param_1 + 0x24) == 0)) ||
     (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    func_0x0c124180(0x2cb6f0e8,0x71c,0);
    fVar2 = extraout_s13;
    fVar3 = extraout_s14;
  }
  else {
    func_0x0c130d20(6,0x2cb6f1ac,*(undefined1 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x28),
                    *param_3);
    unaff_r6 = *(int *)(param_1 + 0x24) + 0x1000;
    if (*(char *)(*(int *)(param_1 + 0x24) + 0x1088) != '\0') {
      return 0;
    }
    fVar2 = 1e+06;
    fVar3 = 1e+06 / (float)*param_3;
    if (fVar3 != 1000.0 && fVar3 < 1000.0 == NAN(fVar3)) {
      uVar1 = 1000;
      *param_3 = 1000;
      goto LAB_0c3540ca;
    }
  }
  if ((int)((uint)(fVar3 < 5.0) << 0x1f) < 0) {
    uVar1 = 200000;
    *unaff_r5 = 200000;
    goto LAB_0c3540ca;
  }
  fVar2 = fVar2 / (float)((uint)(0.0 < fVar3) * (int)fVar3);
  uVar1 = (uint)(0.0 < fVar2) * (int)fVar2;
  *unaff_r5 = uVar1;
  if (*(char *)(unaff_r4 + 0x34) != '\0') goto LAB_0c3540ca;
  if (uVar1 == 10000) {
    *(undefined4 *)(unaff_r6 + 0x78) = 10000;
    *(undefined1 *)(unaff_r6 + 0x8a) = 1;
    func_0x0c130d20(6,0x2cb6f1f4);
    if (*(char *)(unaff_r4 + 0x34) == '\0') {
      uVar1 = *unaff_r5;
      goto LAB_0c35414c;
    }
  }
  else {
LAB_0c35414c:
    if ((*(int *)(unaff_r6 + 0x78) != 10000) || (uVar1 != 40000)) goto LAB_0c3540ca;
    *(undefined4 *)(unaff_r6 + 0x78) = 40000;
    *(undefined1 *)(unaff_r6 + 0x8a) = 0;
    func_0x0c130d20(6,0x2cb6f210);
  }
  uVar1 = *unaff_r5;
LAB_0c3540ca:
  if (*(uint *)(unaff_r4 + 0x28) != uVar1) {
    func_0x0c130d20(6,0x2cb6f228);
    *(uint *)(unaff_r4 + 0x28) = *unaff_r5;
    if (*(char *)(unaff_r4 + 0x35) != '\0') {
      *(undefined1 *)(unaff_r6 + 0x89) = 1;
    }
  }
  return 0;
}


