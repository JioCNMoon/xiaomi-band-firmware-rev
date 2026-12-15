// FUN_0c1aae48 @ 0xc1aae48  (thumb)

void FUN_0c1aae48(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_0c1b1860(param_1,0x2cbbcff0,4);
  FUN_0c1aa528(param_1,uVar1);
  iVar3 = 1;
  puVar4 = (undefined4 *)0x2cd75f38;
  do {
    puVar4 = puVar4 + 1;
    iVar2 = FUN_0c1b19a8(param_1,*puVar4);
    FUN_0c1aa528(param_1,iVar2);
    *(char *)(iVar2 + 6) = (char)iVar3;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x17);
  return;
}


