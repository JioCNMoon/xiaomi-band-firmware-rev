// FUN_0c6fd5da @ 0xc6fd5da  (thumb)

void FUN_0c6fd5da(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  for (uVar2 = param_2; (uVar2 & 0xff000000) == 0; uVar2 = uVar2 << 8) {
    uVar1 = uVar1 + 8;
  }
  for (; -1 < (int)uVar2; uVar2 = uVar2 << 1) {
    uVar1 = uVar1 + 1;
  }
  *param_1 = uVar1;
  param_2 = param_2 << (uVar1 & 0xff);
  param_1[1] = param_2;
  uVar2 = FUN_0c6fd512(param_2,0);
  param_1[3] = uVar2;
  return;
}


