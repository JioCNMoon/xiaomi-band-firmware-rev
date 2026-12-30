// FUN_0c7228e8 @ 0xc7228e8  (thumb)

void FUN_0c7228e8(uint *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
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
    if ((int)((uint)bRam200defe4 << 0x1b) < 0) {
      FUN_0c72249c(param_1[2],&uStack_158);
      iVar1 = 0x1e;
      pbVar5 = (byte *)0x200e1784;
    }
    else {
      FUN_0c72249c(param_1[2],&uStack_158);
      iVar1 = 0x23;
      pbVar5 = (byte *)0x200e17c0;
    }
    bVar8 = 0;
    pbVar3 = pbVar5 + iVar1 * 2;
    bVar4 = 0;
    do {
      while (*pbVar5 != 0) {
        if ((uStack_158 & 0xff) == (uint)*pbVar5) {
          bVar8 = pbVar5[1];
        }
        pbVar5 = pbVar5 + 2;
        if (pbVar5 == pbVar3) goto LAB_0c72299c;
      }
      bVar4 = pbVar5[1];
      pbVar5 = pbVar5 + 2;
    } while (pbVar5 != pbVar3);
LAB_0c72299c:
    if ((bVar4 == 0) || (bVar8 == 0)) {
      FUN_0c72249c(param_1[2],&uStack_158);
      uVar2 = FUN_0c714708(0x2cc281ec);
      uVar7 = uStack_158 & 0xff;
      if (1 < uVar2) {
        FUN_0c6427d0(0x2cc283cc,uVar7);
      }
      FUN_0c642ab8(uVar7);
      goto LAB_0c722954;
    }
    func_0x0c4c8980(&uStack_158,0,0x140);
    uStack_148 = param_1[5];
    uStack_144 = param_1[6];
    bVar4 = *(byte *)((int)param_1 + 5);
    uStack_150 = param_1[3];
    if (bVar4 - 1 < 2) {
      if (bVar4 != 1) {
        bVar4 = 2;
      }
      uStack_13c = 1;
      uStack_158 = 0x2cba0f00;
      uStack_154 = 0x2cba0f00;
      uStack_14c = 0x2cb31d9c;
      uStack_138 = 0x2cb31d9c;
      uRam20139668 = *param_1;
      bStack_13b = bVar4;
    }
    else {
      uStack_154 = param_1[7];
      uStack_14c = param_1[4];
      uStack_158 = param_1[2];
      uStack_140 = *param_1;
    }
    iVar1 = FUN_0c72232c(0,1,&uStack_158,0x140,&iStack_174,auStack_170,&iStack_16c);
    if (iVar1 == 0) goto LAB_0c722932;
    iVar1 = FUN_0c714708(0x2cc281ec);
    iVar6 = iStack_174;
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc28394);
    }
  }
  else {
    if ((char)param_1[1] != '\x02') {
      return;
    }
    uStack_158 = *param_1;
    if (uStack_158 == uRam20139668) {
      uStack_158 = 0;
    }
    uStack_154 = 0;
    uStack_150 = 0;
    uStack_14c = 0;
    iVar1 = FUN_0c72232c(1,2,&uStack_158,0x10,&iStack_174,auStack_170,&iStack_16c);
    if (iVar1 == 0) {
LAB_0c722932:
      iVar6 = iStack_174;
      auStack_168[0] = (undefined2)param_1[8];
      iStack_164 = iStack_174;
      iStack_15c = iStack_16c;
      FUN_0c717190(iVar1,auStack_168);
    }
    else {
      iVar1 = FUN_0c714708(0x2cc281ec);
      iVar6 = iStack_174;
      if (iVar1 != 0) {
        FUN_0c6427d0(0x2cc28394);
        iVar6 = iStack_174;
      }
    }
  }
  if (iVar6 != 0) {
    FUN_0c5f9cf0(iVar6);
  }
LAB_0c722954:
  if (iStack_16c == 0) {
    return;
  }
  FUN_0c5f9cf0();
  return;
}


