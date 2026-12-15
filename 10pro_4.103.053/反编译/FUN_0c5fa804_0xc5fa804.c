// FUN_0c5fa804 @ 0xc5fa804  (thumb)

void FUN_0c5fa804(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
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
  
  uStack_30 = FUN_0ca4fa14(0);
  iVar2 = FUN_0ca52f6c(&uStack_30);
  iVar8 = *(int *)(iVar2 + 4);
  iVar10 = *(int *)(iVar2 + 8);
  FUN_0ca4ef40(6,0,0x2cc4560c,0x2cc454b0,0x2cdc48d0);
  uVar6 = 0;
  psVar7 = (short *)0x200d7c2e;
  iRam200d7c2c = 0;
  iRam200d7c94 = 0;
  iRam200d7d64 = 0;
  iVar2 = 0;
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
    uVar3 = *(uint *)(uVar5 * 4 + 0x2cdc4810);
    iVar4 = *(int *)(uVar5 * 4 + 0x2cdc47b0);
    if ((uVar6 & 1) == 0) {
      psVar7[1] = (short)(uVar9 >> 1);
      psVar7[0x35] = (short)(uVar3 >> 1);
      uVar5 = (uint)(iVar4 << 0xf) >> 0x10;
    }
    else {
      psVar7[1] = (short)uVar9 - *psVar7;
      psVar7[0x35] = (short)uVar3 - psVar7[0x34];
      uVar5 = iVar4 - (uint)(ushort)psVar7[0x9c] & 0xffff;
    }
    uVar6 = uVar6 + 1;
    iStack_34 = iStack_34 + (uint)(ushort)psVar7[1];
    psVar7[0x9d] = (short)uVar5;
    bVar1 = true;
    iVar2 = iVar2 + uVar5;
    iVar11 = iVar11 + (uint)(ushort)psVar7[0x35];
    psVar7 = psVar7 + 1;
  } while (uVar6 != 0x30);
LAB_0c5fa8d8:
  if (bVar1) {
    iRam200d7c2c = iStack_34;
    iRam200d7c94 = iVar11;
    iRam200d7d64 = iVar2;
  }
  return;
}


