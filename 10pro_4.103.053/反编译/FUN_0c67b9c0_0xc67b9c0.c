// FUN_0c67b9c0 @ 0xc67b9c0  (thumb)

void FUN_0c67b9c0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  if (((iRam20107c2c != 0) && (*(char *)(iRam20107c2c + 0x45) != '\0')) &&
     (*(int *)(iRam20107c2c + 4) != 0)) {
    FUN_0c390d98(0xc67b391,0,*(char *)(iRam20107c2c + 0x45),*(int *)(iRam20107c2c + 4),in_r3);
    iVar1 = iRam20107c2c;
    *(undefined4 *)(iRam20107c2c + 0x10) = 0;
    func_0x0c597298(*(undefined4 *)(iVar1 + 4));
    FUN_0c895248(*(undefined4 *)(iRam20107c2c + 4));
    FUN_0c67b440();
    FUN_0c8948c8(*(undefined4 *)(iRam20107c2c + 4));
    iVar1 = iRam20107c2c;
    uVar2 = FUN_0c895d3c(*(undefined4 *)(iRam20107c2c + 4));
    *(undefined4 *)(iVar1 + 0x3c) = uVar2;
  }
  return;
}


