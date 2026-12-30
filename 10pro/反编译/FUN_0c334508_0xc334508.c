// FUN_0c334508 @ 0xc334508  (thumb)

void FUN_0c334508(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  int aiStack_158 [2];
  longlong lStack_150;
  undefined *puStack_144;
  undefined4 uStack_140;
  undefined *puStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined *puStack_11c;
  undefined4 uStack_118;
  undefined *puStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined *puStack_108;
  undefined4 uStack_104;
  undefined *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int aiStack_f0 [2];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  int *piStack_d8;
  int aiStack_d0 [2];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  int *piStack_b8;
  int aiStack_b0 [2];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  int *piStack_98;
  int aiStack_90 [2];
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_70 [76];
  
  FUN_0c12a8bc(auStack_70,0x48,0x2cb5c644,0x2cb63480,0x2cb634a0);
  aiStack_158[0] = FUN_0c110a98(auStack_70,0x401);
  if (aiStack_158[0] < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb634b4,0x2cb62860,*puVar2);
    FUN_0c130d20(3,0x2cb60fa8,0x2cb62860,auStack_70);
  }
  else {
    FUN_0c12a8bc(auStack_70,0x48,0x2cb5c644,0x2cb63480,0x2cb634d4);
    aiStack_d0[0] = FUN_0c110a98(auStack_70,0x401);
    if (aiStack_d0[0] < 0) {
      FUN_0c130d20(3,0x2cb634e4,0x2cb62860);
      FUN_0c0f9e48(aiStack_158[0]);
      return;
    }
    FUN_0c12a8bc(auStack_70,0x48,0x2cb5c644,0x2cb63480,0x2cb63504);
    aiStack_f0[0] = FUN_0c110a98(auStack_70,0x401);
    if (aiStack_f0[0] < 0) {
      FUN_0c130d20(3,0x2cb634e4,0x2cb62860);
      FUN_0c0f9e48(aiStack_158[0]);
      FUN_0c0f9e48(aiStack_d0[0]);
      return;
    }
    FUN_0c12a8bc(auStack_70,0x48,0x2cb5c644,0x2cb63480,0x2cb63518);
    aiStack_b0[0] = FUN_0c110a98(auStack_70,0x401);
    if (aiStack_b0[0] < 0) {
      FUN_0c130d20(3,0x2cb634e4,0x2cb62860);
      FUN_0c0f9e48(aiStack_158[0]);
      FUN_0c0f9e48(aiStack_d0[0]);
      FUN_0c0f9e48(aiStack_f0[0]);
      return;
    }
    iVar1 = FUN_0c325c1c();
    if (iVar1 == 0) {
      uVar3 = 0x2cb63540;
    }
    else {
      uVar3 = 0x2cb63528;
    }
    FUN_0c12a8bc(auStack_70,0x48,0x2cb5c644,0x2cb63480,uVar3);
    FUN_0c130d20(3,0x2cb63550,0x2cb62860,auStack_70);
    aiStack_90[0] = FUN_0c110a98(auStack_70,0x401);
    iVar1 = aiStack_158[0];
    if (-1 < aiStack_90[0]) {
      aiStack_158[1] = 0x4204000;
      uVar3 = 2;
      lVar4 = FUN_0c110524(aiStack_158[0],2,0,0,2);
      uVar5 = (undefined4)lVar4;
      if (lVar4 < 0) {
        FUN_0c130d20(3,0x2cb63454,0x2cb62860);
        lVar4 = 0;
      }
      else {
        FUN_0c110524(iVar1,(int)((ulonglong)lVar4 >> 0x20),0,0,0);
        FUN_0c130d20(3,0x2cb63474,0x2cb62860);
        uVar3 = uVar5;
      }
      uStack_140 = 0x2cb6356c;
      uStack_130 = 0;
      uStack_12c = 0;
      uStack_128 = 0;
      uStack_124 = 0;
      puStack_144 = &UNK_0c3f44c9;
      puStack_13c = &UNK_0c3f43cd;
      uStack_134 = 0;
      uStack_120 = 0;
      uStack_138 = 0x2cb31d9c;
      lStack_150 = lVar4;
      iVar1 = alipay_pay_help(aiStack_158,&puStack_144,&uStack_130,&UNK_0c3f43cd,uVar3);
      if (iVar1 == 0) {
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63580);
      }
      else {
        FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63580);
        puStack_108 = &UNK_0c3f44c9;
        uStack_104 = 0x2cb6358c;
        puStack_100 = &UNK_0c3f4481;
        uStack_fc = 0x2cb635a0;
        uStack_f4 = uStack_120;
        uStack_f8 = uStack_124;
        iVar1 = alipay_setting_unbind(&puStack_108);
        if (iVar1 == 0) {
          FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb635b0);
        }
        else {
          FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb635b0);
          iVar1 = aiStack_f0[0];
          aiStack_f0[1] = 0x8000000;
          lVar4 = FUN_0c110524(aiStack_f0[0],extraout_r1,0,0,2);
          if (lVar4 < 0) {
            FUN_0c130d20(3,0x2cb63454,0x2cb62860);
            lVar4 = 0;
            uVar3 = extraout_r1_02;
          }
          else {
            FUN_0c110524(iVar1,(int)((ulonglong)lVar4 >> 0x20),0,0,0);
            FUN_0c130d20(3,0x2cb63474,0x2cb62860);
            uVar3 = extraout_r1_00;
          }
          iVar1 = aiStack_d0[0];
          uStack_e0 = 0x2cb5f0f0;
          aiStack_d0[1] = 0x8003000;
          piStack_d8 = aiStack_d0;
          uStack_dc = 0;
          uStack_e8 = lVar4;
          lVar4 = FUN_0c110524(aiStack_d0[0],uVar3,0,0,2);
          if (lVar4 < 0) {
            FUN_0c130d20(3,0x2cb63454,0x2cb62860);
            lVar4 = 0;
          }
          else {
            FUN_0c110524(iVar1,(int)((ulonglong)lVar4 >> 0x20),0,0,0);
            FUN_0c130d20(3,0x2cb63474,0x2cb62860);
          }
          iVar1 = aiStack_b0[0];
          uStack_c0 = 0x2cb635bc;
          uStack_bc = 1;
          piStack_b8 = aiStack_b0;
          aiStack_b0[1] = 0x8013000;
          uStack_c8 = lVar4;
          lVar4 = FUN_0c110524(aiStack_b0[0],2,0,0,2);
          if (lVar4 < 0) {
            FUN_0c130d20(3,0x2cb63454,0x2cb62860);
            lVar4 = 0;
            uVar3 = extraout_r1_03;
          }
          else {
            FUN_0c110524(iVar1,(int)((ulonglong)lVar4 >> 0x20),0,0,0);
            FUN_0c130d20(3,0x2cb63474,0x2cb62860);
            uVar3 = extraout_r1_01;
          }
          iVar1 = aiStack_90[0];
          uStack_a0 = 0x2cb635c8;
          aiStack_90[1] = 0x83ff000;
          uVar5 = 2;
          piStack_98 = aiStack_90;
          uStack_9c = 0;
          uStack_a8 = lVar4;
          lVar4 = FUN_0c110524(aiStack_90[0],uVar3,0,0,2);
          uVar3 = (undefined4)lVar4;
          if (lVar4 < 0) {
            FUN_0c130d20(3,0x2cb63454,0x2cb62860);
            lVar4 = 0;
          }
          else {
            FUN_0c110524(iVar1,(int)((ulonglong)lVar4 >> 0x20),0,0,0);
            FUN_0c130d20(3,0x2cb63474,0x2cb62860);
            uVar5 = uVar3;
          }
          uStack_80 = 0x2cc9c7ac;
          uStack_118 = 0x2cb635cc;
          piStack_10c = aiStack_f0;
          puStack_114 = &UNK_0c3f4425;
          uStack_110 = 0x2cb31d9c;
          puStack_11c = &UNK_0c3f44c9;
          uStack_7c = 0;
          uStack_78 = 0;
          uStack_88 = lVar4;
          iVar1 = FUN_0c3332e4(&puStack_11c);
          if (iVar1 == 0) {
            FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb635e4,uVar5);
          }
          else {
            FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb635e4,uVar5);
            iVar1 = alipay_pay(0);
            if (iVar1 != 0) {
              FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb635f4);
              FUN_0c0f9e48(aiStack_158[0]);
              FUN_0c0f9e48(aiStack_d0[0]);
              FUN_0c0f9e48(aiStack_f0[0]);
              FUN_0c0f9e48(aiStack_b0[0]);
              FUN_0c0f9e48(aiStack_90[0]);
              FUN_0c130d20(6,0x2cb63604,0x2cb62860,0x2cd05e88,0x2cc0b188);
              FUN_0c130d20(3,0x2cb63610,0x2cb62860);
              *param_1 = 1;
              return;
            }
            FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb635f4);
          }
        }
      }
      FUN_0c130d20(6,0x2cb63604,0x2cb62860,0x2cd05e88,0x2cc171b4);
      FUN_0c130d20(3,0x2cb63634,0x2cb62860);
      *param_1 = 0xffffffff;
      return;
    }
    FUN_0c130d20(3,0x2cb634e4,0x2cb62860);
    FUN_0c0f9e48(aiStack_158[0]);
    FUN_0c0f9e48(aiStack_d0[0]);
    FUN_0c0f9e48(aiStack_f0[0]);
    FUN_0c0f9e48(aiStack_b0[0]);
  }
  return;
}


