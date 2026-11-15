//  @ 0xc405b1c  (thumb)

undefined8 FUN_0c405b1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int unaff_r4;
  float extraout_s1;
  float extraout_s13;
  float extraout_s14;
  float extraout_s14_00;
  undefined8 unaff_d8;
  float fVar5;
  undefined8 unaff_d9;
  float unaff_s20;
  undefined8 uVar6;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  
  uStack00000018 = param_3;
  uStack0000001c = param_4;
  uVar6 = func_0x0c486028();
  func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x14));
  func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x10));
  func_0x0c401d18((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uStack00000018,uStack0000001c);
  fVar2 = (float)func_0x0c4866c8();
  fVar5 = (float)unaff_d9 * (float)((ulonglong)unaff_d8 >> 0x20);
  bVar1 = fVar2 < fVar5 == (NAN(fVar2) || NAN(fVar5));
  fVar2 = (float)((uint)(fVar2 != fVar5 && bVar1) * (int)fVar5 +
                 (uint)(fVar2 == fVar5 || !bVar1) * (int)fVar2);
  _uStack00000018 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x1c));
  uVar6 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x18));
  func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x14));
  func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x10));
  func_0x0c401d18((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uStack00000018,uStack0000001c);
  func_0x0c4866c8();
  iVar3 = func_0x0c3fc3c0(*(undefined4 *)(unaff_r4 + 0x18c),0);
  if (iVar3 == 0) {
    iVar3 = func_0x0c3fc3c0(extraout_s14);
    if ((iVar3 != 0) ||
       (fVar5 = extraout_s13 + 50.0,
       extraout_s14_00 == fVar5 || extraout_s14_00 < fVar5 != (NAN(extraout_s14_00) || NAN(fVar5))))
    goto LAB_0c4057fa;
  }
  else if ((extraout_s14 == extraout_s1 ||
            extraout_s14 < extraout_s1 != (NAN(extraout_s14) || NAN(extraout_s1))) ||
          ((3 < *(int *)(unaff_r4 + 0x19c) &&
           (fVar2 = extraout_s14, (int)((uint)(extraout_s14 < 13.0) << 0x1f) < 0))))
  goto LAB_0c4057fa;
  fVar2 = (float)unaff_d9 * (float)((ulonglong)unaff_d9 >> 0x20) * unaff_s20;
LAB_0c4057fa:
  *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + fVar2;
  if (*(char *)(unaff_r4 + 0xc) == '\0') {
    if (*(short *)(unaff_r4 + 0x90) == 0) {
      cVar4 = '\0';
      if ('\x02' < *(char *)(unaff_r4 + 0x48)) {
        cVar4 = *(char *)(unaff_r4 + 0x48) + -2;
      }
      *(char *)(unaff_r4 + 0x48) = cVar4;
    }
    if (*(char *)(unaff_r4 + 0x48) < '\t') {
      *(undefined1 *)(unaff_r4 + 0xc) = 0;
    }
  }
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


