// FUN_0c1463c4 @ 0xc1463c4  (thumb)

int FUN_0c1463c4(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c146184();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0c1245bc();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


