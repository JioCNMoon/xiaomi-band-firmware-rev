// FUN_0c106618 @ 0xc106618  (thumb)

int FUN_0c106618(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c1062f4();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0c1245bc();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


