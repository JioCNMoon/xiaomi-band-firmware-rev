// FUN_0c163f40 @ 0xc163f40  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c163f7e) */
/* WARNING: Removing unreachable block (ram,0x0c163f8c) */
/* WARNING: Removing unreachable block (ram,0x0c163f8e) */
/* WARNING: Removing unreachable block (ram,0x0c163f92) */
/* WARNING: Removing unreachable block (ram,0x0c163f96) */
/* WARNING: Removing unreachable block (ram,0x0c163f98) */
/* WARNING: Removing unreachable block (ram,0x0c163f9e) */
/* WARNING: Removing unreachable block (ram,0x0c163faa) */
/* WARNING: Removing unreachable block (ram,0x0c16408a) */
/* WARNING: Removing unreachable block (ram,0x0c164046) */
/* WARNING: Removing unreachable block (ram,0x0c1640d8) */
/* WARNING: Removing unreachable block (ram,0x0c164036) */
/* WARNING: Removing unreachable block (ram,0x0c164002) */
/* WARNING: Removing unreachable block (ram,0x0c164010) */
/* WARNING: Removing unreachable block (ram,0x0c164028) */
/* WARNING: Removing unreachable block (ram,0x0c175db8) */
/* WARNING: Removing unreachable block (ram,0x0c175dd4) */
/* WARNING: Removing unreachable block (ram,0x0c175dec) */
/* WARNING: Recovered jumptable eliminated as dead code */

int FUN_0c163f40(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float unaff_r4;
  float unaff_r5;
  undefined4 unaff_r6;
  float unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  float in_lr;
  char cVar3;
  
  if (*(int *)(param_1 + 0x1d4) == param_2) {
    *(undefined1 *)(param_1 + 0x1d9) = 0;
    return param_1;
  }
  cVar3 = '\0';
  FUN_0c175ce8(3,0x2cbdd134);
  FUN_0c173b98();
  if (cVar3 != '\0') {
    iVar2 = FUN_0c175db8(0x2cbdd210,unaff_r6,unaff_r8,unaff_r9);
    return iVar2;
  }
  iVar2 = FUN_0c14d0cc();
  if (iVar2 != 0) {
    FUN_0c162230(iRam2cbda6b8);
    fVar1 = fRam2cbdd1a0;
    FUN_0c16168c(iRam2cbda6b8,&stack0xfffffff0,&stack0xfffffff4,&stack0xfffffff8);
    FUN_0c16162c(unaff_r4 - fVar1,unaff_r5 - fVar1,fVar1 + unaff_r7,fVar1 + in_lr,iRam2cbda6b8);
    uRam2cbda6bd = 1;
    iVar2 = iRam2cbda6b8;
  }
  return iVar2;
}


