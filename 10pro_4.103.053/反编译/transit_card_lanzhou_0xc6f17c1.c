// transit_card_lanzhou @ 0xc6f17c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void transit_card_lanzhou(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  puVar1 = _DAT_0c6f17f8;
  piVar3 = (int *)*_DAT_0c6f17f8;
  if ((piVar3 != (int *)0x0) && (piVar3[10] != 0)) {
    func_0x0c595ea0();
    piVar3 = (int *)*puVar1;
  }
  if (*piVar3 != 0) {
    (**(code **)(*piVar3 + 0x14))();
    piVar3 = (int *)*puVar1;
    if (piVar3 == (int *)0x0) goto LAB_0c6b5794;
  }
  if (((undefined4 *)piVar3[1] != (undefined4 *)0x0) &&
     (iVar2 = (**(code **)piVar3[1])(), iVar2 != 0)) {
    return;
  }
LAB_0c6b5794:
  iVar2 = *_DAT_0c6b57c0;
  if (iVar2 == 0) {
    return;
  }
  func_0x0c595d70(iVar2,0x1e0,1,iVar2,unaff_r7,unaff_lr);
  iVar2 = *_DAT_0c6b57c4;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6b57ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x1c))(iVar2,0x11);
  return;
}


