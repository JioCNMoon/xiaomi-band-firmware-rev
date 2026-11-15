//  @ 0xc40a374  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c40a3cc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c40a374(void)

{
  undefined4 uVar1;
  float *pfVar2;
  ushort uVar3;
  ushort *unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  undefined8 in_d0;
  float in_s12;
  float in_s13;
  float fVar5;
  float in_s15;
  float fVar6;
  float fVar7;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 uVar8;
  undefined8 uVar9;
  
  fVar6 = (in_s15 - in_s12) * (unaff_s18 / in_s13);
  uVar3 = 0;
  *(float *)(unaff_r4 + 0xc) = fVar6;
  fVar5 = 0.0;
  while( true ) {
    if (*unaff_r4 <= uVar3) break;
    fVar7 = (float)unaff_d8 * fVar6 * *(float *)(unaff_r5 + (uint)uVar3 * 4);
    pfVar2 = (float *)(*(int *)(unaff_r4 + 0xe) + (uint)uVar3 * 4);
    fVar5 = fVar5 + fVar7 * fVar7;
    *pfVar2 = *pfVar2 + fVar7;
    uVar3 = uVar3 + 1;
  }
  *(float *)(unaff_r4 + 0x10) = fVar5;
  uVar8 = func_0x0c486004((int)(fVar5 / *(float *)(unaff_r4 + 6) + unaff_s18));
  uVar1 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 8));
  fVar5 = *(float *)(unaff_r4 + 2);
  uVar8 = func_0x0c48f2f8(uVar1,(int)((ulonglong)in_d0 >> 0x20),(int)uVar8,
                          (int)((ulonglong)uVar8 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar9 = func_0x0c486028(unaff_s18 - fVar5);
  uVar8 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,uVar4);
  uVar9 = func_0x0c486028(fVar5);
  func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                  (int)((ulonglong)uVar9 >> 0x20));
  uVar1 = func_0x0c4866c8();
  *(undefined4 *)(unaff_r4 + 10) = uVar1;
  return CONCAT44(uVar4,(int)((ulonglong)unaff_d8 >> 0x20));
}


