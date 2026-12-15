// FUN_0c61950c @ 0xc61950c  (thumb)

void FUN_0c61950c(void)

{
  int iVar1;
  
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    FUN_0c1ffa50(iVar1,0x2cc4b99c,0);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc4b9a4,iVar1);
    FUN_0c1feff0(iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0c619542. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200eaea0)(0);
  return;
}


