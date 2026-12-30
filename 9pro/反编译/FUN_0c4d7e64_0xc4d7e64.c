// FUN_0c4d7e64 @ 0xc4d7e64  (thumb)

void FUN_0c4d7e64(uint *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  byte bVar7;
  int iStack_174;
  undefined1 auStack_170 [4];
  int iStack_16c;
  undefined2 auStack_168 [2];
  int iStack_164;
  int iStack_15c;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  uint uStack_14c;
  uint uStack_148;
  uint uStack_144;
  uint uStack_140;
  undefined1 uStack_13c;
  byte bStack_13b;
  undefined4 uStack_138;
  
  iStack_174 = 0;
  iStack_16c = 0;
  if ((char)param_1[1] == '\0') {
    pbVar6 = (byte *)0x200af00c;
    if ((bRam200a1744 & 0x10) == 0) {
      iVar1 = 0x23;
    }
    else {
      iVar1 = 0x1e;
      pbVar6 = (byte *)0x200af054;
    }
    FUN_0c4d7a2c(param_1[2],&uStack_158);
    pbVar3 = pbVar6 + iVar1 * 2;
    bVar4 = 0;
    bVar7 = 0;
    do {
      while (*pbVar6 == 0) {
        bVar4 = pbVar6[1];
        pbVar6 = pbVar6 + 2;
        if (pbVar6 == pbVar3) goto LAB_0c4d7f26;
      }
      if ((uStack_158 & 0xff) == (uint)*pbVar6) {
        bVar7 = pbVar6[1];
      }
      pbVar6 = pbVar6 + 2;
    } while (pbVar6 != pbVar3);
LAB_0c4d7f26:
    if ((bVar4 == 0) || (bVar7 == 0)) {
      FUN_0c4d7a2c(param_1[2],&uStack_158);
      uVar2 = FUN_0c4ca1c8(0x2c7b758c);
      if (1 < uVar2) {
        draw_alipay_select_list(0x2c7b777c,uStack_158 & 0xff);
      }
      goto LAB_0c4d7ed0;
    }
    func_0x0c4349c0(&uStack_158,0,0x140);
    bVar4 = *(byte *)((int)param_1 + 5);
    if (bVar4 - 1 < 2) {
      if (bVar4 != 1) {
        bVar4 = 2;
      }
      uStack_13c = 1;
      uStack_158 = 0x2c7b78c4;
      uStack_154 = 0x2c7b78c4;
      uRam200ee93c = *param_1;
      uStack_14c = 0x2c7b855c;
      uStack_138 = 0x2c7b855c;
      uStack_150 = param_1[3];
      uStack_148 = param_1[5];
      uStack_144 = param_1[6];
      bStack_13b = bVar4;
    }
    else {
      uStack_150 = param_1[3];
      uStack_140 = *param_1;
      uStack_14c = param_1[4];
      uStack_148 = param_1[5];
      uStack_144 = param_1[6];
      uStack_154 = param_1[7];
      uStack_158 = param_1[2];
    }
    iVar1 = miwear_sar_rcvr_handler(0,1,&uStack_158,0x140,&iStack_174,auStack_170,&iStack_16c);
    if (iVar1 == 0) goto LAB_0c4d7eae;
LAB_0c4d7f7e:
    iVar1 = FUN_0c4ca1c8(0x2c7b758c);
    iVar5 = iStack_174;
    if (iVar1 != 0) {
      draw_alipay_select_list(0x2c7b7744);
      iVar5 = iStack_174;
    }
  }
  else {
    if ((char)param_1[1] != '\x02') {
      return;
    }
    uStack_158 = *param_1;
    if (uStack_158 == uRam200ee93c) {
      uStack_158 = 0;
    }
    uStack_154 = 0;
    uStack_150 = 0;
    uStack_14c = 0;
    iVar1 = miwear_sar_rcvr_handler(1,2,&uStack_158,0x10,&iStack_174,auStack_170,&iStack_16c);
    if (iVar1 != 0) goto LAB_0c4d7f7e;
LAB_0c4d7eae:
    iVar5 = iStack_174;
    auStack_168[0] = (undefined2)param_1[8];
    iStack_164 = iStack_174;
    iStack_15c = iStack_16c;
    FUN_0c4cc838(iVar1,auStack_168);
  }
  if (iVar5 != 0) {
    FUN_0c0e0aa0(iVar5);
  }
LAB_0c4d7ed0:
  if (iStack_16c == 0) {
    return;
  }
  FUN_0c0e0aa0();
  return;
}


