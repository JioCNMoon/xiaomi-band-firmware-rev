// FUN_0c6e67dc @ 0xc6e67dc  (thumb)

float FUN_0c6e67dc(undefined4 *param_1,uint param_2,int param_3,undefined4 param_4)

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
  func_0x0c4c81d0(puVar4,param_2,4,&UNK_0c7a6785,param_4);
  fVar5 = (float)puVar4[(int)param_2 >> 1];
  if ((param_2 & 1) == 0) {
    fVar5 = ((float)(puVar4 + ((int)param_2 >> 1))[-1] + fVar5) * 0.5;
  }
  return fVar5;
}


