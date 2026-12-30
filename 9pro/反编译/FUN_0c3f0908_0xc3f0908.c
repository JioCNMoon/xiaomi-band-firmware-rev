// FUN_0c3f0908 @ 0xc3f0908  (thumb)

/* WARNING: Possible PIC construction at 0x0c3f0932: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3f0936) */

void FUN_0c3f0908(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  psVar2 = (short *)FUN_0c17fd9c(0x10);
  if (psVar2 != (short *)0x0) {
    *(undefined4 *)(psVar2 + 4) = param_2;
    *(undefined4 *)(psVar2 + 6) = param_3;
    *psVar2 = (short)param_1;
    iVar3 = FUN_0c17fd9c(param_1 << 2);
    if (iVar3 != 0) {
      sVar1 = *psVar2;
      *(int *)(psVar2 + 2) = iVar3;
      goto SUB_0c4349c0;
    }
  }
  psVar2 = (short *)FUN_0c18b3bc();
  if (psVar2 == (short *)0x0) {
    return;
  }
  sVar1 = *psVar2;
  iVar3 = *(int *)(psVar2 + 2);
SUB_0c4349c0:
  (*(code *)0x27674d)(iVar3,0,(int)sVar1 << 2);
  return;
}


