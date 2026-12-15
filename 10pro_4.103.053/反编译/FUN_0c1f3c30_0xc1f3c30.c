// FUN_0c1f3c30 @ 0xc1f3c30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1f3c30(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_114;
  char acStack_110 [256];
  
  func_0x0c596e18(acStack_110,0,0x100);
  FUN_0c54c588(_FUN_0c1f3cd8,acStack_110,0x2ccef414);
  if (acStack_110[0] != '\0') {
    uStack_114 = 0;
    FUN_0ca46938(&uStack_114,4,0x2cc8e008,0xbe);
    FUN_0ca40044(0x2cbcbcc0,&uStack_114,1);
    uVar1 = FUN_0c98b9d8();
    iVar2 = FUN_0c98bab8();
    if (iVar2 == 0) {
      iVar2 = FUN_0c98e2f4();
      if (iVar2 == 0) {
        iVar2 = FUN_0c988958(uVar1);
        if (iVar2 == 0) {
          FUN_0c278684(uVar1,0);
          FUN_0c98bb18();
        }
        else {
          FUN_0c98bb18();
        }
        FUN_0c98e31c();
      }
      else {
        FUN_0c98bb18();
      }
    }
    FUN_0ca4ef40(3,0,0x2cbd41c0);
    return iVar2;
  }
  FUN_0ca4ef40(6,0,0x2cbd4190);
  return 0;
}


