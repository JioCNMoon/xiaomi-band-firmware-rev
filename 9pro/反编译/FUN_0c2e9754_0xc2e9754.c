//  @ 0xc2e9754  (thumb)

void FUN_0c2e9754(char *param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  undefined8 uVar8;
  byte bStack_168;
  byte bStack_167;
  undefined2 uStack_166;
  ushort uStack_160;
  byte bStack_158;
  undefined1 uStack_157;
  char cStack_156;
  undefined1 uStack_155;
  undefined1 uStack_154;
  undefined1 uStack_153;
  uint uStack_150;
  
  if (*param_1 == '\0') {
    pbVar6 = *(byte **)(param_1 + 0x18);
    bVar2 = *pbVar6;
    if (bVar2 == 2) goto LAB_0c2e978a;
    uVar4 = 0xf2;
    while( true ) {
      func_0x0c064b8a(0x2c6e9eb6,uVar4,0);
LAB_0c2e978a:
      if (pbVar6[1] == 1) break;
      uVar4 = 0xf3;
    }
    func_0x0c4349c0(&bStack_168,0,0x150);
    bStack_168 = *pbVar6;
    bStack_167 = pbVar6[1];
    uStack_160 = (ushort)bVar2;
    uStack_166 = 4;
    bStack_158 = bRam200bd310;
    if ((bRam200bd310 < 0x62) || (cRam200bd30c != '\0')) {
      cStack_156 = '\x02' - cRam200bd30c;
    }
    else {
      cStack_156 = '\x03';
    }
    uStack_157 = 1;
    uStack_155 = 1;
    func_0x0c06b0e8(6,0x2c6e9f69,0x2c6e919f,0x2c6ebacf,uRam200d1250);
    uVar3 = uRam200d1250;
    if (iRam200d124c < 2) {
      uStack_154 = (undefined1)iRam200d124c;
    }
    else {
      uStack_154 = 0;
      if (0x65918fff < (int)uRam200d1250) {
        uVar8 = func_0x0c06b470(0);
        iVar5 = (int)((ulonglong)uVar8 >> 0x20);
        iVar1 = (int)uVar3 >> 0x1f;
        bVar7 = (uint)uVar8 < uVar3;
        if ((int)((iVar5 - iVar1) - (uint)bVar7) < 0 ==
            (SBORROW4(iVar5,iVar1) != SBORROW4(iVar5 - iVar1,(uint)bVar7))) {
          uStack_150 = uRam200d1250;
          uStack_153 = 1;
          uStack_154 = (undefined1)iRam200d124c;
        }
      }
    }
    func_0x0c06b0e8(6,0x2c6e9f82,0x2c6e919f,0x2c6ebacf,bStack_158,cStack_156);
    func_0x0c44f53e(&bStack_168);
    func_0x0c06b0e8(6,0x2c6e9fc4,0x2c6e919f,0x2c6ebacf);
  }
  else {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6e919f,0x2c6ebacf,*param_1);
  }
  return;
}


