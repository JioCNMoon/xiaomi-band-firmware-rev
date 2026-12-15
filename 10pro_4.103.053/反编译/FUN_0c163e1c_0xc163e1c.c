// FUN_0c163e1c @ 0xc163e1c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c163e62) */
/* WARNING: Removing unreachable block (ram,0x0c163f0c) */
/* WARNING: Removing unreachable block (ram,0x0c163e76) */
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

undefined4 FUN_0c163e1c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined4 unaff_r6;
  float *pfVar5;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  char cVar6;
  float unaff_s16;
  undefined8 uVar7;
  float afStack_28 [2];
  float *pfStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(char *)(param_1 + 0x1d9) == '\0') {
    uVar1 = FUN_0c161494(*(undefined4 *)(param_1 + 0x1d4));
    *(undefined4 *)(param_1 + 0x1d4) = 0;
    return uVar1;
  }
  cVar6 = '\0';
  uStack_18 = 0x2cbda4e4;
  uStack_14 = 0x2cbdd17c;
  FUN_0c175ce8(3,0x2cbdd134,0x36,0x2cd81d80);
  uVar1 = 0xc163e53;
  uVar7 = FUN_0c173b98();
  pfVar3 = (float *)((ulonglong)uVar7 >> 0x20);
  if (cVar6 == '\0') {
    afStack_28[1] = 5.3949605e-12;
    pfVar3 = afStack_28;
    afStack_28[0] = 5.3900096e-12;
    cVar6 = '\0';
    pfStack_20 = (float *)&stack0xfffffff0;
    uStack_1c = uVar1;
    FUN_0c175ce8(3,0x2cbdd134);
    uVar7 = FUN_0c173b98();
    if (cVar6 != '\0') {
      uVar1 = FUN_0c175db8(0x2cbdd210,unaff_r6,unaff_r8,unaff_r9);
      return uVar1;
    }
    iVar4 = 0x2cbda4e4;
    iVar2 = FUN_0c14d0cc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    if (iVar2 == 0) {
      return 0;
    }
    FUN_0c162230(iRam2cbda6b8);
    iVar2 = iRam2cbda6b8;
    pfVar5 = pfVar3;
    unaff_s16 = fRam2cbdd1a0;
  }
  else {
    iVar4 = 0xc1641ec;
    iVar2 = (int)uVar7 + 6;
    pfVar5 = (float *)&stack0xfffffff0;
  }
  FUN_0c16168c(iVar2,pfVar3);
  FUN_0c16162c(*pfVar5 - unaff_s16,pfVar5[1] - unaff_s16,unaff_s16 + pfVar5[2],unaff_s16 + pfVar5[3]
               ,*(undefined4 *)(iVar4 + 0x1d4));
  *(undefined1 *)(iVar4 + 0x1d9) = 1;
  return *(undefined4 *)(iVar4 + 0x1d4);
}


