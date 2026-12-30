// FUN_0c4853fe @ 0xc4853fe  (thumb)

int FUN_0c4853fe(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int aiStack_78 [5];
  undefined4 *puStack_64;
  int aiStack_60 [3];
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  
  iVar2 = FUN_0c484b22(param_4,0);
  if ((((iVar2 < 1) || (uVar10 = **(uint **)(param_4 + 8) & 1, uVar10 == 0)) ||
      (iVar2 = FUN_0c484b22(param_3,0), iVar2 < 0)) ||
     ((uVar3 = codec_int_stream_start(param_3), 0x2000 < uVar3 ||
      (uVar3 = codec_int_stream_start(param_4), 0x2000 < uVar3)))) {
    return -4;
  }
  uVar4 = FUN_0c0ae5bc(*(undefined4 *)(param_4 + 8));
  uStack_9c = 1;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 1;
  uStack_8c = 0;
  uStack_88 = 0;
  aiStack_78[0] = 1;
  aiStack_78[1] = 0;
  uStack_84 = 1;
  uStack_80 = 0;
  aiStack_78[2] = 0;
  uStack_7c = 0;
  func_0x0c4349c0(aiStack_60,0,0x30);
  uVar5 = codec_int_stream_start(param_3);
  uVar3 = uVar10;
  if (0x17 < uVar5) {
    uVar3 = 2;
  }
  aiStack_60[0] = 1;
  aiStack_60[1] = 0;
  uVar5 = 1 << uVar3;
  aiStack_60[2] = 0;
  FUN_0c484776(aiStack_60,param_1);
  iVar8 = *(int *)(param_4 + 4) + 1;
  iVar2 = FUN_0c48468a(aiStack_60);
  if (((iVar2 != 0) || (iVar2 = FUN_0c48468a(auStack_54,iVar8), iVar2 != 0)) ||
     (iVar2 = FUN_0c48468a(&uStack_90,iVar8 * 2), iVar2 != 0)) goto LAB_0c485810;
  iVar8 = *param_2;
  if (iVar8 == -1) {
    iVar2 = FUN_0c484776(aiStack_78,param_2);
    if (iVar2 != 0) goto LAB_0c485810;
    aiStack_78[0] = 1;
    param_2 = aiStack_78;
  }
  if ((param_5 == (undefined4 *)0x0) || (param_5[2] == 0)) {
    iVar2 = FUN_0c4847dc(&uStack_9c,1);
    if ((iVar2 != 0) ||
       ((iVar2 = FUN_0c48496c(&uStack_9c,*(int *)(param_4 + 4) << 6), iVar2 != 0 ||
        (iVar2 = FUN_0c485398(&uStack_9c,&uStack_9c,param_4), iVar2 != 0)))) goto LAB_0c485810;
    if (param_5 != (undefined4 *)0x0) {
      puVar6 = param_5;
      puVar9 = &uStack_9c;
      goto LAB_0c485570;
    }
  }
  else {
    puVar6 = &uStack_9c;
    puVar9 = param_5;
LAB_0c485570:
    func_0x0c4349f0(puVar6,puVar9,0xc);
  }
  iVar2 = FUN_0c484a9e(param_2,param_4);
  if (iVar2 < 0) {
    iVar2 = FUN_0c484776(auStack_54,param_2);
  }
  else {
    iVar2 = FUN_0c485398(auStack_54,param_2,param_4);
    if (iVar2 != 0) goto LAB_0c485810;
    iVar2 = FUN_0c48468a(auStack_54,*(int *)(param_4 + 4) + 1);
  }
  uVar1 = uStack_88;
  if (iVar2 == 0) {
    FUN_0c484630(uStack_4c,&uStack_9c,param_4,uVar4,uStack_88);
    iVar7 = FUN_0c484776(aiStack_60,&uStack_9c);
    iVar2 = iVar7;
    if (iVar7 == 0) {
      aiStack_78[3] = 1;
      aiStack_78[4] = 1;
      uStack_a0 = 1;
      puStack_64 = &uStack_a0;
      FUN_0c484630(aiStack_60[2],aiStack_78 + 3,param_4,uVar4,uVar1);
      if (uVar3 != 2) {
LAB_0c485668:
        uVar12 = 0;
        uStack_a8 = *(uint *)(param_3 + 4);
        uStack_b0 = 0;
        uStack_ac = 0;
        uVar13 = 0;
LAB_0c485678:
        if (uStack_b0 == 0) {
          if (uStack_a8 == 0) goto LAB_0c4857d6;
          uStack_a8 = uStack_a8 - 1;
          uStack_b0 = 0x20;
        }
        uStack_b0 = uStack_b0 - 1;
        uVar11 = *(uint *)(*(int *)(param_3 + 8) + uStack_a8 * 4) >> (uStack_b0 & 0xff) & 1;
        if (uVar11 == 0) goto code_r0x0c4856a6;
        goto LAB_0c4856f8;
      }
      iVar2 = FUN_0c48468a(auStack_48,*(int *)(param_4 + 4) + 1);
      if ((iVar2 == 0) && (iVar2 = FUN_0c484776(auStack_48,auStack_54), iVar2 == 0)) {
        FUN_0c484630(uStack_40,auStack_48,param_4,uVar4,uVar1);
        iVar2 = FUN_0c48468a(auStack_3c,*(int *)(param_4 + 4) + 1);
        if ((iVar2 == 0) && (iVar2 = FUN_0c484776(auStack_3c,auStack_48), iVar2 == 0)) {
          FUN_0c484630(uStack_34,auStack_54,param_4,uVar4,uVar1);
          goto LAB_0c485668;
        }
      }
    }
  }
LAB_0c485810:
  for (uVar10 = uVar5 >> 1; uVar10 != uVar5; uVar10 = uVar10 + 1) {
    FUN_0c484664(aiStack_60 + uVar10 * 3);
  }
  FUN_0c484664(aiStack_60);
  FUN_0c484664(auStack_54);
  FUN_0c484664(&uStack_90);
  FUN_0c484664(aiStack_78);
  FUN_0c484664(&uStack_84);
  if ((param_5 == (undefined4 *)0x0) || (param_5[2] == 0)) {
    FUN_0c484664(&uStack_9c);
  }
  return iVar2;
LAB_0c4857d6:
  if (uStack_a8 == uStack_ac) goto code_r0x0c4857de;
  iVar2 = codec_int_stream_stop(&uStack_84,aiStack_60,uVar5,0);
  if (iVar2 != 0) goto LAB_0c485810;
  uVar12 = uVar12 << 1;
  FUN_0c484630(aiStack_60[2],&uStack_84,param_4,uVar4,uVar1);
  if ((uVar5 & uVar12) != 0) {
    iVar2 = codec_int_stream_stop(&uStack_84,aiStack_60,uVar5,1);
    if (iVar2 != 0) goto LAB_0c485810;
    FUN_0c484630(aiStack_60[2],&uStack_84,param_4,uVar4,uVar1);
  }
  uStack_a8 = uStack_a8 + 1;
  goto LAB_0c4857d6;
code_r0x0c4857de:
  aiStack_78[3] = 1;
  aiStack_78[4] = 1;
  uStack_a0 = 1;
  puStack_64 = &uStack_a0;
  FUN_0c484630(aiStack_60[2],aiStack_78 + 3,param_4,uVar4,uVar1);
  if ((((iVar8 != -1) || (*(int *)(param_3 + 4) == 0)) || (-1 < **(int **)(param_3 + 8) << 0x1f)) ||
     (aiStack_60[0] = iVar8, iVar2 = FUN_0c484cf4(aiStack_60,param_4), iVar2 == 0)) {
    FUN_0c484776(param_1,aiStack_60);
    iVar2 = iVar7;
  }
  goto LAB_0c485810;
code_r0x0c4856a6:
  if (uVar13 != 0) {
    if (uVar13 == 1) {
      iVar2 = codec_int_stream_stop(&uStack_84,aiStack_60,uVar5);
      if (iVar2 != 0) goto LAB_0c485810;
      FUN_0c484630(aiStack_60[2],&uStack_84,param_4,uVar4,uVar1);
    }
    else {
LAB_0c4856f8:
      uStack_ac = uStack_ac + 1;
      uVar12 = uVar12 | uVar11 << (uVar3 - uStack_ac & 0xff);
      if (uVar3 == uStack_ac) {
        uVar13 = 0;
        do {
          iVar2 = codec_int_stream_stop(&uStack_84,aiStack_60,uVar5,0);
          if (iVar2 != 0) goto LAB_0c485810;
          FUN_0c484630(aiStack_60[2],&uStack_84,param_4,uVar4,uVar1);
          uVar11 = uVar13 + 1;
          uVar13 = uVar10;
        } while (uVar11 < uStack_ac);
        iVar2 = codec_int_stream_stop(&uStack_84,aiStack_60,uVar5,uVar12);
        if (iVar2 != 0) goto LAB_0c485810;
        FUN_0c484630(aiStack_60[2],&uStack_84,param_4,uVar4,uVar1);
        uVar12 = 0;
        uStack_ac = 0;
      }
      else {
        uVar13 = 2;
      }
    }
  }
  goto LAB_0c485678;
}


