// FUN_0c52b44c @ 0xc52b44c  (thumb)

void FUN_0c52b44c(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  if (cRam200d8860 != '\0') {
    FUN_0c9e5048(0x2ccdb900,&UNK_0c5e9f81,0);
    cRam200d8860 = '\0';
  }
  FUN_0c529fe0(param_1,param_2);
  if ((bRam2011942e == 0) && (iVar1 = FUN_0c44d08c(), iVar1 != 0)) {
    FUN_0c130d20(3,0x2cbc9cf4,0x2cb891ac,0x2cd2e4cc);
    return;
  }
  iVar2 = FUN_0c44d08c();
  uVar5 = (uint)bRam2011942e;
  iVar1 = iVar2;
  uVar6 = uVar5;
  FUN_0c130d20(3,0x2cbc9d2c,0x2cb891ac,0x2cd2e4cc,iVar2,uVar5);
  if ((iVar2 != 0) && (uVar5 == 0)) {
    FUN_0c130d20(3,0x2cbc9d64,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
    return;
  }
  if (bRam2011942e != 0) {
    FUN_0c130d20(3,0x2cbc9d84,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
    FUN_0c130d20(3,0x2cbc9bbc,0x2cb891ac,0x2cd2e478);
    FUN_0c2239dc(0x201193a0);
    FUN_0c31ba0c();
    uRam20119396 = 0;
    uRam20119398 = 0;
    if (iRam20119428 != 0) {
      aod_alarm_cb();
      iRam20119428 = 0;
    }
    bRam2011942e = 0;
  }
  if (param_2 - 1U < 0x32) {
    FUN_0c130d20(3,0x2cbc9db8,0x2cb891ac,0x2cd2e4cc,param_2,uVar6);
    FUN_0c52b2f4(param_2);
    bRam2011942e = 1;
    return;
  }
  FUN_0c130d20(3,0x2cb8747c,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
  if (param_2 == 0) {
    if (param_1 == 1) {
      FUN_0c130d20(3,0x2cb87490,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
      uVar4 = 0x38;
      goto LAB_0c52b584;
    }
    if (param_1 != 3) {
      FUN_0c130d20(3,0x2cb87490,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
      if (param_1 == 7) {
        iVar1 = FUN_0c9e0bc4();
        if (iVar1 == 2) {
          uVar4 = 2;
        }
        else {
          uVar4 = 1;
        }
        FUN_0c31b948(0x1a,uVar4,0);
        bRam2011942e = 1;
        return;
      }
      if (param_1 == 5) {
        iVar1 = FUN_0c9e0bc4();
        if (iVar1 == 2) {
          uVar4 = 2;
        }
        else {
          uVar4 = 1;
        }
        FUN_0c31b948(0x15,uVar4,0);
        bRam2011942e = 1;
        return;
      }
      if ((param_1 & 0xfffffffd) != 1) {
        iVar1 = FUN_0c9e0bc4();
        if (iVar1 == 2) {
          uVar3 = 0x23;
          uVar4 = 2;
        }
        else {
          uVar4 = 1;
          uVar3 = 0x21;
        }
        FUN_0c31b948(uVar3,uVar4,0);
        bRam2011942e = 1;
        return;
      }
      uVar4 = 0x21;
      goto LAB_0c52b584;
    }
code_r0x0c52b5c8:
    FUN_0c130d20(3,0x2cb87490,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
    uVar4 = 0x2a;
  }
  else {
    if (9 < param_2 - 0xf0U) {
      FUN_0c130d20(3,0x2cbc9ddc,0x2cb891ac,0x2cd2e498,param_2,uVar6);
      return;
    }
    switch(param_2) {
    case 0xf1:
      FUN_0c130d20(3,0x2cb87490,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
      uVar4 = 0x31;
      break;
    case 0xf2:
      goto code_r0x0c52b5c8;
    case 0xf3:
      FUN_0c130d20(3,0x2cb87490,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
      uVar4 = 0x24;
      break;
    case 0xf4:
      FUN_0c130d20(3,0x2cb87490,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
      uVar4 = 0x23;
      break;
    case 0xf5:
      FUN_0c130d20(3,0x2cb87490,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
      uVar4 = 0x22;
      break;
    case 0xf6:
      FUN_0c130d20(3,0x2cb87490,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
      uVar4 = 0x20;
      break;
    case 0xf7:
      FUN_0c130d20(3,0x2cb87490,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
      uVar4 = 0x27;
      break;
    case 0xf8:
      FUN_0c130d20(3,0x2cb87490,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
      uVar4 = 0x2d;
      break;
    case 0xf9:
      FUN_0c130d20(3,0x2cb87490,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
      uVar4 = 0x1f;
      break;
    default:
      FUN_0c130d20(3,0x2cb87490,0x2cb891ac,0x2cd2e4cc,iVar1,uVar6);
      uVar4 = 0x28;
    }
  }
LAB_0c52b584:
  iVar1 = FUN_0c9e0bc4();
  if (iVar1 == 2) {
    uVar3 = 2;
  }
  else {
    uVar3 = 1;
  }
  FUN_0c31b948(uVar4,uVar3,0);
  bRam2011942e = 1;
  return;
}


