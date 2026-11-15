//  @ 0xc230310  (thumb)

void FUN_0c230310(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_19c;
  undefined *puStack_198;
  undefined *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_150;
  undefined *puStack_14c;
  undefined *puStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_104;
  undefined *puStack_100;
  undefined *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_b8;
  undefined *puStack_b4;
  undefined *puStack_9c;
  uint uStack_98;
  uint uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_6c;
  undefined *puStack_68;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  
  if (iRam200cb944 != 0) {
    func_0x0c1d8698();
    iRam200cb944 = 0;
  }
  if (cRam200cba76 == '\0') {
    uVar3 = 0x2c6a1fc4;
LAB_0c230332:
    func_0x0c06b0e8(6,uVar3,0x2c6b6236,0x2c6a45dd);
  }
  else {
    cRam200cba76 = '\0';
    if (iRam200cbaf4 == 0) {
      uVar3 = 0x2c6a2e29;
    }
    else if (iRam200cba8c == 0) {
      uVar3 = 0x2c6a1fe1;
    }
    else if (iRam200cba84 == 0) {
      uVar3 = 0x2c6a1feb;
    }
    else if (iRam200cba88 == 0) {
      uVar3 = 0x2c6a1ff7;
    }
    else if (iRam200cb97c == 0) {
      uVar3 = 0x2c6a2003;
    }
    else if (iRam200cb974 == 0) {
      uVar3 = 0x2c6a200f;
    }
    else if (iRam200cb978 == 0) {
      uVar3 = 0x2c6a201d;
    }
    else {
      if (iRam200cb96c != 0) {
        iVar2 = func_0x0c3db60c(0x190001);
        if (iVar2 != 0) {
          func_0x0c3dca68(0x190001,5);
          func_0x0c1bbaba(iRam200cba80,8);
          func_0x0c1c11e4(iRam200cba80,&UNK_0c2b0311);
          uVar3 = func_0x0c1bae32(iRam200cba80,0);
          func_0x0c4349c0(&iStack_6c,0,0x4c);
          func_0x0c1d9218(&iStack_6c);
          iStack_6c = iRam200cba80;
          iStack_44 = (int)sRam200cb968;
          puStack_68 = &UNK_0c2ae71b;
          uStack_40 = 300;
          puStack_50 = &UNK_0c258359;
          uStack_4c = uVar3;
          uStack_48 = uVar3;
          func_0x0c1dbb58(&iStack_6c);
          uVar1 = *(ushort *)(iRam200cba80 + 0x36);
          func_0x0c4349c0(&iStack_b8,0,0x4c);
          func_0x0c1d9218(&iStack_b8);
          iStack_b8 = iRam200cba80;
          iStack_90 = (int)sRam200cb96a;
          uStack_8c = 300;
          puStack_9c = &UNK_0c258359;
          puStack_b4 = &UNK_0c2ae735;
          uStack_98 = (uint)uVar1;
          uStack_94 = (uint)uVar1;
          func_0x0c1dbb58(&iStack_b8);
          func_0x0c4349c0(&uStack_104,0,0x4c);
          func_0x0c1d9218(&uStack_104);
          uStack_e4 = 0x7f;
          uStack_e0 = 0x7f;
          puStack_100 = &UNK_0c2ae78d;
          uStack_dc = 0;
          uStack_d8 = 300;
          uStack_104 = 0;
          puStack_e8 = &UNK_0c258359;
          func_0x0c1dbb58(&uStack_104);
          func_0x0c1bbaba(iRam200cb97c,1);
          func_0x0c4349c0(&uStack_150,0,0x4c);
          func_0x0c1d9218(&uStack_150);
          uStack_128 = 0xff;
          uStack_124 = 300;
          puStack_14c = &UNK_0c2ae991;
          uStack_130 = 0;
          uStack_12c = 0;
          uStack_150 = 0;
          puStack_134 = &UNK_0c258359;
          func_0x0c1dbb58(&uStack_150);
          func_0x0c4349c0(&iStack_19c,0,0x4c);
          func_0x0c1d9218(&iStack_19c);
          iStack_19c = iRam200cb97c;
          uStack_17c = 0x140;
          uStack_178 = 0x140;
          uStack_174 = 0;
          uStack_170 = 300;
          puStack_198 = &UNK_0c2ae70d;
          puStack_180 = &UNK_0c258359;
          func_0x0c1dbb58(&iStack_19c);
          return;
        }
        uVar3 = 0x2c6a2036;
        goto LAB_0c230332;
      }
      uVar3 = 0x2c6a202b;
    }
    func_0x0c06b0e8(6,0x2c63b1de,0x2c6b6236,0x2c6a45dd,uVar3);
  }
  return;
}


