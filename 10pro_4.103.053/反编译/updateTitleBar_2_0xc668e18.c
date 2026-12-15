// updateTitleBar_2 @ 0xc668e18  (thumb)

void updateTitleBar_2(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = iRam2010701c;
  if ((iRam2010701c != 0) && (param_1 != 0)) {
    iVar3 = *(int *)(iRam2010701c + 0x14);
    bVar4 = iVar3 == param_1;
    if (bVar4) {
      iVar3 = 0;
    }
    piVar1 = (int *)(iRam2010701c + 8);
    if (bVar4) {
      *(int *)(iRam2010701c + 0x14) = iVar3;
    }
    if (*piVar1 != 0) {
      func_0x0c596cf0(*piVar1,0x10);
      iVar2 = iRam2010701c;
    }
    iVar2 = *(int *)(*(int *)(iVar2 + 4) + 0x18);
    if (iVar2 != 0) {
      FUN_0c5f7a48(iVar2,1);
    }
    func_0x0c597748(param_1);
    if ((*(int *)(iRam2010701c + 0xc) != 0) && (*(char *)(iRam2010701c + 0x11) == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c668e62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam2010701c + 0xc) + 0x10))();
      return;
    }
  }
  return;
}


