// FUN_0c468900 @ 0xc468900  (thumb)

void FUN_0c468900(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char acStack_19 [5];
  
  if (cRam20110f02 != '\0') {
    FUN_0c9d988c(param_1,0xffffffff,0);
    return;
  }
  iVar1 = FUN_0c52af84();
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb9e0d4,0x2cb891ac,0x2cd21a7c);
    FUN_0c52b1e0();
    FUN_0c52af70(0);
  }
  if (param_2 == 0) {
    acStack_19[0] = '\b';
    iVar1 = FUN_0c52b0a8(0x2cb9e100,acStack_19);
    iVar2 = (int)acStack_19[0];
    FUN_0c130d20(3,0x2cb9e124,0x2cb891ac,0x2cd21a7c,iVar2);
  }
  else {
    acStack_19[0] = '\b';
    if (param_2 == 1) {
      iVar1 = FUN_0c52b0a8(0x2cb9e150,acStack_19);
      iVar2 = (int)acStack_19[0];
      FUN_0c130d20(3,0x2cb9e164,0x2cb891ac,0x2cd21a7c,iVar2);
    }
    else {
      iVar1 = FUN_0c52b0a8(0x2cb9e184,acStack_19);
      iVar2 = (int)acStack_19[0];
      FUN_0c130d20(3,0x2cb9e19c,0x2cb891ac,0x2cd21a7c,iVar2);
    }
  }
  if (iVar1 == -1) {
    FUN_0c130d20(3,0x2cb9e1c0,0x2cb891ac,0x2cd21a7c,iVar2);
    FUN_0c52b020(0);
    FUN_0c9d988c(param_1,8,0);
    return;
  }
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb9e1e8,0x2cb891ac,0x2cd21a7c,iVar2);
    FUN_0c52b020(1);
    FUN_0c52af98(0);
    FUN_0c9d988c(param_1,(int)acStack_19[0],1);
  }
  return;
}


