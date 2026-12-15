// FUN_0ca8d460 @ 0xca8d460  (thumb)

undefined4 FUN_0ca8d460(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (1 < param_2) {
    return 0xffffff8c;
  }
  bVar4 = param_2 == 0;
  param_1[0x1a] = param_2;
  uVar1 = 0x6a09e667;
  if (bVar4) {
    uVar3 = 0xbb67ae85;
  }
  else {
    uVar1 = 0xc1059ed8;
    uVar3 = 0x367cd507;
  }
  param_1[2] = uVar1;
  param_1[3] = uVar3;
  uVar1 = 0x3c6ef372;
  if (!bVar4) {
    uVar1 = 0x3070dd17;
  }
  uVar3 = 0xa54ff53a;
  uVar2 = 0x510e527f;
  if (!bVar4) {
    uVar3 = 0xf70e5939;
    uVar2 = 0xffc00b31;
  }
  param_1[5] = uVar3;
  param_1[6] = uVar2;
  param_1[4] = uVar1;
  uVar1 = 0x9b05688c;
  if (!bVar4) {
    uVar1 = 0x68581511;
  }
  uVar3 = 0x1f83d9ab;
  param_1[7] = uVar1;
  if (!bVar4) {
    uVar3 = 0x64f98fa7;
  }
  uVar1 = 0x5be0cd19;
  if (!bVar4) {
    uVar1 = 0xbefa4fa4;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[8] = uVar3;
  param_1[9] = uVar1;
  return 0;
}


