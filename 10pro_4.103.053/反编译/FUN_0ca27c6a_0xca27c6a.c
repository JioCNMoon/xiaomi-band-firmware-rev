// FUN_0ca27c6a @ 0xca27c6a  (thumb)

int FUN_0ca27c6a(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r7;
  
  iVar1 = FUN_0ca2b18c();
  FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + 8));
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


