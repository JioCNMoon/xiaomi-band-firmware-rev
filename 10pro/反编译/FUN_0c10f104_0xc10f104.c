// FUN_0c10f104 @ 0xc10f104  (thumb)

int FUN_0c10f104(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r7;
  
  iVar3 = FUN_0c10ff88();
  FUN_0c0f979c(*(undefined4 *)(unaff_r7 + 4));
  if (iVar3 < 0) {
    iVar1 = -iVar3;
    piVar2 = (int *)FUN_0c1245bc();
    iVar3 = -1;
    *piVar2 = iVar1;
  }
  return iVar3;
}


