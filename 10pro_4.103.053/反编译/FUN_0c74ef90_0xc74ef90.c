// FUN_0c74ef90 @ 0xc74ef90  (thumb)

void FUN_0c74ef90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = iRam2010d250;
  if (iRam2010d250 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda3dc,0x2cc87ac8,0x2cc52434);
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 6) {
                    /* WARNING: Could not recover jumptable at 0x0c74efdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0x7c))();
      return;
    }
    if (iVar3 < 7) {
      if (iVar3 - 2U < 3) {
        piVar1 = (int *)(iRam2010d250 + 0x28);
        *(char *)(iRam2010d250 + 0x1c) = (char)iVar3;
        (**(code **)(*piVar1 + 0x80))(*piVar1,iVar2 + 0x18);
        *(undefined1 *)(iRam2010d250 + 0x40) = 1;
      }
    }
    else if (iVar3 == 7) {
                    /* WARNING: Could not recover jumptable at 0x0c74efd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0x78))();
      return;
    }
  }
  return;
}


