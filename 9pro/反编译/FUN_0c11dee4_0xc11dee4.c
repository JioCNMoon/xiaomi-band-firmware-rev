//  @ 0xc11dee4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c11df1e) */
/* WARNING: Removing unreachable block (ram,0x0c11e0c6) */
/* WARNING: Removing unreachable block (ram,0x0c11e0cc) */
/* WARNING: Removing unreachable block (ram,0x0c11df2c) */
/* WARNING: Removing unreachable block (ram,0x0c11df30) */
/* WARNING: Removing unreachable block (ram,0x0c11df36) */
/* WARNING: Removing unreachable block (ram,0x0c11df3a) */

void FUN_0c11dee4(void)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  int unaff_r4;
  uint uVar4;
  short unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    sVar3 = 3;
  }
  else {
    sVar3 = 1;
  }
  uVar1 = *(ushort *)(unaff_r4 + 0xa4);
  while (uVar4 = (uint)uVar1, unaff_r8 < (ushort)(unaff_r6 + sVar3)) {
    iVar2 = media_data_read_song_file(uVar4);
    if (iVar2 == 0) {
      unaff_r8 = unaff_r8 + 1 & 0xffff;
    }
    uVar1 = uVar1 + 1;
  }
  iVar2 = uVar4 - 1;
  if (iVar2 < 0) {
    iVar2 = uVar4 + 2;
  }
  *(short *)(unaff_r4 + 0x9a) = (short)((uint)(iVar2 << 0xe) >> 0x10);
  *(undefined1 *)(unaff_r4 + 1) = 0xb;
  iVar2 = FUN_0c11d5b0();
  if (iVar2 == 0) {
    if (*(ushort *)(unaff_r4 + 0xac) < *(ushort *)(unaff_r4 + 0xaa)) {
      while (unaff_r8 < ((ushort)(unaff_r6 + sVar3) + 1 & 0xffff)) {
        iVar2 = media_data_read_song_file(uVar4);
        if (iVar2 == 0) {
          unaff_r8 = unaff_r8 + 1 & 0xffff;
        }
        uVar4 = uVar4 + 1 & 0xffff;
      }
      *(short *)(unaff_r4 + 0xa0) = (short)uVar4 + -1;
    }
    else {
      *(undefined2 *)(unaff_r4 + 0xa0) = 0;
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined1 *)(unaff_r7 + 8) = 3;
    draw_notifications_main_list();
    (**(code **)(unaff_r4 + 0x1c4))(0x46,unaff_r7 + 8);
  }
  return;
}


