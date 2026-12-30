// FUN_0c64dd2c @ 0xc64dd2c  (thumb)

undefined4 FUN_0c64dd2c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      iVar2 = FUN_0c2e8f5c(*(undefined4 *)(iVar4 + 0x30),param_1);
      if (iVar2 == 0) {
        uVar3 = FUN_0c2f051c(*(undefined4 *)(*(int *)(iVar4 + 0x30) + 0xc),param_2);
        return uVar3;
      }
      piVar1 = (int *)(iVar4 + 4);
      iVar4 = *piVar1;
    } while (*piVar1 != 0x200df4ec);
  }
  return 1;
}


