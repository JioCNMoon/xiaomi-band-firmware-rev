// FUN_0c5fa930 @ 0xc5fa930  (thumb)

void FUN_0c5fa930(void)

{
  bool bVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  short *psVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined2 uStack_218;
  undefined4 uStack_214;
  ushort uStack_210;
  byte bStack_20e;
  undefined1 auStack_20c [96];
  undefined1 auStack_1ac [96];
  undefined1 auStack_14c [95];
  byte bStack_ed;
  byte abStack_ec [172];
  undefined4 uStack_40;
  int iStack_34;
  undefined8 auStack_30 [2];
  
  iVar4 = FUN_0c901054();
  if (*(char *)(iVar4 + 0x120) == '\0') {
    uVar5 = FUN_0c9175f8(&uStack_220);
    if ((uVar5 & 0xfb) != 0) {
      FUN_0ca4ef40(3,0,0x2cc45630,0x2cc454b0,0x2cdc4798,uVar5);
      return;
    }
    uRam20105050 = FUN_0ca4fa14();
    iRam200d7c2c = uStack_21c;
    func_0x0c595e30(0x200d7c30,auStack_1ac,0x60);
    iRam200d7c94 = uStack_220;
    func_0x0c595e30(0x200d7c98,auStack_20c,0x60);
    uRam200d7cfc = (uint)bStack_20e;
    pbVar10 = &bStack_ed;
    puVar8 = (ushort *)0x200d7cfe;
    do {
      pbVar10 = pbVar10 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = (ushort)*pbVar10;
    } while (pbVar10 != abStack_ec + 0x17);
    uRam200d7d64 = (uint)uStack_210;
    func_0x0c595e30(0x200d7d68,auStack_14c,0x60);
    FUN_0c5fbe54(uStack_218,uStack_214);
    FUN_0c5fcc00();
    return;
  }
  uRam20105050 = FUN_0ca4fa14(0);
  auStack_30[0] = FUN_0ca4fa14(0);
  iVar4 = FUN_0ca52f6c(auStack_30);
  iVar11 = *(int *)(iVar4 + 4);
  iVar13 = *(int *)(iVar4 + 8);
  uStack_40 = 0x2cdc48d0;
  FUN_0ca4ef40(6,0,0x2cc4560c,0x2cc454b0);
  uVar5 = 0;
  psVar9 = (short *)0x200d7c2e;
  iRam200d7c2c = 0;
  iRam200d7c94 = 0;
  uRam200d7d64 = 0;
  iVar4 = 0;
  iVar14 = 0;
  bVar1 = false;
  iStack_34 = 0;
  do {
    while (uVar7 = (uVar5 << 0x18) >> 0x19, iVar11 / 0x1e + iVar13 * 2 < (int)uVar5) {
      uVar5 = uVar5 + 1;
      psVar9[1] = 0;
      psVar9[0x35] = 0;
      psVar9[0x9d] = 0;
      psVar9 = psVar9 + 1;
      uVar2 = uRam20105050;
      if (uVar5 == 0x30) goto LAB_0c5fa8d8;
    }
    uVar12 = *(uint *)(uVar7 * 4 + 0x2cdc4870);
    uVar3 = *(uint *)(uVar7 * 4 + 0x2cdc4810);
    iVar6 = *(int *)(uVar7 * 4 + 0x2cdc47b0);
    if ((uVar5 & 1) == 0) {
      psVar9[1] = (short)(uVar12 >> 1);
      psVar9[0x35] = (short)(uVar3 >> 1);
      uVar7 = (uint)(iVar6 << 0xf) >> 0x10;
    }
    else {
      psVar9[1] = (short)uVar12 - *psVar9;
      psVar9[0x35] = (short)uVar3 - psVar9[0x34];
      uVar7 = iVar6 - (uint)(ushort)psVar9[0x9c] & 0xffff;
    }
    uVar5 = uVar5 + 1;
    iStack_34 = iStack_34 + (uint)(ushort)psVar9[1];
    psVar9[0x9d] = (short)uVar7;
    bVar1 = true;
    iVar4 = iVar4 + uVar7;
    iVar14 = iVar14 + (uint)(ushort)psVar9[0x35];
    psVar9 = psVar9 + 1;
    uVar2 = uRam20105050;
  } while (uVar5 != 0x30);
LAB_0c5fa8d8:
  uRam20105050._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam20105050._0_4_ = (undefined4)uVar2;
  if (bVar1) {
    iRam200d7c2c = iStack_34;
    iRam200d7c94 = iVar14;
    uRam200d7d64 = iVar4;
  }
  return;
}


