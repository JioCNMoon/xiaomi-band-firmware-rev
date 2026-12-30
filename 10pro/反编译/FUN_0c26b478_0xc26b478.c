// FUN_0c26b478 @ 0xc26b478  (thumb)

undefined4 FUN_0c26b478(void)

{
  int iVar1;
  
  if (((iRam2010359c != 0) && (iVar1 = FUN_0c144de4(), iVar1 == 0)) &&
     (iVar1 = FUN_0c144de4(iRam2010359c + 0x1c), iVar1 == 0)) {
    (*pcRam200c9aec)(iRam2010359c);
    iRam2010359c = iVar1;
    return 1;
  }
  return 0;
}


