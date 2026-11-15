/* send_game_mode_game_response_to_mobile @ 0xc5aa9ac */

void send_game_mode_game_response_to_mobile(void)

{
  undefined4 uVar1;
  undefined1 in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  float fVar2;
  
  *(undefined1 *)(unaff_r4 + 0x11) = in_r3;
  fVar2 = *(float *)(unaff_r6 + 8);
  if (fVar2 != fRam0c5aa9fc && fVar2 < fRam0c5aa9fc == (NAN(fVar2) || NAN(fRam0c5aa9fc))) {
    in_r3 = 1;
  }
  if (fVar2 != fRam0c5aa9fc && fVar2 < fRam0c5aa9fc == (NAN(fVar2) || NAN(fRam0c5aa9fc))) {
    *(undefined1 *)(unaff_r4 + 0x12) = in_r3;
  }
  if (((*(char *)(unaff_r4 + 0x13) == '\0') && (*(char *)(unaff_r4 + 0x11) != '\0')) &&
     (*(char *)(unaff_r4 + 0x12) != '\0')) {
    *(undefined2 *)(unaff_r7 + 4) = 0x10a;
    uVar1 = *(undefined4 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r4 + 0x13) = 1;
    func_0x0c5a9f9c(uVar1);
    func_0x0c5aa01c(0xd);
  }
  return;
}

