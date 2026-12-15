// player_source_share_device_control @ 0xc71096d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void player_source_share_device_control(void)

{
  int iVar1;
  int *piVar2;
  
  func_0x0ca4ef40(6,0,_LAB_0c7109ac,_LAB_0c7109a8,_LAB_0c7109a4);
  piVar2 = (int *)*_LAB_0c7109b0;
  *_LAB_0c7109b4 = 0;
  if ((piVar2 == (int *)0x0) || (iVar1 = *piVar2, iVar1 == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c71099c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x38))();
  return;
}


