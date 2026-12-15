// FUN_0caf54cc @ 0xcaf54cc  (thumb)

undefined4 FUN_0caf54cc(byte *param_1,float *param_2,int param_3,float *param_4)

{
  byte bVar1;
  float *pfVar2;
  uint uVar3;
  bool bVar4;
  float extraout_s14;
  float fVar5;
  float fVar6;
  float extraout_s14_00;
  float fVar7;
  
  if (param_1 == (byte *)0x0) {
    return 1;
  }
  bVar1 = *param_1;
  uVar3 = (uint)bVar1;
  if (param_3 == -1) {
    FUN_0c561478(*(undefined4 *)(param_1 + 0xc),param_2,uVar3 * 4);
    *(float *)(param_1 + 4) = param_2[uVar3 - 1];
    *(float *)(param_1 + 8) = *param_2;
    FUN_0caf536e(*(undefined4 *)(param_1 + 0xc),0,uVar3 - 1);
    fVar5 = extraout_s14;
  }
  else {
    if (uVar3 == 3) {
      fVar6 = *param_2;
      fVar7 = param_2[1];
      fVar5 = param_2[2];
      if ((fVar7 < fVar6) || (fVar5 < fVar7)) {
        if (fVar7 < fVar5 == (NAN(fVar7) || NAN(fVar5))) {
          if (fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7))) goto LAB_0caf5560;
        }
        else if ((fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7))) && (fVar6 <= fVar5))
        goto LAB_0caf558a;
        if (fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5))) {
          if (fVar6 <= fVar7) {
LAB_0caf558a:
            *param_4 = fVar6;
            return 0;
          }
          if (fVar7 <= fVar5) goto LAB_0caf55be;
        }
        if (fVar5 < fVar6) {
          return 0;
        }
        if (fVar7 < fVar5 != (NAN(fVar7) || NAN(fVar5))) {
          return 0;
        }
LAB_0caf55be:
        *param_4 = fVar5;
        return 0;
      }
      goto LAB_0caf5560;
    }
    FUN_0caf5418();
    fVar5 = extraout_s14_00;
  }
  pfVar2 = (float *)(*(int *)(param_1 + 0xc) + (uint)(bVar1 >> 1) * 4);
  bVar4 = -1 < (int)(uVar3 << 0x1f);
  if (bVar4) {
    fVar5 = pfVar2[-1];
  }
  fVar7 = *pfVar2;
  if (bVar4) {
    fVar7 = (fVar7 + fVar5) * 0.5;
  }
LAB_0caf5560:
  *param_4 = fVar7;
  return 0;
}


