// FUN_0c74fcfc @ 0xc74fcfc  (thumb)

void FUN_0c74fcfc(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (iRam2010d250 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda328,0x2cc87ac8,0x2cc52434);
    return;
  }
  (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0x50))(*(int *)(iRam2010d250 + 0x28),1);
  FUN_0c72cf30(iRam2010d250 + 0x10);
  FUN_0c72cf30(iRam2010d250 + 0xc);
  if (iRam2010d250 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda430,0x2cc87ac8,0x2cc52434);
  }
  else {
    puVar1 = (undefined4 *)(iRam2010d250 + 8);
    *(undefined1 *)(iRam2010d250 + 0x41) = 1;
    FUN_0c742054(*puVar1,6);
  }
  (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0x74))(*(int *)(iRam2010d250 + 0x28),2);
  iVar2 = FUN_0c74fa30();
  if (iVar2 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc87c40,0x2cc87ddc,0x2cdda450);
  if (iRam2010d250 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda43c,0x2cc87ac8,0x2cc52434);
  }
  else if ((*(int *)(iRam2010d250 + 0x28) != 0) && (*(int *)(iRam2010d250 + 0x30) != 0)) {
    (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0xc))();
    iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d250 + 0x30));
    if (iVar2 != 0) {
      if (iRam2010d250 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c74f9d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0xa0))();
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda450,0x2cc87ac8,0x2cc52434);
    }
  }
  return;
}


