// FUN_0c594628 @ 0xc594628  (thumb)

void FUN_0c594628(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if ((puVar1 != (undefined4 *)0x0) && (*(char *)(puVar1 + 2) == '\a')) {
    FUN_0c130d20(6,0x2cbdaa0c,0x2cbe2f38,0x2cd3c438,*(undefined1 *)((int)puVar1 + 9),puVar1[1],
                 *puVar1);
    FUN_0c5988c8(puVar1);
    return;
  }
  return;
}


