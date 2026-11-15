// FUN_0c4cdcc0 @ 0xc4cdcc0  (FUN_0c3a2658)

undefined4 FUN_0c4cdcc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x2cd28368;
  do {
    piVar1 = (int *)(iVar2 + 8);
    iVar2 = iVar2 + 0x10;
    if (param_1 == *piVar1) {
      return *(undefined4 *)(iVar3 * 0x10 + 0x2cd28368);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xa3);
  func_0x0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,param_1);
  return 0;
}


