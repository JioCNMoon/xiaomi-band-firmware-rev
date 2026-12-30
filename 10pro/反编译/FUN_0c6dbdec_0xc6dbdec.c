// FUN_0c6dbdec @ 0xc6dbdec  (thumb)

void FUN_0c6dbdec(undefined4 *param_1,int *param_2)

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
  param_1[3] = &UNK_0c79bcd9;
  return;
}


