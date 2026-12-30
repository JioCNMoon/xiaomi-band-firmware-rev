// FUN_0c6b4a34 @ 0xc6b4a34  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6b4d68) */

undefined4
FUN_0c6b4a34(float param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            float param_6,int param_7,float param_8)

{
  ushort uVar1;
  float fVar2;
  uint *puVar3;
  uint uVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  undefined8 uVar9;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  
  uVar9 = FUN_0c67e7f8(param_4,param_5,1000,0);
  fVar5 = param_2[0xae];
  *(undefined8 *)(param_2 + 0xb0) = uVar9;
  param_2[0xae] = (float)((int)fVar5 + 1);
  uVar9 = FUN_0c67ddd8(param_3);
  uVar9 = fusion_center_subscribe_all
                    (param_2[0xb6],param_2[0xb7],(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  *(undefined8 *)(param_2 + 0xb6) = uVar9;
  uVar9 = FUN_0c67ddfc(param_1);
  uVar9 = fusion_center_subscribe_all
                    (param_2[0xb8],param_2[0xb9],(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  *(undefined8 *)(param_2 + 0xb8) = uVar9;
  FUN_0c6b455c(0x2012a950,param_3,(int)fVar5 + 1);
  FUN_0c6b459c(uRam2012c570,0x2012a950,param_2[0xae]);
  fRam2012c574 = ((float)(uint)param_8 * 3.6) / (float)(uint)param_2[0xae];
  if (((uint)param_2[3] < 0x1e) ||
     ((param_2[0x9e] != 0.0 &&
      ((float)(uint)param_2[0xae] - *param_2 < 5.0 != NAN((float)(uint)param_2[0xae] - *param_2)))))
  goto LAB_0c6b4d5e;
  if ((0xa0 < (param_3 - 0x3cU & 0xff)) || (param_1 < 6.0 != NAN(param_1))) {
    return 3;
  }
  param_2[0xa0] = (float)((int)param_2[0xa0] + 1);
  *(char *)((int)param_2 + (uint)*(ushort *)(param_2 + 0x9d) % 0x78 + 0x10) = (char)param_3;
  FUN_0c6b4500(param_2,param_3);
  if ((((int)((uint)((float)(uint)param_2[0xae] - *param_2 < 10.0) << 0x1f) < 0) &&
      (fVar5 = param_2[2], (uint)fVar5 < (uint)param_8)) &&
     (fVar8 = param_2[1], (uint)((uint)param_6 <= (uint)fVar8) <= (uint)-param_7)) {
    param_7 = param_7 - (uint)((uint)param_6 < (uint)fVar8);
    fVar2 = (float)FUN_0c67e6cc((int)param_6 - (int)fVar8,param_7);
    if (20.0 < fVar2) goto LAB_0c6b4d78;
    FUN_0c67e7f8((int)param_6 - (int)fVar8,param_7,(int)param_8 - (int)fVar5,0);
    fVar5 = (float)FUN_0c67e6cc();
  }
  else {
LAB_0c6b4d78:
    fVar5 = 0.0;
  }
  puVar3 = (uint *)param_2[0x9b];
  uVar4 = *puVar3 + 1;
  puVar3[*puVar3 % 3 + 1] = (uint)param_1;
  *puVar3 = uVar4;
  if (uVar4 == 0) {
    param_1 = 0.0;
  }
  else if (2 < uVar4) {
    fStack_34 = (float)puVar3[1];
    fVar8 = (float)puVar3[2];
    fStack_30 = fVar8;
    if (fStack_34 < fVar8 == (NAN(fStack_34) || NAN(fVar8))) {
      fStack_30 = fStack_34;
    }
    if (fStack_34 < fVar8 == (NAN(fStack_34) || NAN(fVar8))) {
      fStack_34 = fVar8;
    }
    if ((float)puVar3[3] <= fStack_30) {
      fStack_30 = (float)puVar3[3];
    }
    param_1 = fStack_30;
    if (fStack_30 <= fStack_34) {
      param_1 = fStack_34;
      fStack_30 = fStack_34;
    }
  }
  fStack_44 = fVar5 * 15.0 * param_1 + param_1 * 3.33 + 3.5;
  FUN_0c6b40a2(param_2[0x9a],&fStack_44);
  uVar1 = *(ushort *)(param_2 + 0x9d);
  param_2[(uint)uVar1 % 0x78 + 0x22] = fStack_44;
  uVar4 = uVar1 + 1;
  *param_2 = (float)(uint)param_2[0xae];
  param_2[1] = param_6;
  param_2[2] = param_8;
  *(short *)(param_2 + 0x9d) = (short)uVar4;
  param_2[0x9e] = (float)((int)param_2[0x9e] + 1);
  if (0x77 < (uVar4 & 0xffff)) {
    pfVar7 = param_2 + 4;
    pfVar6 = param_2 + 0x22;
    FUN_0c6b3ec4(pfVar7,pfVar6,0x78);
    FUN_0c6b3f70(param_2[0x9c],pfVar7,pfVar6,0x78);
    fStack_40 = 0.0;
    fStack_38 = 0.0;
    FUN_0c6b4960(&fStack_40,&fStack_3c,pfVar7,0x78);
    FUN_0c6b4890(&fStack_38,&fStack_34,pfVar6,0x78);
    if ((((int)((uint)(fStack_3c < 3.0) << 0x1f) < 0) &&
        ((int)((uint)(fStack_34 < 2.0) << 0x1f) < 0)) &&
       ((fVar5 = param_2[0xb2], fVar5 == 0.0 ||
        (((fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5) &&
          ((int)((uint)(fStack_3c < param_2[0xb3]) << 0x1f) < 0)) && (fStack_34 <= param_2[0xb5]))))
       )) {
      param_2[0xb3] = fStack_3c;
      param_2[0xb5] = fStack_34;
      param_2[0xb2] = fStack_40;
      param_2[0xb4] = fStack_38;
    }
    *(undefined2 *)(param_2 + 0x9d) = 0;
  }
LAB_0c6b4d5e:
  param_2[3] = (float)((int)param_2[3] + 1);
  return 0;
}


