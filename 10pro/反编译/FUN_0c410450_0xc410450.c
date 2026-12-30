// FUN_0c410450 @ 0xc410450  (thumb)

void FUN_0c410450(char *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined4 uStack_1c;
  
  uRam2010dab8 = 1;
  uRam2010dac0 = 0;
  cVar4 = *param_1;
  if (cVar4 == 'B') {
    FUN_0c130d20(6,0x2cb8d32c,0x2cb8d31c,0x2cd1b3d0,param_1 + 1);
    uVar2 = FUN_0c12bcd8(param_1 + 1);
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    uRam200cee10 = uVar2;
    uRam2010daa8 = uVar2;
    uRam2010dac4 = uVar2;
    uVar3 = MIN_VALUE();
    if (uVar3 <= uVar2) {
      uRam2010dac0 = 1;
    }
    cVar4 = *param_1;
  }
  if (cVar4 == 'Z') {
    FUN_0c130d20(6,0x2cb8d344,0x2cb8d31c,0x2cd1b3d0,param_1 + 1);
    uVar2 = FUN_0c12bcd8(param_1 + 1);
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    uRam2010dab6 = (undefined2)uVar2;
    uRam200cee78 = uVar2;
    uRam2010dace = uRam2010dab6;
    uVar3 = EPSILON();
    if (uVar3 <= uVar2) {
      uRam2010dac0 = 8;
    }
    cVar4 = *param_1;
  }
  if (cVar4 == 'K') {
    FUN_0c130d20(6,0x2cb8d35c,0x2cb8d31c,0x2cd1b3d0,param_1 + 1);
    uVar2 = FUN_0c12bcd8(param_1 + 1);
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    fRam2010dab0 = (float)(longlong)(int)uVar2;
    uRam200ceda8 = uVar2;
    fRam2010dac8 = fRam2010dab0;
    uVar3 = MAX_VALUE();
    if (uVar3 <= uVar2) {
      uRam2010dac0 = 2;
    }
    cVar4 = *param_1;
  }
  if (cVar4 == 'Q') {
    FUN_0c130d20(6,0x2cb8d374,0x2cb8d31c,0x2cd1b3d0,param_1 + 1);
    uVar2 = FUN_0c12bcd8(param_1 + 1);
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    uRam2010dab4 = (undefined2)uVar2;
    uRam200ceee0 = uVar2;
    uRam2010dacc = uRam2010dab4;
    uVar3 = POSITIVE_INFINITY();
    if (uVar3 <= uVar2) {
      uRam2010dac0 = 4;
    }
    cVar4 = *param_1;
  }
  if (cVar4 == 'J') {
    uRam2010dab8 = 2;
    cVar4 = *param_1;
  }
  if (cVar4 == 'W') {
    uRam2010dab8 = 0x11;
  }
  uStack_1c = 0;
  iVar1 = FUN_0c22965c(0x2cd4648c,0,&uStack_1c,1,0);
  if (-1 < iVar1) {
    FUN_0c2297a0(iVar1,0x2010dab8,uRam2cd46490);
    FUN_0c229650(iVar1);
  }
  uStack_1c = 0;
  iVar1 = FUN_0c2296fc(0x2cdc30b0,0x2010daa0,&uStack_1c,1,0);
  if (-1 < iVar1) {
    FUN_0c229650();
  }
  return;
}


