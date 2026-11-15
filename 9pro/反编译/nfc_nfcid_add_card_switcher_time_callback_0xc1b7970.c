// nfc_nfcid_add_card_switcher_time_callback @ 0xc1b7970  (thumb)

void nfc_nfcid_add_card_switcher_time_callback
               (int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [24];
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_2 == 0x2c5eba9c) {
    *(undefined4 *)(param_1 + 0x18) = param_4[2];
    *(undefined4 *)(param_1 + 0x1c) = param_4[3];
    fVar3 = (float)param_4[4];
    *(float *)(param_1 + 0x20) = fVar3;
    if ((int)((uint)(fVar3 < 8.5) << 0x1f) < 0) {
      fVar4 = (float)param_4[2];
      fVar3 = (float)func_0x0c487eb0((float)param_4[3] * (float)param_4[3] + fVar4 * fVar4);
      fVar3 = (float)func_0x0c48bfcc(fVar4 / fVar3);
      uVar5 = func_0x0c486028(fVar3 * 180.0);
      func_0x0c48632c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x4d12d84a,0x400921fb);
      fVar3 = (float)func_0x0c4866c8();
      fVar4 = (float)param_4[3];
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        fVar4 = (float)param_4[2];
        if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
          fVar3 = -fVar3;
        }
        else {
          fVar3 = 360.0 - fVar3;
        }
      }
      else {
        fVar3 = fVar3 + 180.0;
      }
      *(float *)(param_1 + 0x30) = fVar3;
    }
    uVar2 = func_0x0c487eb0((float)param_4[3] * (float)param_4[3] +
                            (float)param_4[2] * (float)param_4[2]);
    *(undefined4 *)(param_1 + 0x34) = uVar2;
  }
  else if (param_2 == 0x2c5ebaec) {
    *(undefined4 *)(param_1 + 0x24) = param_4[2];
    *(undefined4 *)(param_1 + 0x28) = param_4[3];
    *(undefined4 *)(param_1 + 0x2c) = param_4[4];
  }
  else if (param_2 == 0x2c5ebb44) {
    func_0x0c4349c0(auStack_60,0,0x18);
    uStack_78 = param_4[2];
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_74 = param_4[3];
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_70 = param_4[4];
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_64 = 0;
    uStack_7c = 0;
    uVar2 = 0;
    if ((*(float *)(param_1 + 0x18) == 0.0) && (*(float *)(param_1 + 0x1c) == 0.0)) {
      bVar1 = *(float *)(param_1 + 0x20) == 0.0;
      if (bVar1) {
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      if (bVar1) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
        uVar2 = 0x411ccccd;
      }
      if (bVar1) {
        *(undefined4 *)(param_1 + 0x20) = uVar2;
      }
    }
    func_0x0c515968(param_1 + 0x18,extraout_r1,*param_4,param_4[1],3);
    func_0x0c515a94(param_1 + 0x24,extraout_r1_00,*param_4,param_4[1],3);
    func_0x0c515afc(&uStack_78,&uStack_84,auStack_60,param_4[1],*param_4,param_4[1],&uStack_88);
    func_0x0c5163e4(&uStack_6c,&uStack_8c);
    func_0x0c4349c0(&uStack_48,0,0x28);
    uStack_40 = (undefined1)uStack_8c;
    uStack_3c = uStack_6c;
    uStack_38 = *(undefined4 *)(param_1 + 0x30);
    uStack_34 = *(undefined4 *)(param_1 + 0x34);
    uStack_48 = func_0x0c18c804();
    func_0x0c187aaa(0x2c67c710,*(undefined4 *)(param_1 + 0x14),&uStack_48);
  }
  return;
}


