//  @ 0xc3ee724  (thumb)

/* WARNING: Possible PIC construction at 0x0c3ee75e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3ee762) */

short * FUN_0c3ee724(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  int iVar2;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar3;
  undefined4 uStack_10;
  short *psStack_c;
  
  *(undefined4 *)(param_1 + 4) = unaff_r7;
  *(undefined4 *)(param_1 + 6) = unaff_r6;
  *param_1 = (short)unaff_r5;
  iVar2 = func_0x0c17fd9c(unaff_r5 << 3);
  if (iVar2 != 0) {
    *(int *)(param_1 + 2) = iVar2;
    func_0x0c4349c0(iVar2,0,(int)*param_1 << 3);
    return param_1;
  }
  uVar3 = 0xc3ee74b;
  iVar2 = func_0x0c18b3bc();
  if (iVar2 == 0) {
    return (short *)0x0;
  }
  if ((*(short *)(iVar2 + 2) != 0) && (*(int *)(iVar2 + 4) != 0)) {
    uVar3 = 0xc3ee763;
    iVar2 = *(int *)(iVar2 + 4);
    register0x00000054 = (BADSPACEBASE *)&uStack_10;
  }
  uStack_10 = param_4;
  psStack_c = param_1;
  *(undefined4 *)((int)register0x00000054 + -4) = uVar3;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  psVar1 = (short *)(*pcRam200a08f4)(iVar2);
  return psVar1;
}


