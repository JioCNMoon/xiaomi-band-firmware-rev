// FUN_0cac4a9c @ 0xcac4a9c  (thumb)

void FUN_0cac4a9c(short *param_1,uint param_2,undefined2 *param_3,undefined2 param_4)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  
  sVar3 = *param_1;
  *param_3 = param_4;
  for (uVar2 = 1; uVar2 < param_2; uVar2 = uVar2 + 1 & 0xffff) {
    param_1 = param_1 + 1;
    sVar1 = *param_1;
    if (sVar1 < sVar3) {
      *param_3 = (short)uVar2;
    }
    if (sVar1 < sVar3) {
      sVar3 = sVar1;
    }
  }
  return;
}


