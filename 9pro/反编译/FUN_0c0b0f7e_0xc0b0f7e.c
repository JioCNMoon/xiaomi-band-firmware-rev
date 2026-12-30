// FUN_0c0b0f7e @ 0xc0b0f7e  (thumb)

void FUN_0c0b0f7e(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1 + param_2 + 0x3fffffff;
  for (; param_1 <= puVar3; param_1 = param_1 + 1) {
    uVar1 = FUN_0c09f98c(*param_1);
    uVar2 = FUN_0c09f98c(*puVar3);
    *param_1 = uVar2;
    *puVar3 = uVar1;
    puVar3 = puVar3 + -1;
  }
  return;
}


