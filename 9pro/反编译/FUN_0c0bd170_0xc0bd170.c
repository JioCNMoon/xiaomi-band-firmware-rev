// FUN_0c0bd170 @ 0xc0bd170  (thumb)

void FUN_0c0bd170(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_0c0bce44(param_1,param_3,param_3,param_4,param_4);
  FUN_0c0bce44(param_2 + 0x20,param_3 + 8);
  puVar1 = param_1;
  puVar3 = param_2;
  puVar4 = param_1;
  do {
    puVar2 = puVar1 + -2;
    *puVar3 = puVar1[0x1e];
    puVar3[1] = puVar1[0x1f];
    puVar4[0x20] = param_2[0x3e];
    puVar4[0x21] = param_2[0x3f];
    param_2 = param_2 + -2;
    puVar4[0x40] = *puVar4;
    puVar4[0x41] = puVar4[1];
    puVar3[0x40] = *puVar3;
    puVar3[0x41] = puVar3[1];
    puVar1 = puVar2;
    puVar3 = puVar3 + 2;
    puVar4 = puVar4 + 2;
  } while (puVar2 != param_1 + -0x20);
  return;
}


