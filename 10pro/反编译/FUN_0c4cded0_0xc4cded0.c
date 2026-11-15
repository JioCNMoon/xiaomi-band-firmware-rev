// FUN_0c4cded0 @ 0xc4cded0  (FUN_0c3a2658)

undefined4 FUN_0c4cded0(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 < 0xa3) {
    iVar2 = 0;
    iVar3 = 0x2cd28368;
    iVar4 = *(int *)(iRam20114960 + param_1 * 0x14 + 8);
    do {
      piVar1 = (int *)(iVar3 + 8);
      iVar3 = iVar3 + 0x10;
      if (iVar4 == *piVar1) {
        return *(undefined4 *)(iVar2 * 0x10 + 0x2cd28370);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0xa3);
    func_0x0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,iVar4);
  }
  else {
    func_0x0c130d20(3,0x2cbb5614,0x2cb7aa24,0x2cd2827c,param_1,0xa3);
  }
  return 0;
}


