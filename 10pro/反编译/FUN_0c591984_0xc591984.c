// FUN_0c591984 @ 0xc591984  (thumb)

void FUN_0c591984(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined2 uStack_184;
  undefined1 auStack_182 [30];
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined2 uStack_158;
  undefined4 uStack_154;
  uint auStack_138 [22];
  undefined1 auStack_e0 [8];
  undefined2 uStack_d8;
  ushort uStack_d0;
  ushort uStack_ce;
  undefined8 uStack_c8;
  ushort uStack_c0;
  
  uRam2011ea04 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    uRam2011e9e8 = *param_3;
    _uRam2011e9ec = param_3[1];
    FUN_0c130d20(6,0x2cbe2700,0x2cbe266c,0x2cd3c338,_uRam2011e9ec >> 0x10 & 0xff,
                 _uRam2011e9ec >> 0x18,_uRam2011e9ec & 0xff,_uRam2011e9ec >> 8 & 0xff);
    func_0x0c4c8980(auStack_e0,0,0xc0);
    uStack_d8 = 0x401;
    auStack_e0[0] = 0xb;
    uStack_ce = (ushort)bRam2011e9ef;
    uStack_d0 = (ushort)uRam2011e9ec._2_1_;
    uStack_c8 = FUN_0c131664(0);
    uStack_c0 = (ushort)((_uRam2011e9ec & 0xff) << 8) | (ushort)uRam2011e9ec >> 8;
    PcCmd(auStack_e0);
    uRam2011e9e4 = FUN_0c9ae7d4(0xe0000006,0x2cbe2730);
    FUN_0c9ae9dc();
    if (iRam2011e9f4 == 0) {
      iRam2011e9f4 = FUN_0c9e5048(0x2cd4647c,&UNK_0c651869);
    }
    FUN_0c9d9d20(0x2cbe26dc,&UNK_0c651839,3);
    uRam2011e9f8 = 0x3c;
    uRam2011ea00 = FUN_0c99fd64(uRam2011ea04);
    auStack_138[0] = func_0x0c4c9448(uRam2011ea04,0,0x27);
    uVar1 = uRam2cd1a744;
    uVar3 = uRam2cd1a740;
    uVar4 = uRam2011ea00;
    if ((auStack_138[0] & 0xff) == 1) {
      func_0x0c4c9160(uRam2011ea00,0);
      uVar4 = uRam2011ea00;
      uVar2 = Keyboard(0x2010d30c);
      FUN_0c99fdf8(uVar4,uVar2,0x2cb417c4,0x2cb31d9c);
      uVar4 = uRam2011ea00;
      uVar2 = Keyboard(0x2010cf28);
      uVar3 = FUN_0c125c54(uVar3,uVar1,uRam2011e9f8);
      FUN_0c99fdf8(uVar4,uVar2,0x2cb417c4,uVar3);
      uVar4 = uRam2011ea00;
      uVar3 = Keyboard(0x2010d30c);
      FUN_0c99fdf8(uVar4,uVar3,0x2cbbd668,uRam2011e9f8);
    }
    else {
      uVar2 = Keyboard(0x2010d30c);
      FUN_0c99fdf8(uVar4,uVar2,0x2cbbd668,uRam2011e9f8);
      uVar4 = uRam2011ea00;
      uVar2 = Keyboard(0x2010cf28);
      uVar3 = FUN_0c125c54(uVar3,uVar1,uRam2011e9f8);
      FUN_0c99fdf8(uVar4,uVar2,0x2cb417c4,uVar3);
    }
    func_0x0c4c9188(uRam2011ea00,2,0,0xfe);
    uVar4 = func_0x0c4c8d58(uRam2011ea04,0);
    func_0x0c4c7fa0(uVar4,0x2cbe2738);
    func_0x0c4c9188(uVar4,1,0);
    uVar4 = func_0x0c4c8f30(uRam2011ea04);
    FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
    func_0x0c4c8420(uVar4,0x172);
    uVar3 = FUN_0c125c38(0x2cbe276c);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar3);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8bf8(uVar4,3);
    func_0x0c4c9188(uVar4,2,0,0x168);
    if (iRam2011e9fc == 0) {
      iRam2011e9fc = func_0x0c4c7ed0(&UNK_0c652045,1000,0);
    }
    else {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam2011e9fc);
    }
    uRam2011e9f0 = 1;
    uVar4 = FUN_0c9904d4(uRam2011ea04);
    func_0x0c4c9188(uVar4,2,0,0x79);
    func_0x0c4c8980(auStack_182,0,0x4a);
    uStack_184 = 0x28;
    uStack_158 = 0x28;
    uStack_188 = 0x4d0001;
    uStack_190 = 0x2cbe2780;
    uStack_164 = 0x2cbe2780;
    uStack_18c = 0x2cbc8160;
    uStack_160 = 0x2cbc8160;
    uStack_15c = 0x9c004e;
    uStack_154 = 0xffffffff;
    FUN_0c99050c(uVar4,&uStack_190,2);
    FUN_0c9907e4(uVar4);
    func_0x0c4c8930(auStack_138);
    func_0x0c4c7ce0(auStack_138);
    uStack_198 = 0;
    uStack_194 = 0;
    uStack_19c = 0xff;
    FUN_0c9e0aac(&uStack_19c);
    uVar4 = uRam2011ea00;
    iVar5 = func_0x0c4c9578(uRam2011ea00);
    if (iVar5 == 0) {
      func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c2e4,0x2cb349dc);
      return;
    }
    iVar5 = func_0x0c4c81d8();
    func_0x0c4c9550(uVar4,iVar5 + -1);
  }
  return;
}


