// FUN_0c38fd9e @ 0xc38fd9e  (thumb)

undefined4 FUN_0c38fd9e(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
  iVar1 = miwear_media_session_player_control();
  if ((iVar1 == 0) || (iVar1 = (**(code **)(iVar1 + 0xc))(), iVar1 != 0)) {
    if ((int)((uint)*(byte *)(unaff_r6 + 8) << 0x1d) < 0) {
      (**(code **)(*unaff_r4 + 200))();
    }
    if ((int)((uint)*(byte *)(unaff_r6 + 8) << 0x1a) < 0) {
      (**(code **)(*unaff_r4 + 200))();
    }
    uVar2 = 4;
  }
  else {
    (**(code **)(*unaff_r4 + 200))();
    uVar2 = 0;
  }
  return uVar2;
}


