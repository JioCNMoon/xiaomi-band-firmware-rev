// FUN_0c70c71c @ 0xc70c71c  (thumb)

int FUN_0c70c71c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_50 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == param_4) {
    if (1 < param_2) {
      iVar2 = 0;
      do {
        aiStack_50[0] = iRam2cdd5b34;
        aiStack_50[1] = uRam2cdd5b38;
        aiStack_50[2] = uRam2cdd5b3c;
        aiStack_50[3] = uRam2cdd5b40;
        uStack_40 = uRam2cdd5b44;
        uStack_3c = uRam2cdd5b48;
        uStack_38 = uRam2cdd5b4c;
        uStack_34 = uRam2cdd5b50;
        iVar3 = iVar2 + 1;
        uStack_30 = uRam2cdd5b54;
        uStack_2c = uRam2cdd5b58;
        uStack_28 = uRam2cdd5b5c;
        uStack_24 = uRam2cdd5b60;
        if ((iVar3 == 2) && (iVar1 = FUN_0c909070(0x7d9), iVar1 != 0)) {
          iVar2 = 0x1d;
        }
        else {
          iVar2 = aiStack_50[iVar2];
        }
        param_3 = param_3 + iVar2;
        iVar2 = iVar3;
      } while (iVar3 != param_2 + -1);
    }
    iVar2 = FUN_0c909070(0x7d9);
    if (iVar2 == 0) {
      iVar2 = 0x1c;
    }
    else {
      iVar2 = 0x1d;
    }
    return param_3 - (iVar2 + 0x14d);
  }
  iVar2 = 0x7da;
  FUN_0c909070(param_4);
  iVar3 = 4;
  if (0x7da < param_1) {
    do {
      while( true ) {
        iVar1 = FUN_0c909070(iVar2);
        iVar2 = iVar2 + 1;
        if (iVar1 == 0) break;
        iVar3 = iVar3 + 0x16e;
        if (param_1 == iVar2) goto LAB_0c70c754;
      }
      iVar3 = iVar3 + 0x16d;
    } while (param_1 != iVar2);
  }
LAB_0c70c754:
  if (1 < param_2) {
    if (param_2 != 2) {
      if (param_2 == 3) {
        iVar3 = iVar3 + 0x3b;
      }
      else if (param_2 == 4) {
        iVar3 = iVar3 + 0x5a;
      }
      else if (param_2 == 5) {
        iVar3 = iVar3 + 0x78;
      }
      else if (param_2 == 6) {
        iVar3 = iVar3 + 0x97;
      }
      else if (param_2 == 7) {
        iVar3 = iVar3 + 0xb5;
      }
      else if (param_2 == 8) {
        iVar3 = iVar3 + 0xd4;
      }
      else if (param_2 == 9) {
        iVar3 = iVar3 + 0xf3;
      }
      else if (param_2 == 10) {
        iVar3 = iVar3 + 0x111;
      }
      else if (param_2 == 0xb) {
        iVar3 = iVar3 + 0x130;
      }
      else if (param_2 == 0xc) {
        iVar3 = iVar3 + 0x14e;
      }
      else {
        iVar3 = iVar3 + 0x16d;
      }
      param_3 = param_3 + iVar3;
      iVar2 = FUN_0c909070(param_1);
      if (iVar2 != 0) {
        param_3 = param_3 + 1;
      }
      return param_3;
    }
    iVar3 = iVar3 + 0x1f;
  }
  FUN_0c909070(param_1);
  return param_3 + iVar3;
}


