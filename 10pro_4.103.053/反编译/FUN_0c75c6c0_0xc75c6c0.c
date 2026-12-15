// FUN_0c75c6c0 @ 0xc75c6c0  (thumb)

void FUN_0c75c6c0(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam2010d770 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb198,0x2cc89f40,0x2cc52434);
    return;
  }
  iVar1 = func_0x0c597408();
  if (*(undefined4 **)(iRam2010d770 + 0x18) == (undefined4 *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d770 + 0x18));
  }
  FUN_0ca4ef40(6,0,0x2cc89f54,0x2cc87ddc,0x2cddb198,iVar1,iVar2);
  if ((iVar2 != iVar1) && ((iVar1 == 0 || (iVar1 == 1)))) {
                    /* WARNING: Could not recover jumptable at 0x0c75c71a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam2010d770 + 0x14) + 0x14))(*(int *)(iRam2010d770 + 0x14),iVar1);
    return;
  }
  return;
}


