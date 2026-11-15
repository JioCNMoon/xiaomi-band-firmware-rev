// createFerryGlobal @ 0xc26b43c  (FUN_0c3a2658)

bool createFerryGlobal(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iRam2010359c = (*pcRam200c9ae0)(0x38,1,param_3,pcRam200c9ae0,param_4);
  if ((iRam2010359c != 0) && (iVar1 = func_0x0c144db4(iRam2010359c,0), iVar1 == 0)) {
    iVar1 = func_0x0c144db4(iRam2010359c + 0x1c,0);
    return iVar1 == 0;
  }
  return false;
}


