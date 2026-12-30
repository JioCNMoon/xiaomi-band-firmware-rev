// FUN_0c4d7e66 @ 0xc4d7e66  (thumb)

void FUN_0c4d7e66(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  byte bVar6;
  uint uStack_174;
  undefined1 auStack_170 [4];
  uint uStack_16c;
  undefined2 auStack_168 [2];
  uint uStack_164;
  uint uStack_15c;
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
  
  uStack_174 = param_4;
  uStack_16c = param_4;
  if ((char)param_1[1] == '\0') {
    pbVar5 = (byte *)0x200af00c;
    if ((bRam200a1744 & 0x10) == 0) {
      iVar1 = 0x23;
    }
    else {
      iVar1 = 0x1e;
      pbVar5 = (byte *)0x200af054;
    }
    FUN_0c4d7a2c(param_1[2],&uStack_158);
    pbVar3 = pbVar5 + iVar1 * 2;
    bVar4 = 0;
    bVar6 = 0;
    do {
      while (*pbVar5 == 0) {
        bVar4 = pbVar5[1];
        pbVar5 = pbVar5 + 2;
        if (pbVar5 == pbVar3) goto LAB_0c4d7f26;
      }
      if ((uStack_158 & 0xff) == (uint)*pbVar5) {
        bVar6 = pbVar5[1];
      }
      pbVar5 = pbVar5 + 2;
    } while (pbVar5 != pbVar3);
LAB_0c4d7f26:
    if ((bVar4 == 0) || (bVar6 == 0)) {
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
    iVar1 = miwear_sar_rcvr_handler(0,1,&uStack_158,0x140,&uStack_174,auStack_170,&uStack_16c);
    if (iVar1 == 0) goto LAB_0c4d7eae;
LAB_0c4d7f7e:
    iVar1 = FUN_0c4ca1c8(0x2c7b758c);
    uVar2 = uStack_174;
    if (iVar1 != 0) {
      draw_alipay_select_list(0x2c7b7744);
      uVar2 = uStack_174;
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
    uStack_154 = param_4;
    uStack_150 = param_4;
    uStack_14c = param_4;
    iVar1 = miwear_sar_rcvr_handler(1,2,&uStack_158,0x10,&uStack_174,auStack_170,&uStack_16c);
    if (iVar1 != 0) goto LAB_0c4d7f7e;
LAB_0c4d7eae:
    uVar2 = uStack_174;
    auStack_168[0] = (undefined2)param_1[8];
    uStack_164 = uStack_174;
    uStack_15c = uStack_16c;
    FUN_0c4cc838(iVar1,auStack_168);
  }
  if (uVar2 != 0) {
    FUN_0c0e0aa0(uVar2);
  }
LAB_0c4d7ed0:
  if (uStack_16c == 0) {
    return;
  }
  FUN_0c0e0aa0();
  return;
}


