// FUN_0caf48e8 @ 0xcaf48e8  (thumb)

undefined4
FUN_0caf48e8(uint *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,byte param_6,
            char param_7)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 extraout_r1;
  int iVar3;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  undefined8 uVar11;
  char cStack_3c;
  byte bStack_36;
  byte bStack_35;
  undefined1 auStack_34 [4];
  uint uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  undefined1 uStack_24;
  
  uVar9 = (uint)param_6;
  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  uVar6 = *param_1;
  uVar4 = param_1[1];
  iVar3 = (uVar4 - param_4) - (uint)(param_3 > uVar6);
  if (param_4 < uVar4 || uVar4 - param_4 < (uint)(param_3 <= uVar6)) {
    *(undefined1 *)(param_1 + 0xd) = 0;
    FUN_0caf47ec(param_1,iVar3);
    return 1;
  }
  if ((uVar4 == 0 && uVar6 == 0) || (param_5 == 0)) {
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = param_5;
    param_1[3] = 0;
    param_1[8] = param_3;
    param_1[9] = param_4;
    *(undefined1 *)(param_1 + 0xd) = 0;
    FUN_0caf47ec(param_1,iVar3);
    return 3;
  }
  uVar4 = param_5 - param_1[2];
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  if (param_1[2] == 0 && param_1[3] == 0) {
    fVar10 = (float)param_1[0x14];
    uVar2 = 0;
  }
  else {
    if ((int)(param_3 - uVar6) < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)(short)((int)(uVar4 * 60000) / (int)(param_3 - uVar6));
    }
    fVar10 = (float)FUN_0caf451c(param_1 + 0x11,iVar3);
    uVar2 = extraout_r1;
  }
  param_1[3] = 0;
  uVar7 = param_1[8];
  uVar6 = param_1[9];
  *(undefined2 *)(param_1 + 4) = uVar2;
  iVar3 = (uVar6 - param_4) - (uint)(param_3 > uVar7);
  param_1[5] = (uint)((float)param_1[5] + (float)(longlong)(int)uVar4 * fVar10);
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  if (param_4 < uVar6 || uVar6 - param_4 < (uint)(param_3 <= uVar7)) {
    iVar8 = 1;
  }
  else {
    iVar8 = (uint)(uVar7 == 0 && uVar6 == 0) << 1;
  }
  param_1[8] = param_3;
  param_1[9] = param_4;
  if (param_7 == '\0' && iVar8 == 0) {
    bStack_36 = 0;
    if (uVar9 == 0) {
      uVar11 = FUN_0caf4608(param_1,uVar4,&bStack_36);
      iVar3 = (int)((ulonglong)uVar11 >> 0x20);
      puVar1 = (uint *)uVar11;
      *(byte *)(param_1 + 0xd) = bStack_36;
      goto LAB_0caf49aa;
    }
    uStack_30 = uRam2ce1a522;
    uStack_2c = uRam2ce1a526;
    uStack_28 = uRam2ce1a528;
    uStack_24 = uRam2ce1a52c;
    if (*(char *)((int)param_1 + 0x1b) == '\x01') {
      if ((*(byte *)((int)param_1 + 0x19) < uVar9) ||
         (iVar3 = 0, *(byte *)((int)param_1 + 0x1a) == 0)) {
        cStack_3c = (char)(int)(((float)(longlong)(int)(uVar9 - *(byte *)((int)param_1 + 0x19)) *
                                100.0) / (float)*(byte *)((int)param_1 + 0x1a));
        iVar3 = (int)cStack_3c;
      }
      puVar1 = &uStack_28;
    }
    else {
      if (uVar9 < (byte)param_1[6]) {
        cStack_3c = (char)(int)(((float)(longlong)(int)uVar9 * 100.0) /
                               (float)(uint)(byte)param_1[6]);
        iVar3 = (int)cStack_3c;
      }
      else {
        iVar3 = 100;
      }
      puVar1 = &uStack_30;
    }
    FUN_0caf4594(iVar3,puVar1,&bStack_35,auStack_34);
    bStack_36 = bStack_35;
    iVar3 = extraout_r1_00;
    bVar5 = bStack_35;
    if (bStack_35 < 3) {
      uStack_28 = uStack_28 & 0xffffff00;
      FUN_0caf4608(param_1,uVar4,&uStack_28);
      iVar3 = extraout_r1_01;
      bStack_36 = (byte)uStack_28;
      bVar5 = (byte)uStack_28;
      if ((byte)uStack_28 < bStack_35) {
        bStack_36 = bStack_35;
        bVar5 = bStack_35;
      }
    }
  }
  else {
    bVar5 = 0;
  }
  *(byte *)(param_1 + 0xd) = bVar5;
  puVar1 = param_1;
LAB_0caf49aa:
  FUN_0caf47ec(puVar1,iVar3);
  return 0;
}


