//  @ 0xc40a334  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c40a3cc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_0c40a334(ushort *param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  ushort uVar3;
  int unaff_r5;
  float extraout_s0;
  undefined8 in_d0;
  float fVar4;
  float fVar5;
  float fVar6;
  float unaff_s16;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_1 == (ushort *)0x0) {
    fVar4 = 0.0;
  }
  else {
    func_0x0c3f11c4(*(undefined4 *)(param_1 + 0xe));
    extraout_s0 = (float)in_d0;
    func_0x0c3f11c4();
    fVar4 = *(float *)(param_1 + 0xc);
    fVar5 = (fVar4 - (fVar4 * extraout_s0 * fVar4) /
                     (extraout_s0 * fVar4 + *(float *)(param_1 + 10))) *
            (1.0 / *(float *)(param_1 + 10));
    uVar3 = 0;
    *(float *)(param_1 + 0xc) = fVar5;
    fVar4 = 0.0;
    while( true ) {
      if (*param_1 <= uVar3) break;
      fVar6 = (unaff_s16 - extraout_s0) * fVar5 * *(float *)(unaff_r5 + (uint)uVar3 * 4);
      pfVar2 = (float *)(*(int *)(param_1 + 0xe) + (uint)uVar3 * 4);
      fVar4 = fVar4 + fVar6 * fVar6;
      *pfVar2 = *pfVar2 + fVar6;
      uVar3 = uVar3 + 1;
    }
    *(float *)(param_1 + 0x10) = fVar4;
    uVar7 = func_0x0c486004((int)(fVar4 / *(float *)(param_1 + 6) + 1.0));
    uVar1 = func_0x0c486028(*(undefined4 *)(param_1 + 8));
    fVar4 = *(float *)(param_1 + 2);
    uVar7 = func_0x0c48f2f8(uVar1,(int)((ulonglong)in_d0 >> 0x20),(int)uVar7,
                            (int)((ulonglong)uVar7 >> 0x20));
    uVar8 = func_0x0c486028(1.0 - fVar4);
    uVar7 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                            (int)((ulonglong)uVar7 >> 0x20));
    uVar8 = func_0x0c486028(fVar4);
    func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                    (int)((ulonglong)uVar8 >> 0x20));
    uVar1 = func_0x0c4866c8();
    *(undefined4 *)(param_1 + 10) = uVar1;
    fVar4 = extraout_s0;
  }
  return fVar4;
}


