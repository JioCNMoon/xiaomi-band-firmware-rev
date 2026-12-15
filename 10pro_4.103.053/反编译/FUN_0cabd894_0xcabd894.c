// FUN_0cabd894 @ 0xcabd894  (thumb)

void FUN_0cabd894(uint *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int iStack_184;
  undefined1 auStack_180 [4];
  int iStack_17c;
  undefined2 auStack_178 [2];
  int iStack_174;
  int iStack_16c;
  uint uStack_168;
  uint uStack_164;
  uint uStack_160;
  uint uStack_15c;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  undefined1 uStack_14c;
  byte bStack_14b;
  undefined4 uStack_148;
  
  iStack_184 = 0;
  iStack_17c = 0;
  if ((char)param_1[1] == '\0') {
    if ((int)((uint)bRam200cebe4 << 0x1b) < 0) {
      FUN_0cabd448(param_1[2],&uStack_168);
      iVar1 = 0x1e;
      pbVar5 = (byte *)0x200ef1f4;
    }
    else {
      FUN_0cabd448(param_1[2],&uStack_168);
      iVar1 = 0x23;
      pbVar5 = (byte *)0x200ef230;
    }
    bVar8 = 0;
    pbVar3 = pbVar5 + iVar1 * 2;
    bVar4 = 0;
    do {
      while (*pbVar5 != 0) {
        if ((uStack_168 & 0xff) == (uint)*pbVar5) {
          bVar8 = pbVar5[1];
        }
        pbVar5 = pbVar5 + 2;
        if (pbVar5 == pbVar3) goto LAB_0cabd948;
      }
      bVar4 = pbVar5[1];
      pbVar5 = pbVar5 + 2;
    } while (pbVar5 != pbVar3);
LAB_0cabd948:
    if ((bVar4 == 0) || (bVar8 == 0)) {
      FUN_0cabd448(param_1[2],&uStack_168);
      uVar2 = FUN_0caaf2b4(0x2cd0d208);
      uVar7 = uStack_168 & 0xff;
      if (1 < uVar2) {
        FUN_0c1e805c(0x2cd0d3e8,uVar7);
      }
      FUN_0c1e82d0(uVar7);
      goto LAB_0cabd900;
    }
    func_0x0cbbb510(&uStack_168,0,0x150);
    uStack_158 = param_1[5];
    uStack_154 = param_1[6];
    bVar4 = *(byte *)((int)param_1 + 5);
    uStack_160 = param_1[3];
    if (bVar4 - 1 < 2) {
      if (bVar4 != 1) {
        bVar4 = 2;
      }
      uStack_14c = 1;
      uStack_168 = 0x2cc7b4b4;
      uStack_164 = 0x2cc7b4b4;
      uStack_15c = 0x2ccef414;
      uStack_148 = 0x2ccef414;
      uRam2013b600 = *param_1;
      bStack_14b = bVar4;
    }
    else {
      uStack_164 = param_1[7];
      uStack_15c = param_1[4];
      uStack_168 = param_1[2];
      uStack_150 = *param_1;
    }
    iVar1 = FUN_0cabd2d8(0,1,&uStack_168,0x150,&iStack_184,auStack_180,&iStack_17c);
    if (iVar1 == 0) goto LAB_0cabd8de;
    iVar1 = FUN_0caaf2b4(0x2cd0d208);
    iVar6 = iStack_184;
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd0d3b0);
    }
  }
  else {
    if ((char)param_1[1] != '\x02') {
      return;
    }
    uStack_168 = *param_1;
    if (uStack_168 == uRam2013b600) {
      uStack_168 = 0;
    }
    uStack_164 = 0;
    uStack_160 = 0;
    uStack_15c = 0;
    iVar1 = FUN_0cabd2d8(1,2,&uStack_168,0x10,&iStack_184,auStack_180,&iStack_17c);
    if (iVar1 == 0) {
LAB_0cabd8de:
      iVar6 = iStack_184;
      auStack_178[0] = (undefined2)param_1[8];
      iStack_174 = iStack_184;
      iStack_16c = iStack_17c;
      FUN_0cab2070(iVar1,auStack_178);
    }
    else {
      iVar1 = FUN_0caaf2b4(0x2cd0d208);
      iVar6 = iStack_184;
      if (iVar1 != 0) {
        FUN_0c1e805c(0x2cd0d3b0);
        iVar6 = iStack_184;
      }
    }
  }
  if (iVar6 != 0) {
    FUN_0c914ef4(iVar6);
  }
LAB_0cabd900:
  if (iStack_17c == 0) {
    return;
  }
  FUN_0c914ef4();
  return;
}


