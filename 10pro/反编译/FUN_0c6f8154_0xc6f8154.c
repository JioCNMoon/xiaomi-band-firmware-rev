// FUN_0c6f8154 @ 0xc6f8154  (thumb)

void FUN_0c6f8154(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)0x20138c88;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(param_1);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 5);
  return;
}


