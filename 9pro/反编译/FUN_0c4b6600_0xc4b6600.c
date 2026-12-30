// FUN_0c4b6600 @ 0xc4b6600  (thumb)

void FUN_0c4b6600(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_1 = 0;
  puVar1 = (undefined4 *)*param_2;
  uVar3 = *puVar1;
  uVar2 = puVar1[1];
  *param_2 = (int)(puVar1 + 2);
  param_1[1] = uVar3;
  param_1[2] = uVar2;
  param_1[3] = &UNK_0c5364ed;
  return;
}


