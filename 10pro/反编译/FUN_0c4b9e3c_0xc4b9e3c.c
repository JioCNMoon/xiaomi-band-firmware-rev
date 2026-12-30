// FUN_0c4b9e3c @ 0xc4b9e3c  (thumb)

undefined4 FUN_0c4b9e3c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  iVar1 = FUN_0c4cde84();
  puVar4 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar4);
    if (iVar2 != 0) {
      iVar2 = FUN_0c4c05c8(*puVar4);
      goto joined_r0x0c4b9e90;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  iVar2 = FUN_0c4c05c8();
joined_r0x0c4b9e90:
  if (iVar2 == 0) {
    if (iVar1 != 0) {
      return 6;
    }
    FUN_0c130d20(4,0x2cbb0b34,0x2cb7aa24,0x2cd26ad0,param_1);
    uVar3 = 0xffff;
  }
  else {
    uVar3 = 8;
  }
  return uVar3;
}


