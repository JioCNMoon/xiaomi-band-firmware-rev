// FUN_0c4cdd0c @ 0xc4cdd0c  (FUN_0c3a2658)

undefined1 FUN_0c4cdd0c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0x2cd28368;
  do {
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = iVar3 + 0x10;
    if (param_1 == *piVar1) {
      return *(undefined1 *)(iVar2 * 0x10 + 0x2cd28374);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa3);
  func_0x0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,param_1);
  return 0xb;
}


