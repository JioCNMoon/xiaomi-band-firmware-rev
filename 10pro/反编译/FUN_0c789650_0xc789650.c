// FUN_0c789650 @ 0xc789650  (thumb)

void FUN_0c789650(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_1a4 [384];
  undefined1 auStack_24 [8];
  
  if (param_2 == 0) {
    return;
  }
  puVar1 = auStack_1a4;
  puVar2 = param_1;
  do {
    FUN_0c12a83c(puVar1,0x2cc8644c,*puVar2);
    puVar1 = puVar1 + 3;
    if (puVar2 + 1 == param_1 + param_2) {
      return;
    }
    puVar2 = puVar2 + 1;
  } while (puVar1 != auStack_24);
  return;
}


