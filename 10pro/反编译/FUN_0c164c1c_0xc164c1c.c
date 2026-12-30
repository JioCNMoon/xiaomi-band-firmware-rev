// FUN_0c164c1c @ 0xc164c1c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c12a40c) */

int FUN_0c164c1c(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c1470d0();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0c1245bc();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


