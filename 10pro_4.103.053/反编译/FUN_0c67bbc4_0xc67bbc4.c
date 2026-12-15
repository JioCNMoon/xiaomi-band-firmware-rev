// FUN_0c67bbc4 @ 0xc67bbc4  (thumb)

void FUN_0c67bbc4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0x12) {
    return;
  }
  if ((iRam20107c2c != 0) && (*(int *)(iRam20107c2c + 4) != 0)) {
    FUN_0c390d98(0xc67b391,0,param_3,*(int *)(iRam20107c2c + 4),param_4);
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


