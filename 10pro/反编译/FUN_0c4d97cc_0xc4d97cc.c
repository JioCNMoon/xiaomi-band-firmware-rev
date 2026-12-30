// FUN_0c4d97cc @ 0xc4d97cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d97cc(undefined4 param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  char cVar8;
  char cVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined *puStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined1 auStack_4c [24];
  undefined4 *puStack_34;
  
  if (((param_3 != 0) && (iRam20114bc0 != 0)) && (iVar4 = func_0x0c4c8fb0(), iVar4 != 0)) {
    iVar4 = FUN_0c4b9ec0();
    if (iVar4 != 0) {
      FUN_0c4df744();
    }
    func_0x0c4c8de8(iRam20114bc0);
    iRam20114bc0 = 0;
  }
  func_0x0c4c8980(auStack_4c,0,0x24);
  puStack_58 = &UNK_0c599cf5;
  puStack_54 = &UNK_0c597cd5;
  puStack_50 = &UNK_0c597d29;
  puStack_34 = param_2;
  uVar12 = FUN_0c4b9ec0();
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 == 0) {
    bVar1 = true;
    cVar8 = '\0';
    bVar11 = true;
    if (*(char *)(param_2 + 1) == '\x02') goto LAB_0c4d9880;
LAB_0c4d992a:
    bVar1 = bVar11;
    lVar13 = FUN_0c4ba58c(2);
    iVar4 = (int)((ulonglong)lVar13 >> 0x20);
    if (lVar13 == 0) goto LAB_0c4d9880;
    uVar12 = FUN_0c4ba58c(2);
    uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
    bVar11 = 10 < (uint)uVar12;
    iVar4 = uVar5 - !bVar11;
    if (uVar5 != 0 || uVar5 < bVar11) goto LAB_0c4d9880;
    uVar12 = FUN_0c4ba58c(5,iVar4);
    uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
    bVar11 = 3 < (uint)uVar12;
    iVar4 = uVar5 - !bVar11;
    if (uVar5 == 0 && bVar11 <= uVar5) goto LAB_0c4d9880;
    uVar12 = FUN_0c4ba58c(5,iVar4);
    uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
    bVar11 = 8 < (uint)uVar12;
    iVar4 = uVar5 - !bVar11;
    if (uVar5 != 0 || uVar5 < bVar11) goto LAB_0c4d9880;
    puStack_58 = &UNK_0c59b6f1;
    puStack_54 = &UNK_0c597cf9;
    FUN_0c9a05b0(param_1,&puStack_58);
    cVar9 = cVar8 + '\x01';
  }
  else {
    puStack_58 = &UNK_0c59b8b5;
    puStack_54 = &UNK_0c5982b9;
    uVar5 = FUN_0c4d3708(param_2[8]);
    if (uVar5 == 0) {
      FUN_0c130d20(3,0x2cbb8ec8,0x2cb7aa24,0x2cd2a440);
      return;
    }
    uVar10 = 0;
    cVar8 = '\0';
    do {
      while( true ) {
        puVar6 = (undefined4 *)FUN_0c4d3718(param_2[8],uVar10 & 0xff);
        if (puVar6 != (undefined4 *)0x0) break;
        FUN_0c130d20(3,0x2cbb8ef8,0x2cb7aa24,0x2cd2a440,uVar10);
        iVar4 = extraout_r1_01;
LAB_0c4d9840:
        uVar10 = uVar10 + 1;
        if (uVar5 == uVar10) goto LAB_0c4d9876;
      }
      if (*(char *)((int)puVar6 + 1) != '\x04') {
        puStack_34 = puVar6;
        FUN_0c9a05b0(param_1,&puStack_58);
        cVar8 = cVar8 + '\x01';
        iVar4 = extraout_r1;
        goto LAB_0c4d9840;
      }
      uVar10 = uVar10 + 1;
      FUN_0c130d20(6,_FUN_0c4d9a7c,0x2cb7aa24,0x2cd2a440);
      iVar4 = extraout_r1_00;
    } while (uVar5 != uVar10);
LAB_0c4d9876:
    bVar1 = false;
    bVar11 = bVar1;
    if (*(char *)(param_2 + 1) != '\x02') goto LAB_0c4d992a;
LAB_0c4d9880:
    cVar2 = FUN_0c4ba58c(2,iVar4);
    cVar9 = cVar8;
    if (((*(char *)(param_2 + 1) == '\0') && (9 < (byte)(cVar2 - 1U))) &&
       (iVar4 = FUN_0c4f7e94(param_2[7],0x26), iVar4 != 0)) {
      puStack_58 = &UNK_0c59b20d;
      puStack_54 = &UNK_0c598e9d;
      sVar3 = FUN_0c4ba58c(5);
      cVar9 = cVar8 + '\x01';
      if (sVar3 != 1) {
        if (sVar3 == 2) {
          uVar7 = 1;
        }
        else {
          uVar7 = 3;
        }
        puStack_34 = (undefined4 *)FUN_0c4d571c(uVar7);
        FUN_0c9a05b0(param_1,&puStack_58);
        iVar4 = FUN_0c4cd84c(*param_2);
        if (iVar4 != 0) {
          cVar9 = cVar8 + '\x02';
          puStack_58 = &UNK_0c59b075;
          puStack_54 = &UNK_0c599f19;
          FUN_0c9a05b0(param_1,&puStack_58);
        }
        goto LAB_0c4d98fe;
      }
      puStack_34 = (undefined4 *)FUN_0c4d571c(0);
      FUN_0c9a05b0(param_1,&puStack_58);
    }
  }
  if (bVar1) {
    puStack_54 = &UNK_0c597cd5;
    puStack_50 = &UNK_0c597d29;
    puStack_58 = &UNK_0c599cf5;
    uVar5 = FUN_0c4d3708(param_2[8]);
    if (uVar5 == 0) {
      FUN_0c130d20(3,0x2cbb8f48,0x2cb7aa24,0x2cd2a440);
      return;
    }
    uVar10 = 0;
    do {
      while( true ) {
        puVar6 = (undefined4 *)FUN_0c4d3718(param_2[8],uVar10 & 0xff);
        if (puVar6 != (undefined4 *)0x0) break;
        FUN_0c130d20(3,0x2cbb8f74,0x2cb7aa24,0x2cd2a440,uVar10);
LAB_0c4d98ca:
        uVar10 = uVar10 + 1;
        if (uVar5 == uVar10) goto LAB_0c4d98fe;
      }
      if (*(char *)((int)puVar6 + 1) != '\x04') {
        puStack_34 = puVar6;
        FUN_0c9a05b0(param_1,&puStack_58);
        cVar9 = cVar9 + '\x01';
        goto LAB_0c4d98ca;
      }
      uVar10 = uVar10 + 1;
      FUN_0c130d20(6,_FUN_0c4d9a7c,0x2cb7aa24,0x2cd2a440);
    } while (uVar5 != uVar10);
  }
LAB_0c4d98fe:
  FUN_0c9a38c8(param_1,cVar9);
  FUN_0c9a0878(param_1);
  func_0x0c4c83f0(param_1,&UNK_0c598ec9,0);
  return;
}


