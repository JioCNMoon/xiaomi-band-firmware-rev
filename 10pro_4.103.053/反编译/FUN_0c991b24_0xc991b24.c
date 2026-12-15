// FUN_0c991b24 @ 0xc991b24  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c991a00) */

undefined4 FUN_0c991b24(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca57fd4(0x10);
  if (iVar1 != 0) {
    iVar2 = FUN_0ca461b4(iVar1,0,1);
    if (iVar2 == 0) {
      iRam2011db80 = iVar1;
      return 0;
    }
    FUN_0ca57f88(iVar1);
  }
  return 0xf0;
}


