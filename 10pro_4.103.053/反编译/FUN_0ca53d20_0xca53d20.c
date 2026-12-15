// FUN_0ca53d20 @ 0xca53d20  (thumb)

void FUN_0ca53d20(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(iRam200b8060 + 0x74);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar3;
  }
  puVar2 = (undefined4 *)0x20132b00;
  puVar1 = puVar3 + 0x62;
  do {
    puVar2 = puVar2 + -1;
    if (((code *)*puVar2 != (code *)0x0) && (puVar1[-1] != 0)) {
      (*(code *)*puVar2)();
    }
    puVar1 = puVar1 + -1;
    *puVar1 = 0;
  } while (puVar1 != puVar3 + 0x5a);
  return;
}


