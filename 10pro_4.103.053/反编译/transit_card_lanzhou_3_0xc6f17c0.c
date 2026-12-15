// transit_card_lanzhou_3 @ 0xc6f17c0  (thumb)

void transit_card_lanzhou_3(void)

{
  int iVar1;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if ((piRam20109ae8 != (int *)0x0) && (piRam20109ae8[10] != 0)) {
    func_0x0c595ea0();
  }
  if (*piRam20109ae8 != 0) {
    (**(code **)(*piRam20109ae8 + 0x14))();
    if (piRam20109ae8 == (int *)0x0) goto FUN_0c6b5794;
  }
  if (((undefined4 *)piRam20109ae8[1] != (undefined4 *)0x0) &&
     (iVar1 = (**(code **)piRam20109ae8[1])(), iVar1 != 0)) {
    return;
  }
FUN_0c6b5794:
  if (iRam20108cc0 == 0) {
    return;
  }
  func_0x0c595d70(iRam20108cc0,0x1e0,1,iRam20108cc0,unaff_r7,in_lr);
  if (iRam20108c74 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b57ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x11);
    return;
  }
  return;
}


