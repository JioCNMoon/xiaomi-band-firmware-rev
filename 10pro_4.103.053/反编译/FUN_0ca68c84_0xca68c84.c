// FUN_0ca68c84 @ 0xca68c84  (thumb)

undefined4 FUN_0ca68c84(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0ca688ac();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254(iVar1);
    *piVar2 = -iVar1;
    return 0xffffffff;
  }
  return 0;
}


