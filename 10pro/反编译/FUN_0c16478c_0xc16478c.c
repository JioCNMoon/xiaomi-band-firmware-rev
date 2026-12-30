// FUN_0c16478c @ 0xc16478c  (thumb)

void FUN_0c16478c(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = (undefined4 *)0x200f9000;
  do {
    if (iVar3 < 0x10) {
      puVar1 = *(undefined **)(iVar3 * 4 + 0x2ccd44d0);
    }
    else {
      puVar1 = &UNK_0c224781;
    }
    iVar3 = iVar3 + 1;
    *puVar2 = puVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 != 0x5e);
  uRame000ed08 = 0x200f9000;
  return;
}


