// FUN_0c149b54 @ 0xc149b54  (thumb)

undefined4 FUN_0c149b54(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c149a18();
  iVar1 = FUN_0c149ee4();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0c1245bc(iVar1);
    *piVar2 = -iVar1;
    return 0xffffffff;
  }
  return 0;
}


