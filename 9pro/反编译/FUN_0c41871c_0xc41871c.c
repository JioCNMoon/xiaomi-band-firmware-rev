// FUN_0c41871c @ 0xc41871c  (thumb)

undefined4 FUN_0c41871c(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 4) = 0x42;
  iVar1 = miwear_media_session_player_control(unaff_r8 + 0x210,unaff_r7 + 4);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\x01')) {
    *unaff_r6 = (*(int *)(iVar1 + 0x10) * unaff_r4 + 0x32) / 100;
    unaff_r5 = 1;
  }
  return unaff_r5;
}


