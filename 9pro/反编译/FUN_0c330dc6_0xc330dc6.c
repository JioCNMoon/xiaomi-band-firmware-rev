// FUN_0c330dc6 @ 0xc330dc6  (thumb)

void FUN_0c330dc6(undefined1 *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = param_1 + param_2;
  puVar2 = param_1 + (param_2 >> 1);
  for (; param_1 != puVar2; param_1 = param_1 + 1) {
    uVar1 = *param_1;
    puVar3 = puVar3 + -1;
    *param_1 = *puVar3;
    *puVar3 = uVar1;
  }
  return;
}


