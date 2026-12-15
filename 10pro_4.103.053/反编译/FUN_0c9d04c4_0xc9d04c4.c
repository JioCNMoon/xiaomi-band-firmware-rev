// FUN_0c9d04c4 @ 0xc9d04c4  (thumb)

void FUN_0c9d04c4(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = (undefined4 *)0x20121e00;
  do {
    if (iVar3 < 0x10) {
      uVar1 = *(undefined4 *)(iVar3 * 4 + 0x2ce1db90);
    }
    else {
      uVar1 = 0xc9d04b9;
    }
    iVar3 = iVar3 + 1;
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 != 0x5e);
  uRame000ed08 = 0x20121e00;
  return;
}


