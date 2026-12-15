// FUN_0c9d1b68 @ 0xc9d1b68  (thumb)

void FUN_0c9d1b68(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_r12;
  
  iVar5 = *piRam200eccb0;
  iVar4 = *piRam200eccb0;
  piVar2 = piRam200eccb0;
  if (piRam200eccb0[1] << 0x1d < 0) {
    piVar2 = (int *)FUN_0ca3dfe4(0x2ce14262,0x274,0);
  }
  if (0 < iVar4) {
    iVar3 = *piVar2;
    if (iVar3 == iVar4) {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
      in_r12 = 1;
      if (bVar1) {
        in_r12 = 0;
        *piVar2 = iVar4 + -1;
      }
    }
    if (iVar3 == iVar4 && in_r12 == 0) {
      return;
    }
  }
  iVar4 = FUN_0ca67ca8();
  if (-1 < iVar4) {
    return;
  }
  (*(code *)0x2a2d5d)(0xa91,0x2ce16598,iVar5);
  return;
}


