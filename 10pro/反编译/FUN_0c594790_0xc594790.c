// FUN_0c594790 @ 0xc594790  (thumb)

void FUN_0c594790(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_198 [73];
  undefined1 uStack_14f;
  undefined1 auStack_e8 [8];
  undefined2 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char cStack_c2;
  
  iVar2 = FUN_0c3fe560();
  uVar1 = uRam2011eb1d;
  uVar5 = uRam2011eb18;
  uRam2011eb08 = uRam2011eb3a;
  uRam2011eb04 = uRam2011eb1d;
  uRam2011eb00 = uRam2011eb31;
  if (cRam2011eb1c == '\0') {
    func_0x0c4c8980(auStack_e8,0,0xc0);
    uStack_d4 = uVar5;
    auStack_e8[0] = 0xb;
    uStack_d8 = uVar1;
    uStack_e0 = 0x101;
    PcCmd(auStack_e8);
    FUN_0c130d20(6,0x2cbe2fa8,0x2cbe266c,0x2cd3c49c,uRam2011eb04);
    if (cRam2011eb30 == '\0') {
LAB_0c5948e4:
      uVar1 = uRam2011eb2c;
      uVar5 = uRam2011eb1d;
      func_0x0c4c8980(auStack_e8,0,0xc0);
      auStack_e8[0] = 0xb;
      uStack_e0 = 0x103;
      uStack_d8 = uVar5;
      uStack_d4 = uVar1;
      PcCmd(auStack_e8);
      FUN_0c130d20(6,0x2cbe300c,0x2cbe266c,0x2cd3c49c,uRam2011eb00);
      if ((cRam2011eb39 != '\0') && (iVar2 == 1)) {
LAB_0c5949d4:
        uVar1 = uRam2011eb3a;
        uVar5 = uRam2011eb35;
        uRam2011eb08 = uRam2011eb3a;
        func_0x0c4c8980(auStack_e8,0,0xc0);
        uStack_d8 = uVar1;
        uStack_e0._0_1_ = 4;
        auStack_e8[0] = 0xb;
        uStack_d4 = uVar5;
        PcCmd(auStack_e8);
        FUN_0c130d20(6,0x2cbe2fec,0x2cbe266c,0x2cd3c49c,uRam2011eb08);
        func_0x0c4c8980(auStack_e8,0,0x28);
        FUN_0c568688(auStack_e8,0x28);
        if (cStack_c2 == '\0') {
          return;
        }
        uRam2011eb3e = 1;
        FUN_0c5686a4(0x2011eb18,0x28);
        iVar2 = FUN_0c31ae94(0x2cbe302c,0);
        iVar3 = FUN_0c31ae94(0x2cbe303c,0);
        iVar4 = FUN_0c31ae94(0x2cbe2ef8,0);
        if (iVar2 == 0) {
          return;
        }
        if (iVar3 == 0) {
          return;
        }
        if (iVar4 == 0) {
          return;
        }
        func_0x0c4c8980(auStack_198,0,0xb0);
        auStack_e8[0] = 5;
        uStack_14f = 1;
        uStack_e0 = CONCAT11(uStack_e0._1_1_,0x19);
        func_0x0c4c8db0(&uStack_d8,auStack_198,0xb0);
        PcCmd(auStack_e8);
        return;
      }
      goto LAB_0c594860;
    }
    if (iVar2 == 1) goto LAB_0c594986;
  }
  else {
    if (iVar2 == 1) {
      func_0x0c4c8980(auStack_e8,0,0xc0);
      uStack_d8 = uVar1;
      uStack_e0 = CONCAT11(uStack_e0._1_1_,1);
      auStack_e8[0] = 0xb;
      uStack_d4 = uVar5;
      PcCmd(auStack_e8);
      FUN_0c130d20(6,0x2cbe2fa8,0x2cbe266c,0x2cd3c49c,uRam2011eb04);
      uVar1 = uRam2011eb2c;
      uVar5 = uRam2011eb1d;
      if (cRam2011eb30 == '\0') {
        func_0x0c4c8980(auStack_e8,0,0xc0);
        uStack_e0 = 0x103;
        auStack_e8[0] = 0xb;
        uStack_d8 = uVar5;
        uStack_d4 = uVar1;
        PcCmd(auStack_e8);
        uVar5 = 0x2cbe300c;
      }
      else {
LAB_0c594986:
        uVar1 = uRam2011eb2c;
        uVar5 = uRam2011eb1d;
        uRam2011eb00 = uRam2011eb31;
        func_0x0c4c8980(auStack_e8,0,0xc0);
        uStack_e0 = CONCAT11(uStack_e0._1_1_,3);
        auStack_e8[0] = 0xb;
        uStack_d8 = uVar5;
        uStack_d4 = uVar1;
        PcCmd(auStack_e8);
        uVar5 = 0x2cbe2fcc;
      }
      FUN_0c130d20(6,uVar5,0x2cbe266c,0x2cd3c49c,uRam2011eb00);
      if (cRam2011eb39 != '\0') goto LAB_0c5949d4;
      goto LAB_0c594860;
    }
    func_0x0c4c8980(auStack_e8,0,0xc0);
    uStack_d4 = uVar5;
    auStack_e8[0] = 0xb;
    uStack_d8 = uVar1;
    uStack_e0 = 0x101;
    PcCmd(auStack_e8);
    FUN_0c130d20(6,0x2cbe2fa8,0x2cbe266c,0x2cd3c49c,uRam2011eb04);
    if (cRam2011eb30 == '\0') goto LAB_0c5948e4;
  }
  uVar1 = uRam2011eb2c;
  uVar5 = uRam2011eb1d;
  func_0x0c4c8980(auStack_e8,0,0xc0);
  uStack_e0 = 0x103;
  auStack_e8[0] = 0xb;
  uStack_d8 = uVar5;
  uStack_d4 = uVar1;
  PcCmd(auStack_e8);
  FUN_0c130d20(6,0x2cbe300c,0x2cbe266c,0x2cd3c49c,uRam2011eb00);
LAB_0c594860:
  uVar1 = uRam2011eb3a;
  uVar5 = uRam2011eb35;
  func_0x0c4c8980(auStack_e8,0,0xc0);
  uStack_e0 = 0x104;
  auStack_e8[0] = 0xb;
  uStack_d4 = uVar5;
  uStack_d8 = uVar1;
  PcCmd(auStack_e8);
  FUN_0c130d20(6,0x2cbe3050,0x2cbe266c,0x2cd3c49c,uRam2011eb08);
  uRam2011eb3e = 0;
  FUN_0c5686a4(0x2011eb18,0x28);
  func_0x0c4c8980(auStack_198,0,0xb0);
  auStack_e8[0] = 5;
  uStack_e0 = CONCAT11(uStack_e0._1_1_,0x19);
  func_0x0c4c8db0(&uStack_d8,auStack_198,0xb0);
  PcCmd(auStack_e8);
  return;
}


