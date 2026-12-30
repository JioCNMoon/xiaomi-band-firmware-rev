// FUN_0c467bbc @ 0xc467bbc  (thumb)

void FUN_0c467bbc(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((((*(ushort *)(param_1 + 8) - 0xb < 2) ||
       (uVar5 = uRam20110ecc, *(ushort *)(param_1 + 8) == 9)) &&
      (iVar2 = func_0x0c4c8310(param_1), uVar5 = uRam20110ecc, iVar2 != 0)) &&
     (uVar5 = *(uint *)(iVar2 + 0x20), (int)(uVar5 + 0x1e0) < 0 == SCARRY4(uVar5,0x1e0))) {
    sVar1 = *(short *)(param_1 + 8);
    if (sVar1 == 0xc) {
      if (0xfffffe20 < uVar5) {
        if ((int)(uVar5 - uRam20110ecc) < 0) {
          if ((iRam20110ed8 != 0) && (cRam20110edc != '\x04')) {
            cRam20110edc = 4;
            uRam20110ecc = uVar5;
            func_0x0c4c7fa0(iRam20110ed8,0x2cb9de70);
            return;
          }
        }
        else if (((uVar5 != uRam20110ecc) && (iRam20110ed8 != 0)) && (cRam20110edc != '\b')) {
          cRam20110edc = 8;
          uRam20110ecc = uVar5;
          func_0x0c4c7fa0(iRam20110ed8,0x2cb9de98);
          return;
        }
      }
    }
    else if (sVar1 == 0xb) {
      if (uVar5 == 0) {
        uRam20110ecc = uVar5;
        FUN_0c130d20(6,0x2cb9ded4,0x2cb9dec4,0x2cd218e8);
        if ((iRam20110ed8 != 0) && (cRam20110edc != '\0')) {
          cRam20110edc = '\0';
          func_0x0c4c7fa0(iRam20110ed8,0x2cb9dd3c);
        }
        FUN_0c7a0608(&UNK_0c526a19,0);
        FUN_0c7a0608(&UNK_0c52778d,0);
        func_0x0c4c80f0(uRam20110ee4);
        func_0x0c4c82c0(uRam20110ee4);
        if (iRam20110ed4 != 0) {
          FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd218cc);
          func_0x0c4c8de8(iRam20110ed4);
          iRam20110ed4 = 0;
        }
        uRam20110ed1 = 1;
        iVar2 = FUN_0c465968();
        if (iVar2 != 0) {
          FUN_0c465954(0);
          FUN_0c467b14();
        }
        cRam20110ec8 = 1;
        return;
      }
      if (uVar5 == 0xfffffe20) {
        uRam20110ecc = uVar5;
        FUN_0c130d20(6,0x2cb9def4,0x2cb9dec4,0x2cd218e8);
        if (cRam20110ee0 != '\0') {
          cRam20110ee0 = '\0';
          uVar4 = func_0x0c4c7ed0(&UNK_0c5265dd,1);
          func_0x0c4c7a28(uVar4,1);
        }
        if (cRam20110ec8 != '\0') {
          cRam20110ec8 = '\0';
          FUN_0c130d20(3,0x2cb9df2c,0x2cb9d7e0,0x2cd218e8);
          FUN_0c4033fc(2);
        }
        func_0x0c4c7ba8(uRam20110ee4);
        FUN_0c7a0608(&UNK_0c527849,0);
        if (iRam20110ed4 != 0) {
          FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd218cc);
          func_0x0c4c8de8(iRam20110ed4);
          iRam20110ed4 = 0;
        }
        iVar2 = FUN_0c4650a4();
        if (iVar2 != 0) {
          FUN_0c465090(0);
          iVar2 = FUN_0c9daefc();
          if ((iVar2 != 0) && (iRam20110ee8 != 0)) {
            FUN_0c99d07c();
            FUN_0c130d20(6,0x2cb9dc24,0x2cb9d7e0,0x2cd2173c);
            iVar2 = FUN_0c4650a4();
            if (iVar2 != 0) {
              FUN_0c465070();
            }
          }
          FUN_0c465080();
        }
        uRam20110ed1 = 0;
        return;
      }
    }
    else if (sVar1 == 9) {
      if (uVar5 == 0xfffffe20) {
        uRam20110ecc = uVar5;
        FUN_0c130d20(6,0x2cb9df54,0x2cb9dec4,0x2cd218e8);
        if (iRam20110ee8 != 0) {
          iVar2 = func_0x0c4c86e0(iRam20110ee8,0xffffffff);
          if (iVar2 != 0) {
            iVar3 = func_0x0c4c79a8();
            iVar2 = func_0x0c4c79b0(iVar2);
            func_0x0c4c8800(iRam20110ee8,0,iVar2 + iVar3);
          }
          FUN_0c130d20(6,0x2cb9dc98,0x2cb9d7e0,0x2cd21718);
        }
      }
      else {
        if (uVar5 != 0) {
          uRam20110ecc = uVar5;
          return;
        }
        uRam20110ecc = uVar5;
        FUN_0c130d20(6,0x2cb9df8c,0x2cb9dec4,0x2cd218e8);
      }
      uVar5 = uRam20110ecc;
      if (iRam20110ed4 == 0) {
        FUN_0c467640();
        uVar5 = uRam20110ecc;
      }
    }
  }
  uRam20110ecc = uVar5;
  return;
}


