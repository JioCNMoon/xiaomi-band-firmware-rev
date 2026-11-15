// apply_icon_manager @ 0xc11d57c  (thumb)

undefined4 apply_icon_manager(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = bRam200bcf2e & 1;
  if ((bRam200bcf2e & 1) == 0) {
    iVar2 = lvx_inputmanager_trigger_downkey_shortclick(uRam200bcef2);
  }
  else {
    iVar2 = media_wgt_12_dark_refresh(0xe103);
  }
  if (iVar2 == 0) {
    uVar3 = 3;
  }
  else {
    uVar3 = 0;
    uRam200bcef0 = 2;
    bRam200bcef1 = bVar1;
  }
  return uVar3;
}


