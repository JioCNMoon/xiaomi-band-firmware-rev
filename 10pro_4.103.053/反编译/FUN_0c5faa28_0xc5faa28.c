// FUN_0c5faa28 @ 0xc5faa28  (thumb)

void FUN_0c5faa28(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  
  iStack_20 = FUN_0c9141f0(0x2cc45540,0x2cc45530);
  if (iStack_20 < 1) {
    uStack_28 = 0x2cdc4920;
    iStack_24 = iStack_20;
    FUN_0ca4ef40(3,0,0x2cc45658,0x2cc454b0);
    iStack_24 = 0x2cc45530;
    iStack_20 = 0;
    uStack_28 = 0x2cdc4940;
    FUN_0ca4ef40(6,0,0x2cc45674,0x2cc454b0);
    FUN_0c5fc140(0x20105034);
  }
  else {
    uStack_28 = 0x2cdc4940;
    iStack_24 = 0x2cc45530;
    FUN_0ca4ef40(6,0,0x2cc45674,0x2cc454b0);
    iVar3 = FUN_0c9141f0(0x2cc45540,0x2cc45530);
    if (iVar3 - 1U < 0x17) {
      iVar3 = FUN_0c914678(0x2cc45540,0x2cc45530,0x20105034,0x17);
      if (0x16 < iVar3 - 1U) {
        uStack_28 = 0x2cdc4904;
        FUN_0ca4ef40(3,0,0x2cc456ac,0x2cc454b0);
      }
    }
    else {
      uStack_28 = 0x2cdc4904;
      FUN_0ca4ef40(3,0,0x2cc45690,0x2cc454b0);
    }
  }
  cRam200d7c24 = cRam20105037;
  if (cRam20105037 != '\0') {
    cRam200d7c24 = '\x01';
  }
  uRam200d7c29 = uRam20105034;
  uRam200d7c91 = uRam20105035;
  uRam200d7cf9 = uRam20105036;
  cRam200d7d61 = cRam20105037;
  FUN_0c5fa930();
  FUN_0c5fcf50();
  iVar3 = FUN_0c901054();
  if (*(char *)(iVar3 + 0x120) == '\0') {
    return;
  }
  uStack_30 = FUN_0ca4fa14(0);
  iVar3 = FUN_0ca52f6c(&uStack_30);
  iVar8 = *(int *)(iVar3 + 4);
  iVar10 = *(int *)(iVar3 + 8);
  FUN_0ca4ef40(6,0,0x2cc4560c,0x2cc454b0,0x2cdc48d0);
  uVar6 = 0;
  psVar7 = (short *)0x200d7c2e;
  iRam200d7c2c = 0;
  iRam200d7c94 = 0;
  iRam200d7d64 = 0;
  iVar3 = 0;
  iVar11 = 0;
  bVar1 = false;
  iStack_34 = 0;
  do {
    while (uVar5 = (uVar6 << 0x18) >> 0x19, iVar8 / 0x1e + iVar10 * 2 < (int)uVar6) {
      uVar6 = uVar6 + 1;
      psVar7[1] = 0;
      psVar7[0x35] = 0;
      psVar7[0x9d] = 0;
      psVar7 = psVar7 + 1;
      if (uVar6 == 0x30) goto LAB_0c5fa8d8;
    }
    uVar9 = *(uint *)(uVar5 * 4 + 0x2cdc4870);
    uVar2 = *(uint *)(uVar5 * 4 + 0x2cdc4810);
    iVar4 = *(int *)(uVar5 * 4 + 0x2cdc47b0);
    if ((uVar6 & 1) == 0) {
      psVar7[1] = (short)(uVar9 >> 1);
      psVar7[0x35] = (short)(uVar2 >> 1);
      uVar5 = (uint)(iVar4 << 0xf) >> 0x10;
    }
    else {
      psVar7[1] = (short)uVar9 - *psVar7;
      psVar7[0x35] = (short)uVar2 - psVar7[0x34];
      uVar5 = iVar4 - (uint)(ushort)psVar7[0x9c] & 0xffff;
    }
    uVar6 = uVar6 + 1;
    iStack_34 = iStack_34 + (uint)(ushort)psVar7[1];
    psVar7[0x9d] = (short)uVar5;
    bVar1 = true;
    iVar3 = iVar3 + uVar5;
    iVar11 = iVar11 + (uint)(ushort)psVar7[0x35];
    psVar7 = psVar7 + 1;
  } while (uVar6 != 0x30);
LAB_0c5fa8d8:
  if (bVar1) {
    iRam200d7c2c = iStack_34;
    iRam200d7c94 = iVar11;
    iRam200d7d64 = iVar3;
  }
  return;
}


