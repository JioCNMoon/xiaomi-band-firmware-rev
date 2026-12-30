// FUN_0c2f14e0 @ 0xc2f14e0  (thumb)

uint FUN_0c2f14e0(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  
  if (param_1 != 0) {
    uVar2 = *(uint *)(param_1 + 0xa4);
    if (uVar2 != 0) {
      FUN_0c2e9770(uVar2,0,param_2);
      CURLOPT_TLSAUTH_PASSWORD(param_1,*(undefined4 *)(param_1 + 0xa4));
      *(undefined4 *)(param_1 + 0xa4) = 0;
      cVar1 = FUN_0c2ec47c(param_1,auStack_2d4,0xf3);
      uVar2 = (uint)(cVar1 == '\0' && cStack_2c8 == '\0');
    }
    return uVar2;
  }
  return 7;
}


