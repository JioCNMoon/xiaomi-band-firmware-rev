// FUN_0c4fabe8 @ 0xc4fabe8  (thumb)

void FUN_0c4fabe8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)0x200efeb4;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(param_1);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 5);
  return;
}


