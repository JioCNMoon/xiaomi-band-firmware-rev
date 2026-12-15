// FUN_0caddc4c @ 0xcaddc4c  (thumb)

float FUN_0caddc4c(undefined4 *param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fVar5;
  undefined4 *puVar2;
  
  puVar4 = (undefined4 *)(param_3 + 0xdb0);
  puVar1 = param_1;
  puVar3 = puVar4;
  do {
    puVar2 = puVar1 + 1;
    *puVar3 = *puVar1;
    puVar1 = puVar2;
    puVar3 = puVar3 + 1;
  } while (puVar2 != param_1 + param_2);
  func_0x0cbbb478(puVar4,param_2,4,0xcaddbf5,param_4);
  fVar5 = (float)puVar4[(int)param_2 >> 1];
  if ((param_2 & 1) == 0) {
    fVar5 = ((float)(puVar4 + ((int)param_2 >> 1))[-1] + fVar5) * 0.5;
  }
  return fVar5;
}


