// FUN_0c135544 @ 0xc135544  (thumb)

void FUN_0c135544(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0c135438();
  puVar3 = (undefined4 *)0x200f37c8;
  puVar2 = (undefined4 *)(iVar1 + 0x30);
  do {
    puVar3 = puVar3 + -1;
    if (((code *)*puVar3 != (code *)0x0) && (puVar2[-1] != 0)) {
      (*(code *)*puVar3)();
    }
    puVar2 = puVar2 + -1;
    *puVar2 = 0;
  } while (puVar2 != (undefined4 *)(iVar1 + 0x10));
  return;
}


