// panel_get_gammainfo @ 0xc82d491  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_get_gammainfo(void)

{
  int iVar1;
  
  iVar1 = func_0x0c8d9fa8();
  if (iVar1 == 2) {
    iVar1 = *_LAB_0c82d4d0;
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82d4b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x84))(iVar1,*_LAB_0c82d4d4,1);
      return;
    }
  }
  else {
    func_0x0ca4ef40(6,0,_LAB_0c82d4e0,_LAB_0c82d4dc,_LAB_0c82d4d8);
  }
  return;
}


