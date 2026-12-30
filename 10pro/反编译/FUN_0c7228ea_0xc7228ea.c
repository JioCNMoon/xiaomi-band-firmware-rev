// FUN_0c7228ea @ 0xc7228ea  (thumb)

void FUN_0c7228ea(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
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
    bVar7 = 0;
    pbVar3 = pbVar5 + iVar1 * 2;
    bVar4 = 0;
    do {
      while (*pbVar5 != 0) {
        if ((uStack_158 & 0xff) == (uint)*pbVar5) {
          bVar7 = pbVar5[1];
        }
        pbVar5 = pbVar5 + 2;
        if (pbVar5 == pbVar3) goto LAB_0c72299c;
      }
      bVar4 = pbVar5[1];
      pbVar5 = pbVar5 + 2;
    } while (pbVar5 != pbVar3);
LAB_0c72299c:
    if ((bVar4 == 0) || (bVar7 == 0)) {
      FUN_0c72249c(param_1[2],&uStack_158);
      uVar2 = FUN_0c714708(0x2cc281ec);
      uVar6 = uStack_158 & 0xff;
      if (1 < uVar2) {
        FUN_0c6427d0(0x2cc283cc,uVar6);
      }
      FUN_0c642ab8(uVar6);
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
    iVar1 = FUN_0c72232c(0,1,&uStack_158,0x140,&uStack_174,auStack_170,&uStack_16c);
    if (iVar1 == 0) goto LAB_0c722932;
    iVar1 = FUN_0c714708(0x2cc281ec);
    uVar2 = uStack_174;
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
    uStack_154 = param_4;
    uStack_150 = param_4;
    uStack_14c = param_4;
    iVar1 = FUN_0c72232c(1,2,&uStack_158,0x10,&uStack_174,auStack_170,&uStack_16c);
    if (iVar1 == 0) {
LAB_0c722932:
      uVar2 = uStack_174;
      auStack_168[0] = (undefined2)param_1[8];
      uStack_164 = uStack_174;
      uStack_15c = uStack_16c;
      FUN_0c717190(iVar1,auStack_168);
    }
    else {
      iVar1 = FUN_0c714708(0x2cc281ec);
      uVar2 = uStack_174;
      if (iVar1 != 0) {
        FUN_0c6427d0(0x2cc28394);
        uVar2 = uStack_174;
      }
    }
  }
  if (uVar2 != 0) {
    FUN_0c5f9cf0(uVar2);
  }
LAB_0c722954:
  if (uStack_16c == 0) {
    return;
  }
  FUN_0c5f9cf0();
  return;
}


