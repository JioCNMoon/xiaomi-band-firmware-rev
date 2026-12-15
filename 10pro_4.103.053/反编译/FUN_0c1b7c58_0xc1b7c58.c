// FUN_0c1b7c58 @ 0xc1b7c58  (thumb)

uint FUN_0c1b7c58(int *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int aiStack_14 [2];
  
  pbVar1 = (byte *)(*(code *)param_1[2])(param_1[4],param_1[3],aiStack_14);
  if ((pbVar1 == (byte *)0x0) || (aiStack_14[0] == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_1 = aiStack_14[0] + -1;
    param_1[1] = (int)(pbVar1 + 1);
    uVar2 = (uint)*pbVar1;
  }
  return uVar2;
}


