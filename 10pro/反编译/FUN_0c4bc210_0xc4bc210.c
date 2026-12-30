// FUN_0c4bc210 @ 0xc4bc210  (thumb)

void FUN_0c4bc210(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  
  puVar2 = (undefined1 *)0x200d47b8;
  pbVar3 = *(byte **)(param_1 + 0x18);
  while (iVar1 = FUN_0c4c05c8(*puVar2), iVar1 == 0) {
    puVar2 = puVar2 + 0x40;
    if (puVar2 == (undefined1 *)0x200d48f8) {
      return;
    }
  }
  if (puVar2[1] == '\x02') {
    return;
  }
  if (1 < *pbVar3 - 1) {
    return;
  }
  FUN_0c130d20(6,0x2cbb1158,0x2cb7aa24,0x2cd26b58,(uint)*pbVar3);
  FUN_0c4bc0c4();
  return;
}


