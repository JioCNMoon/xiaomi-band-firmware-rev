// media_player_event_cb @ 0xc11ebda  (thumb)

void media_player_event_cb(undefined4 param_1,ushort param_2,undefined2 param_3)

{
  uint uVar1;
  code *pcVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  char in_CY;
  
  *(char *)(unaff_r7 + 0x18) = (char)unaff_r8;
  *(undefined2 *)(unaff_r4 + 2) = param_3;
  if (in_CY == '\0') {
    FUN_0c10e620();
    unaff_r8 = 3;
  }
  else {
    if (((int)((uint)*(byte *)(unaff_r5 + 0x9f) << 0x1f) < 0) &&
       (uVar1 = *(uint *)(unaff_r5 + 0x5c) & 0xf, uVar1 != 0)) {
      param_2 = (ushort)(byte)((char)uVar1 + -0x10 + (char)param_2);
    }
    *(ushort *)(unaff_r4 + 2) = param_2;
    pcVar2 = *(code **)(unaff_r5 + 0x1c4);
    *(int *)(unaff_r7 + 0x1c) = unaff_r4;
    (*pcVar2)(0x62,unaff_r7 + 0x18);
    if ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x9f) << 0x1f)) &&
       (unaff_r8 = func_0x0c44e0d0(), unaff_r8 == 0)) {
      return;
    }
  }
  *(undefined1 *)(unaff_r5 + 0x14) = 1;
  *(char *)(unaff_r7 + 0x20) = (char)unaff_r8;
  (**(code **)(unaff_r5 + 0x1c4))(0x60,unaff_r7 + 0x20);
  return;
}


