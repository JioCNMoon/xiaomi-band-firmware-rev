//  @ 0xc3ee714  (thumb)

/* WARNING: Possible PIC construction at 0x0c3ee75e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3ee762) */

short * FUN_0c3ee714(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  int iVar2;
  short *unaff_r4;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  short *psStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  psVar1 = (short *)func_0x0c17fd9c(0x10);
  if (psVar1 != (short *)0x0) {
    *(undefined4 *)(psVar1 + 4) = param_2;
    *(undefined4 *)(psVar1 + 6) = param_3;
    *psVar1 = (short)param_1;
    iVar2 = func_0x0c17fd9c(param_1 << 3);
    unaff_r4 = psVar1;
    if (iVar2 != 0) {
      *(int *)(psVar1 + 2) = iVar2;
      func_0x0c4349c0(iVar2,0,(int)*psVar1 << 3);
      return psVar1;
    }
  }
  uVar5 = 0xc3ee74b;
  iVar2 = func_0x0c18b3bc();
  puVar3 = &uStack_28;
  if (iVar2 != 0) {
    if ((*(short *)(iVar2 + 2) == 0) || (*(int *)(iVar2 + 4) == 0)) {
      puVar3 = &uStack_18;
      uVar4 = uVar5;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
      uVar4 = 0xc3ee763;
    }
    uStack_28 = param_4;
    psStack_24 = unaff_r4;
    iStack_20 = param_1;
    uStack_1c = uVar5;
    puVar3[-1] = uVar4;
    puVar3[-2] = param_2;
    psVar1 = (short *)(*pcRam200a08f4)(iVar2);
    return psVar1;
  }
  return (short *)0x0;
}


