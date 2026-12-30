// FUN_0c1478b4 @ 0xc1478b4  (thumb)

undefined4 FUN_0c1478b4(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c1475d8();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0c1245bc(iVar1);
    *piVar2 = -iVar1;
    return 0xffffffff;
  }
  return 0;
}


