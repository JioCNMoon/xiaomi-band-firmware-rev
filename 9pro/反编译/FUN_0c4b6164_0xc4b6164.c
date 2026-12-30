// FUN_0c4b6164 @ 0xc4b6164  (thumb)

void FUN_0c4b6164(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_2 == (int *)0x0) {
    uVar1 = 0x3f800000;
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)*param_2;
    uVar3 = *puVar2;
    uVar1 = puVar2[1];
    *param_2 = (int)(puVar2 + 2);
  }
  *param_1 = uVar3;
  param_1[1] = uVar1;
  param_1[2] = &UNK_0c536009;
  return;
}


