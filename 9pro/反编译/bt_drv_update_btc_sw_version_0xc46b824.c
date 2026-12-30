// bt_drv_update_btc_sw_version @ 0xc46b824  (thumb)

void bt_drv_update_btc_sw_version(undefined4 param_1,undefined1 param_2,uint param_3)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  float fVar4;
  float in_s13;
  int in_s14;
  float in_s15;
  float fVar5;
  undefined8 unaff_d9;
  
  *(float *)(unaff_r4 + 0x68) =
       ((in_s15 + (float)(longlong)in_s14 * 104.8627 + 583.1562) / 1440.0) / 60.0;
  *(undefined1 *)(unaff_r4 + 0x4a) = param_2;
  if (in_s13 < 60.0 == NAN(in_s13)) {
    fVar5 = 1.0103;
  }
  else {
    pfVar1 = (float *)0x2c79b7a0;
    iVar3 = 0;
    do {
      fVar5 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      iVar3 = iVar3 + 1;
      if (fVar5 <= in_s13) {
        fVar5 = *pfVar1;
        if (fVar5 != in_s13 && fVar5 < in_s13 == (NAN(fVar5) || NAN(in_s13))) goto LAB_0c46b886;
      }
    } while (iVar3 != 6);
    iVar3 = 0;
LAB_0c46b886:
    fVar5 = *(float *)(iVar3 * 4 + 0x2c79b7bc);
    fVar4 = *(float *)(iVar3 * 4 + 0x2c79b79c);
    fVar5 = fVar5 + (((float)param_3 - fVar4) / (*(float *)(iVar3 * 4 + 0x2c79b7a0) - fVar4)) *
                    (*(float *)(iVar3 * 4 + 0x2c79b7c0) - fVar5);
  }
  uVar2 = param_3 - 1;
  if (99 < uVar2) {
    param_3 = 0xb4;
  }
  if (uVar2 < 100) {
    param_3 = 0xdc - param_3;
  }
  *(float *)(unaff_r4 + 0x6c) = fVar5;
  *(uint *)(*(int *)(unaff_r4 + 0x88) + 0x50) = param_3;
  if (1e-06 < *(float *)(unaff_r4 + 0x50)) {
    fVar5 = *(float *)(unaff_r4 + 0x50) / (float)((ulonglong)unaff_d9 >> 0x20);
    *(float *)(unaff_r4 + 0x5c) =
         (float)(longlong)(int)((*(float *)(unaff_r4 + 0x54) * (float)unaff_d9) / (fVar5 * fVar5)) /
         (float)unaff_d9;
  }
  return;
}


