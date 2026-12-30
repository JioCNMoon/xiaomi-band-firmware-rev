// FUN_0c3ee714 @ 0xc3ee714  (thumb)

short * FUN_0c3ee714(int param_1,undefined4 param_2,undefined4 param_3)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  psVar1 = (short *)FUN_0c17fd9c(0x10);
  if (psVar1 != (short *)0x0) {
    *(undefined4 *)(psVar1 + 4) = param_2;
    *(undefined4 *)(psVar1 + 6) = param_3;
    *psVar1 = (short)param_1;
    iVar2 = FUN_0c17fd9c(param_1 << 3);
    if (iVar2 != 0) {
      *(int *)(psVar1 + 2) = iVar2;
      func_0x0c4349c0(iVar2,0,(int)*psVar1 << 3);
      return psVar1;
    }
  }
  iVar2 = FUN_0c18b3bc();
  if (iVar2 != 0) {
    if (*(short *)(iVar2 + 2) != 0) {
      iVar3 = *(int *)(iVar2 + 4);
      while (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0x1c);
        FUN_0c17fdac(iVar3);
        iVar3 = iVar4;
      }
    }
    psVar1 = (short *)(*pcRam200a08f4)(iVar2);
    return psVar1;
  }
  return (short *)0x0;
}


