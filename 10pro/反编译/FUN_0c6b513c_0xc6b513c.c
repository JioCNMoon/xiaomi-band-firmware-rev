// FUN_0c6b513c @ 0xc6b513c  (thumb)

void FUN_0c6b513c(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  float *pfVar4;
  int unaff_r7;
  float fVar5;
  float unaff_s16;
  undefined8 uVar6;
  undefined8 uVar7;
  char cStack00000024;
  
  *(int *)(unaff_r7 + 0xb) = unaff_r6;
  if (SBORROW4(unaff_r6,0xb7)) {
    *(short *)(param_4 + 0x5b) = (short)unaff_r7 + -0x51;
    *(int *)(unaff_r4 + -0x3f) = unaff_r6 + -0xb7;
    unaff_r4 = (int)(param_3 | param_1) >> 0x10;
  }
  pfVar4 = (float *)(unaff_r6 + -0xb7 >> 0x10);
  uVar6 = _fusion_async_cb(param_1,0x96);
  uVar7 = FUN_0c67ddb8(*(undefined4 *)(unaff_r4 + 0x2b8));
  uVar6 = _fusion_center_update_image
                    ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                     (int)((ulonglong)uVar7 >> 0x20));
  uVar7 = fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x400c0000);
  uVar6 = FUN_0c67ddfc();
  uVar1 = _fusion_center_update_image
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20));
  uVar6 = FUN_0c685550(uVar1);
  fVar2 = (float)FUN_0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  FUN_0c67ddfc();
  FUN_0c67ddfc();
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1414);
  iVar3 = eventbus_cb(*(undefined4 *)(unaff_r4 + 0x284));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1436,iVar3);
  if (iVar3 == 0) {
    uVar7 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
    uVar1 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x284));
    uVar6 = FUN_0c685550(uVar1);
    iVar3 = FUN_0c67e3a4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    if ((iVar3 == 0) &&
       (fVar5 = *(float *)(unaff_r4 + 0x27c), fVar5 == 80.0 || fVar5 < 80.0 != NAN(fVar5))) {
      if ((unaff_s16 != 20.0 && unaff_s16 < 20.0 == NAN(unaff_s16)) &&
         ((int)((uint)(unaff_s16 < 65.0) << 0x1f) < 0)) {
        uVar1 = FUN_0c67ddfc(fVar5 - unaff_s16);
        uVar6 = FUN_0c682834(uVar1);
        iVar3 = FUN_0c67e3a4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40140000);
        if (iVar3 != 0) goto LAB_0c6b5106;
        uVar1 = FUN_0c67ddfc((unaff_s16 + *(float *)(unaff_r4 + 0x27c)) * 0.5);
        uVar6 = FUN_0c685550(uVar1);
        uVar1 = FUN_0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        *(undefined4 *)(unaff_r4 + 0x27c) = uVar1;
      }
    }
    else if ((unaff_s16 == 20.0 || unaff_s16 < 20.0 != NAN(unaff_s16)) ||
            (-1 < (int)((uint)(unaff_s16 < 65.0) << 0x1f))) {
      *(undefined4 *)(unaff_r4 + 0x27c) = *(undefined4 *)(unaff_r4 + 0x284);
    }
    else {
LAB_0c6b5106:
      *(float *)(unaff_r4 + 0x27c) = unaff_s16;
    }
    uVar7 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
    uVar1 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x284));
    uVar6 = FUN_0c685550(uVar1);
    iVar3 = FUN_0c67e3a4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    fVar5 = *(float *)(unaff_r4 + 0x27c);
    if (iVar3 == 0) {
LAB_0c6b544a:
      if (((fVar5 == 60.0 || fVar5 < 60.0 != NAN(fVar5)) ||
          (fVar2 == 50.0 || fVar2 < 50.0 != NAN(fVar2))) ||
         (fVar5 == fVar2 || fVar5 < fVar2 != (NAN(fVar5) || NAN(fVar2)))) goto LAB_0c6b52f0;
    }
    else {
      if (-1 < (int)((uint)(fVar5 < fVar2) << 0x1f)) goto LAB_0c6b52f0;
      fVar5 = 60.0;
LAB_0c6b51e8:
      if (-1 < (int)((uint)(fVar2 < fVar5) << 0x1f)) goto LAB_0c6b52f0;
    }
    *(float *)(unaff_r4 + 0x27c) = fVar2;
  }
  else {
    fVar5 = *(float *)(unaff_r4 + 0x27c);
    if (((int)((uint)(fVar5 < 15.0) << 0x1f) < 0) || (fVar5 != 90.0 && fVar5 < 90.0 == NAN(fVar5)))
    {
      if ((((int)((uint)(unaff_s16 < 15.0) << 0x1f) < 0) ||
          (unaff_s16 != 90.0 && unaff_s16 < 90.0 == NAN(unaff_s16))) &&
         (((int)((uint)(fVar2 < 15.0) << 0x1f) < 0 || (fVar2 != 90.0 && fVar2 < 90.0 == NAN(fVar2)))
         )) {
        *(undefined4 *)(unaff_r4 + 0x27c) = 0xbf800000;
        *pfVar4 = -1.0;
        return;
      }
      if ((-1 < (int)((uint)(fVar5 < 15.0) << 0x1f)) &&
         (fVar5 == 90.0 || fVar5 < 90.0 != NAN(fVar5))) goto LAB_0c6b53da;
      if ((unaff_s16 == 15.0 || unaff_s16 < 15.0 != NAN(unaff_s16)) ||
         (-1 < (int)((uint)(unaff_s16 < 90.0) << 0x1f))) {
        if (fVar2 == 15.0 || fVar2 < 15.0 != NAN(fVar2)) goto LAB_0c6b52f0;
        fVar5 = 90.0;
        goto LAB_0c6b51e8;
      }
    }
    else {
LAB_0c6b53da:
      if ((unaff_s16 == 20.0 || unaff_s16 < 20.0 != NAN(unaff_s16)) ||
         (-1 < (int)((uint)(unaff_s16 < 65.0) << 0x1f))) goto LAB_0c6b544a;
      uVar1 = FUN_0c67ddfc(fVar5 - unaff_s16);
      uVar6 = FUN_0c682834(uVar1);
      iVar3 = FUN_0c67e3a4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40140000);
      if (iVar3 == 0) {
        uVar1 = FUN_0c67ddfc((unaff_s16 + *(float *)(unaff_r4 + 0x27c)) * 0.5);
        uVar6 = FUN_0c685550(uVar1);
        uVar1 = FUN_0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        *(undefined4 *)(unaff_r4 + 0x27c) = uVar1;
        goto LAB_0c6b52f0;
      }
    }
    *(float *)(unaff_r4 + 0x27c) = unaff_s16;
  }
LAB_0c6b52f0:
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1450);
  if ((*(char *)(unaff_r4 + 0x2b0) != '\0') && (*(float *)(unaff_r4 + 0x27c) != -1.0)) {
    FUN_0c67ddfc(*(float *)(unaff_r4 + 0x27c));
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd145d);
    uVar1 = FUN_0c6b4630(*(undefined4 *)(unaff_r4 + 0x2c0),*(undefined4 *)(unaff_r4 + 0x2c4),
                         *(undefined4 *)(unaff_r4 + 0x2a8),*(undefined4 *)(unaff_r4 + 0x2ac));
    *(undefined4 *)(unaff_r4 + 0x27c) = uVar1;
    FUN_0c67ddfc(uVar1);
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd1473);
  }
  cStack00000024 = (char)(int)(*(float *)(unaff_r4 + 0x27c) + 0.5);
  *pfVar4 = (float)(longlong)(int)cStack00000024;
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c67ddfc((float)(longlong)(int)cStack00000024);
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1480);
  return;
}


