// FUN_0c6dbdee @ 0xc6dbdee  (thumb)

void FUN_0c6dbdee(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_1 = param_3;
  puVar1 = (undefined4 *)*param_2;
  uVar3 = *puVar1;
  uVar2 = puVar1[1];
  *param_2 = (int)(puVar1 + 2);
  param_1[1] = uVar3;
  param_1[2] = uVar2;
  param_1[3] = &UNK_0c79bcd9;
  return;
}


