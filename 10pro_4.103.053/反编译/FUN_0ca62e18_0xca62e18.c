// FUN_0ca62e18 @ 0xca62e18  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca62e18(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_r4;
  
  FUN_0ca40044(0x2cbf2380,0x2cbef188,1);
  iVar1 = FUN_0ca6c96c();
  if (iVar1 < 0) {
    FUN_0ca3dfe4(0x2ccfe998,0xcf,0);
  }
  else {
    iVar1 = FUN_0ca6c998();
    if (-1 < iVar1) {
      puVar2 = (undefined4 *)FUN_0ca3fd74();
      unaff_r4 = 0;
      iVar1 = FUN_0ca6a2fc(0x2ccfe9bc,2,0xf0,0,0x2800,0xca62d3d,0,*puVar2);
      if (0 < iVar1) {
        return;
      }
      goto LAB_0ca62e7a;
    }
  }
  FUN_0ca3dfe4(0x2ccfe998,0xd9,0);
LAB_0ca62e7a:
  FUN_0ca3dfe4(0x2ccfe998,0x1b7,unaff_r4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


