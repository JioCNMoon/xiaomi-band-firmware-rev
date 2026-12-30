// FUN_0c30ea40 @ 0xc30ea40  (thumb)

void FUN_0c30ea40(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)(param_2 + param_3);
  puVar2 = param_1 + param_3;
  for (; param_1 != puVar2; param_1 = param_1 + 1) {
    puVar1 = puVar1 + -1;
    *param_1 = *puVar1;
  }
  return;
}


