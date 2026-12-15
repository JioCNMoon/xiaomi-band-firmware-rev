// FUN_0c6da854 @ 0xc6da854  (thumb)

undefined4 FUN_0c6da854(uint param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char acStack_131 [261];
  uint uStack_2c;
  
  pcVar1 = acStack_131 + 1;
  iVar2 = FUN_0c6e00c8();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6fb20,0x2cc6f468,0x2cdd2e94);
    return 0xffffffff;
  }
  uVar3 = FUN_0c54c948(0x2cc6fb48,0);
  FUN_0c6e2db8(iVar2,0);
  func_0x0c596e18(pcVar1,0,0x108);
  iVar4 = FUN_0c9873d0(iVar2,0x2cc4ae1c,0x2cdd2fc0,9,pcVar1);
  if (iVar4 != 0) {
    FUN_0ca4ef40(3,0,0x2cc6fb60,0x2cc6f468,0x2cdd2e94,iVar4);
    FUN_0c54c84c(0x2cc6fb48,uVar3);
    goto LAB_0c6da8cc;
  }
  if (((uStack_2c < 2) || (acStack_131[uStack_2c] != -0x70)) || (pcVar1[uStack_2c] != '\0')) {
    FUN_0ca4ef40(3,0,0x2cc6fbcc,0x2cc6f468,0x2cdd2e94);
    FUN_0c54c84c(0x2cc6fb48,uVar3);
  }
  else if ((int)(param_1 << 0x1f) < 0) {
    uVar5 = 0x2cc6fa74;
    uVar6 = 1;
    FUN_0ca4ef40(6,0,0x2cc6fb98,0x2cc6f468,0x2cdd2e94,0x2cc6fa74,1);
    iVar4 = FUN_0c6da6c4(iVar2,acStack_131[1],0x2cc6fa74,0,0);
    if (iVar4 == 0) {
      uVar3 = uVar3 | 1;
      goto LAB_0c6da950;
    }
LAB_0c6daa78:
    FUN_0ca4ef40(3,0,0x2cc6fbf8,0x2cc6f468,0x2cdd2e94,uVar5,uVar6);
    FUN_0c54c84c(0x2cc6fb48,uVar3);
  }
  else {
LAB_0c6da950:
    if ((int)(param_1 << 0x1e) < 0) {
      uVar5 = 0x2cc6fa98;
      uVar6 = 2;
      FUN_0ca4ef40(6,0,0x2cc6fb98,0x2cc6f468,0x2cdd2e94,0x2cc6fa98,2);
      iVar4 = FUN_0c6da6c4(iVar2,acStack_131[1],0x2cc6fa98,0,0);
      if (iVar4 != 0) goto LAB_0c6daa78;
      uVar3 = uVar3 | 2;
    }
    if ((int)(param_1 << 0x1d) < 0) {
      uVar5 = 0x2cc6fabc;
      uVar6 = 4;
      FUN_0ca4ef40(6,0,0x2cc6fb98,0x2cc6f468,0x2cdd2e94,0x2cc6fabc,4);
      iVar4 = FUN_0c6da6c4(iVar2,acStack_131[1],0x2cc6fabc,0,0);
      if (iVar4 != 0) goto LAB_0c6daa78;
      uVar3 = uVar3 | 4;
    }
    if ((int)(param_1 << 0x1c) < 0) {
      uVar5 = 0x2cc6fae0;
      uVar6 = 8;
      FUN_0ca4ef40(6,0,0x2cc6fb98,0x2cc6f468,0x2cdd2e94,0x2cc6fae0,8);
      iVar4 = FUN_0c6da6c4(iVar2,acStack_131[1],0x2cc6fae0,0,0);
      if (iVar4 != 0) goto LAB_0c6daa78;
      uVar3 = uVar3 | 8;
    }
    if ((int)(param_1 << 0x1b) < 0) {
      uVar5 = 0x2cc6fb04;
      uVar6 = 0x10;
      FUN_0ca4ef40(6,0,0x2cc6fb98,0x2cc6f468,0x2cdd2e94,0x2cc6fb04,0x10);
      iVar4 = FUN_0c6da6c4(iVar2,acStack_131[1],0x2cc6fb04,0,0);
      if (iVar4 != 0) goto LAB_0c6daa78;
      uVar3 = uVar3 | 0x10;
    }
    if ((int)(param_1 << 0x1a) < 0) {
      uVar5 = 0x2cc6fa54;
      uVar6 = 0x20;
      FUN_0ca4ef40(6,0,0x2cc6fb98,0x2cc6f468,0x2cdd2e94,0x2cc6fa54,0x20);
      iVar4 = FUN_0c6da6c4(iVar2,acStack_131[1],0x2cc6fa54,0,0);
      if (iVar4 != 0) goto LAB_0c6daa78;
      uVar3 = uVar3 | 0x20;
    }
    FUN_0c54c84c(0x2cc6fb48,uVar3);
  }
  FUN_0c9874c0(iVar2,acStack_131[1]);
LAB_0c6da8cc:
  FUN_0c6e2db8(iVar2,0x4c0);
  if ((param_1 & ~uVar3) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


