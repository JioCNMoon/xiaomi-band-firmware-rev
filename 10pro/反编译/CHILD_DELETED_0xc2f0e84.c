// CHILD_DELETED @ 0xc2f0e84  (thumb)

uint CHILD_DELETED(uint param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  
  uVar2 = param_1;
  if ((param_1 != 0) && (uVar2 = *(uint *)(param_1 + 0xa8), uVar2 != 0)) {
    FUN_0c2e9770(uVar2,0,param_2);
    uVar3 = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0xa8) = 0;
    CURLOPT_TLSAUTH_PASSWORD(param_1,uVar3);
    cVar1 = FUN_0c2ec47c(param_1,auStack_2d4,0xc6);
    uVar2 = (uint)(cVar1 == '\0' && cStack_2c8 == '\0');
  }
  return uVar2;
}


