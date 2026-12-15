// FUN_0c8a36f0 @ 0xc8a36f0  (thumb)

undefined4 FUN_0c8a36f0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(iRam200eb200 + 4);
  while( true ) {
    if (iRam200eb200 == iVar2) {
      return 0;
    }
    if (*(ushort *)(iVar2 + 0x14) == param_1) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  if (*(code **)(iVar2 + 0x24) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c8a3718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(iVar2 + 0x24))(iVar2);
  return uVar1;
}


