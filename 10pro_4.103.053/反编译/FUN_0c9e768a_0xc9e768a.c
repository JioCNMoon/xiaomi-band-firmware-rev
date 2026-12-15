// FUN_0c9e768a @ 0xc9e768a  (thumb)

void FUN_0c9e768a(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = param_1;
  do {
    puVar1 = puVar2 + 1;
    FUN_0c9e2e5c(*puVar2);
    puVar2 = puVar1;
  } while (puVar1 != param_1 + param_2);
  return;
}


