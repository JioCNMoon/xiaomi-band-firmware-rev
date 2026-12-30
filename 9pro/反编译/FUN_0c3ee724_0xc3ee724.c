// FUN_0c3ee724 @ 0xc3ee724  (thumb)

short * FUN_0c3ee724(short *param_1)

{
  short *psVar1;
  int iVar2;
  int unaff_r5;
  int iVar3;
  int iVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *(undefined4 *)(param_1 + 4) = unaff_r7;
  *(undefined4 *)(param_1 + 6) = unaff_r6;
  *param_1 = (short)unaff_r5;
  iVar2 = FUN_0c17fd9c(unaff_r5 << 3);
  if (iVar2 != 0) {
    *(int *)(param_1 + 2) = iVar2;
    func_0x0c4349c0(iVar2,0,(int)*param_1 << 3);
    return param_1;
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


