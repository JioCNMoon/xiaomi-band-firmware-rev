// AlexaResultType_ALEXA_ERROR_NETWORK @ 0xc633868  (thumb)

undefined4
AlexaResultType_ALEXA_ERROR_NETWORK(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [12];
  
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_18);
  if (iVar1 < 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    FUN_0c2ef804(param_1,auStack_18);
    uVar2 = 0;
  }
  return uVar2;
}


