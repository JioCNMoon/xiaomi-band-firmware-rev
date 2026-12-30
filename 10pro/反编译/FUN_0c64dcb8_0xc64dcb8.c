// FUN_0c64dcb8 @ 0xc64dcb8  (thumb)

undefined4 FUN_0c64dcb8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      iVar1 = FUN_0c2e8f5c(*(undefined4 *)(iVar3 + 0x30),param_1);
      if (iVar1 == 0) {
        FUN_0c64cddc(iVar3 + 0x10,8);
        FUN_0c64cddc(iVar3 + 0x10,5);
        return 0;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != 0x200df4ec);
  }
  uVar2 = FUN_0c2e8f98(param_1);
  FUN_0c130d20(6,0x2cc15158,0x2cb9da58,0x2cd4ac40,uVar2);
  return 0xffffffff;
}


