// FUN_0c5bb370 @ 0xc5bb370  (thumb)

void FUN_0c5bb370(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 auStack_1f0 [4];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined2 uStack_1c4;
  undefined1 auStack_1c2 [2];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3fc1c);
  func_0x0c4c8980(auStack_178,0,0x150);
  func_0x0c4c8980(auStack_1c2,0,0x4a);
  func_0x0c4c8980(&uStack_200,0,0x3c);
  uVar5 = param_1[7];
  uVar14 = *param_1;
  uVar13 = param_1[6];
  uVar12 = param_1[8];
  uStack_200 = CONCAT31(uStack_200._1_3_,1);
  uStack_1f4 = CONCAT22(uStack_1f4._2_2_,(short)uVar5);
  uStack_1fc = uVar13;
  uStack_1f8 = uVar12;
  func_0x0c4c8db0(auStack_1f0,param_1 + 1,uVar5 << 2);
  uVar1 = param_1[9];
  uVar2 = param_1[10];
  uVar3 = param_1[0xb];
  uVar4 = param_1[0xc];
  uStack_1c8 = CONCAT13(uStack_1c8._3_1_,*(undefined3 *)(param_1 + 0xd));
  uStack_1dc = CONCAT31(uStack_1dc._1_3_,1);
  uStack_1d8 = uVar1;
  uStack_1d4 = uVar2;
  uStack_1d0 = uVar3;
  uStack_1cc = uVar4;
  FUN_0c130d20(4,0x2cbef15c,0x2cbe9948,0x2cd3fc1c,uVar14);
  FUN_0c130d20(4,0x2cbef180,0x2cbe9948,0x2cd3fc1c,1);
  FUN_0c130d20(4,0x2cbef1a8,0x2cbe9948,0x2cd3fc1c,uVar13);
  FUN_0c130d20(4,0x2cbef1d4,0x2cbe9948,0x2cd3fc1c,uVar12);
  if ((uVar5 & 0xffff) != 0) {
    puVar10 = &uStack_1f4;
    uVar6 = 0;
    do {
      puVar10 = puVar10 + 1;
      uVar7 = uVar6 + 1;
      FUN_0c130d20(4,0x2cbef204,0x2cbe9948,0x2cd3fc1c,uVar6,*puVar10);
      uVar6 = uVar7;
    } while (uVar7 != (uVar5 & 0xffff));
  }
  FUN_0c130d20(4,0x2cbef238,0x2cbe9948,0x2cd3fc1c,1);
  FUN_0c130d20(4,0x2cbef260,0x2cbe9948,0x2cd3fc1c,uVar1);
  FUN_0c130d20(4,0x2cbef28c,0x2cbe9948,0x2cd3fc1c,uVar2);
  FUN_0c130d20(4,0x2cbef2bc,0x2cbe9948,0x2cd3fc1c,uVar3);
  FUN_0c130d20(4,0x2cbef2e4,0x2cbe9948,0x2cd3fc1c,uVar4);
  pbVar11 = (byte *)((int)&uStack_1cc + 3);
  iVar8 = 0;
  do {
    pbVar11 = pbVar11 + 1;
    uVar5 = (uint)*pbVar11;
    iVar9 = iVar8 + 1;
    iVar15 = iVar8;
    FUN_0c130d20(4,0x2cbef30c,0x2cbe9948,0x2cd3fc1c,iVar8,uVar5);
    iVar8 = iVar9;
  } while (iVar9 != 3);
  uStack_1bc = uStack_200;
  uStack_1b8 = uStack_1fc;
  uStack_1b4 = uStack_1f8;
  uStack_1b0 = uStack_1f4;
  uStack_1ac = auStack_1f0[0];
  uStack_1a8 = auStack_1f0[1];
  uStack_1a4 = auStack_1f0[2];
  uStack_1a0 = auStack_1f0[3];
  uStack_19c = uStack_1e0;
  uStack_198 = uStack_1dc;
  uStack_194 = uStack_1d8;
  uStack_190 = uStack_1d4;
  uStack_18c = uStack_1d0;
  uStack_188 = uStack_1cc;
  uStack_184 = uStack_1c8;
  auStack_178[0] = 0x71205;
  uStack_1c4 = 0x10;
  uStack_1c0 = uVar14;
  func_0x0c4c8db0(auStack_170,&uStack_1c4,0x4c);
  FUN_0c9e5204(auStack_178,0);
  aod_alarm_cb(param_1);
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fc1c,iVar15,uVar5);
  return;
}


