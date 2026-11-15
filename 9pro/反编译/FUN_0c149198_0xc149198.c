//  @ 0xc149198  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c149198(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  char *pcVar15;
  byte bVar16;
  int iVar17;
  char *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar18;
  char *pcVar19;
  int *piVar20;
  uint unaff_r9;
  undefined4 uVar21;
  undefined4 *puVar22;
  int *unaff_r11;
  bool bVar23;
  undefined4 in_stack_000001b8;
  
  while (iVar18 = 0xc149370, 100 < (int)unaff_r4) {
    uVar11 = param_2;
    if ((int)unaff_r4 < 0x65) goto LAB_0c1491c4;
  }
  iVar18 = 0xc149598;
  do {
    unaff_r6 = 0xc1493f4;
    uVar11 = in_stack_000001b8;
LAB_0c1491c4:
    in_stack_000001b8 = uVar11;
  } while (!SBORROW4((int)unaff_r4,0x65));
  if (SBORROW4((int)unaff_r4,0x65)) goto LAB_0c149214;
LAB_0c1491cc:
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,0);
  in_stack_000001b8 = 0;
LAB_0c149214:
  quickapp_context_free(unaff_r6,in_stack_000001b8);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,1);
  if ((unaff_r9 & 0x30) != 0) {
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    if (unaff_r4[0x2b2] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
  }
  if (*(int *)(unaff_r4 + 0x148) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x14c) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x150) != 0) {
    iVar10 = quickapp_context_free(unaff_r6,1);
    if (iVar10 == 4) {
      battery_aod_mode();
    }
    else if (iVar10 != 0) goto LAB_0c147f8c;
  }
  if ((*(int *)(unaff_r4 + 0x154) != 0) || (*(int *)(unaff_r4 + 0x150) != 0)) {
    iVar10 = quickapp_context_free(unaff_r6,1);
    if (iVar10 == 4) {
      if (*(int *)(unaff_r4 + 0x154) != 0) {
        battery_aod_mode();
      }
    }
    else if (iVar10 != 0) goto LAB_0c147f8c;
  }
  if (*(int *)(unaff_r4 + 0x158) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if ((*(int *)(unaff_r4 + 0x15c) != 0) || (*(int *)(unaff_r4 + 0x158) != 0)) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x160) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x1a0) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
    if (((*(int *)(unaff_r4 + 0x138) != 0) && (*(int *)(unaff_r4 + 0x140) == 0)) &&
       (iVar10 = FUN_0c142db8(), iVar10 != 0)) {
      uVar11 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(unaff_r4 + 0x140) = uVar11;
    }
    if (((*(int *)(unaff_r4 + 0x168) != 0) && (*(int *)(unaff_r4 + 0x170) == 0)) &&
       (iVar10 = FUN_0c142db8(), iVar10 != 0)) {
      uVar11 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(unaff_r4 + 0x170) = uVar11;
    }
    if (((*(int *)(unaff_r4 + 0x13c) != 0) && (*(int *)(unaff_r4 + 0x144) == 0)) &&
       (iVar10 = FUN_0c142db8(), iVar10 != 0)) {
      uVar11 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(unaff_r4 + 0x144) = uVar11;
    }
    if (((*(int *)(unaff_r4 + 0x16c) != 0) && (*(int *)(unaff_r4 + 0x174) == 0)) &&
       (iVar10 = FUN_0c142db8(), iVar10 != 0)) {
      uVar11 = func_0x0c06756c(0x2c65aa66);
      *(undefined4 *)(unaff_r4 + 0x174) = uVar11;
    }
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
    if (unaff_r4[0x1b5] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
    quickapp_context_free(unaff_r6,0);
    if (unaff_r4[0x1b6] != '\0') {
      quickapp_context_free(unaff_r6,0);
      quickapp_context_free(unaff_r6,0);
    }
    if (unaff_r4[0x1b7] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
    quickapp_context_free(unaff_r6,0);
    if (unaff_r4[0x1b9] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
    if (unaff_r4[0x1ba] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
    if (unaff_r4[0x2a5] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
    func_0x0c4752ec(unaff_r6);
    if (*(int *)(unaff_r4 + 0xdc) != 0) {
      func_0x0c4752ec(unaff_r6);
    }
    if ((((unaff_r4[0x293] != '\0' || unaff_r4[0x292] != '\0') || unaff_r4[0x290] != '\0') ||
        unaff_r4[0x294] != '\0') || unaff_r4[0x295] != '\0') {
      func_0x0c475238(unaff_r6);
    }
    if (unaff_r4[0x291] != '\0' || unaff_r4[0x296] != '\0') {
      func_0x0c475238(unaff_r6);
    }
  }
  if (unaff_r4[0x2a6] != '\0') {
    quickapp_context_free(unaff_r6,0);
  }
  if (((unaff_r9 & 0x30) != 0) && (unaff_r4[0x1b5] == '\0')) {
    iVar12 = server_recv_cb(0x2c65abfd);
    if (iVar12 == 0) {
      battery_aod_mode();
    }
    else {
      iVar10 = quickapp_context_free(unaff_r6,1);
      func_0x0c1235e8(iVar12);
      if ((iVar10 != 0x30) && (iVar10 != 0)) goto LAB_0c147f8c;
    }
  }
  if ((unaff_r4[0x104] != '\0') || (*unaff_r4 != '\0')) {
    quickapp_context_free(unaff_r6,0);
  }
  quickapp_context_free(unaff_r6,0);
  on_resume(unaff_r6);
  on_resume(unaff_r6);
  on_resume(unaff_r6);
  if (*(int *)(unaff_r4 + 8) != 0) {
    *(undefined4 *)(iVar18 + 0x78) = 0;
    *(undefined4 *)(iVar18 + 0x7c) = 0;
    *(undefined4 *)(iVar18 + 0x80) = 0;
    *(undefined4 *)(iVar18 + 0x84) = 0x1000;
    for (puVar22 = *(undefined4 **)(unaff_r4 + 8); puVar22 != (undefined4 *)0x0;
        puVar22 = (undefined4 *)puVar22[1]) {
      if (*(undefined4 **)(unaff_r4 + 8) == puVar22) {
        uVar11 = 0x2c64bb12;
      }
      else {
        uVar11 = 0x2c65ac96;
      }
      iVar10 = reinstall_app(iVar18 + 0x78,uVar11,*puVar22);
      if (iVar10 != 0) {
        battery_aod_mode();
        break;
      }
    }
    quickapp_context_free(unaff_r6,1);
    FUN_0c13bf3c(iVar18 + 0x78);
  }
  for (iVar10 = *(int *)(unaff_r4 + 0x10); iVar10 != 0; iVar10 = *(int *)(iVar10 + 4)) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  quickapp_context_free(unaff_r6,0);
  func_0x0c4752ec(unaff_r6);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,1);
  uVar2 = uRam2c65cafc;
  uVar21 = uRam2c65caf8;
  uVar11 = uRam2c65caf4;
  bVar16 = unaff_r4[0x218];
  iVar10 = *(int *)(unaff_r4 + 0x19c);
  *(undefined4 *)(iVar18 + 0x78) = uRam2c65caf0;
  *(undefined4 *)(iVar18 + 0x7c) = uVar11;
  *(undefined4 *)(iVar18 + 0x80) = uVar21;
  *(undefined4 *)(iVar18 + 0x84) = uVar2;
  uVar11 = uRam2c65cb04;
  *(undefined4 *)(iVar18 + 0x88) = uRam2c65cb00;
  *(undefined4 *)(iVar18 + 0x8c) = uVar11;
  if (iVar10 != 0) {
    uVar11 = *(undefined4 *)(iVar18 + (uint)bVar16 * 4 + 0x78);
    *(undefined4 *)(iVar18 + 0x28) = uVar11;
    iVar12 = free_incoming_data(iVar10,uVar11);
    if (iVar12 == 0) {
      iVar10 = free_incoming_data(iVar10,0x2c6a653e);
      if (iVar10 != 0) {
        battery_aod_mode(*(undefined4 *)(unaff_r4 + 0x2c4),0x2c65ada8);
      }
    }
    else {
      FUN_0c140588(*(undefined4 *)(unaff_r4 + 0x2c4),0x2c65ad6b,*(undefined4 *)(iVar18 + 0x28));
    }
  }
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,1);
  func_0x0c4349c0(unaff_r11 + 0x12,0,0x40);
  if (unaff_r4[0x24] != '\0') {
    iVar10 = *(int *)(unaff_r4 + 0x44);
    unaff_r11[0x1c] = *(int *)(unaff_r4 + 0x40);
    unaff_r11[0x1d] = iVar10;
  }
  iVar10 = func_0x0c12c280(0x2c65ae51);
  if (iVar10 != 0) {
    iVar12 = func_0x0c065a9c(iVar10,iVar18 + 0x78,10);
    if (((*(int *)(iVar18 + 0x78) != iVar10) &&
        (iVar13 = func_0x0c434888(iVar10), *(int *)(iVar18 + 0x78) == iVar13 + iVar10)) &&
       (iVar12 - 0x15U < 0x26fb)) {
      unaff_r11[0x1a] = iVar12;
    }
    func_0x0c1235e8(iVar10);
  }
  if ((unaff_r11[0x1a] == 0) && (iVar10 = func_0x0c2fe1b4(0,0x10b,iVar18 + 0x78), iVar10 == 0)) {
    if (0x14 < *(ushort *)(iVar18 + 0x7a)) {
      unaff_r11[0x1a] = (uint)*(ushort *)(iVar18 + 0x7a);
    }
  }
  if (unaff_r11[0x1a] == 0) {
    iVar10 = 0x4f;
LAB_0c149c1a:
    unaff_r11[0x1a] = iVar10;
  }
  else if (0x100 < unaff_r11[0x1a]) {
    iVar10 = 0x100;
    goto LAB_0c149c1a;
  }
  unaff_r11[0x1b] = *(int *)(*(int *)(unaff_r4 + 0x2c4) + 8);
  unaff_r11[0x1e] = 0x96;
  unaff_r11[0x20] = 1;
  if (((unaff_r5[7] == 1) && (*(char *)((int)unaff_r5 + 5) == '\0')) && ((char)unaff_r5[1] == '\0'))
  {
    *(undefined4 *)(iVar18 + 0x28) = 0;
    uVar11 = 0;
LAB_0c149c60:
    quickapp_context_free(unaff_r6,uVar11);
    quickapp_context_free(unaff_r6,*(undefined4 *)(iVar18 + 0x28));
  }
  else if ((unaff_r11[0x51] != 0) &&
          (iVar10 = func_0x0c434c78(unaff_r11[0x51],0x2c62b00f), iVar10 == 0)) {
    *(undefined4 *)(iVar18 + 0x28) = 0;
    quickapp_context_free(unaff_r6,0);
    uVar11 = *(undefined4 *)(iVar18 + 0x28);
    goto LAB_0c149c60;
  }
  if (*(int *)(unaff_r4 + 0xa8) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xac) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xb0) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xb4) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  on_resume(unaff_r6);
  func_0x0c4860d8(*(undefined4 *)(unaff_r4 + 0x68),*(undefined4 *)(unaff_r4 + 0x6c),0,0x408f4000);
  func_0x0c486638();
  quickapp_context_free(unaff_r6,0);
  if (*(int *)(unaff_r4 + 0x124) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x128) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 300) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x130) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x134) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (unaff_r4[0x26] != '\0') {
    quickapp_context_free(unaff_r6);
  }
  if (unaff_r4[0x27] != '\0') {
    quickapp_context_free(unaff_r6);
  }
  if (*(char *)((int)unaff_r5 + 0x19) != '\0') {
    quickapp_context_free(unaff_r6,0);
    quickapp_context_free(unaff_r6,0);
    quickapp_context_free(unaff_r6,0);
  }
  if ((*(int *)(unaff_r4 + 0x18c) != 0) && (iVar10 = quickapp_context_free(unaff_r6,1), iVar10 != 0)
     ) goto LAB_0c147f8c;
  quickapp_context_free(unaff_r6,0);
  if (*(int *)(unaff_r4 + 0x78) != 0 || *(int *)(unaff_r4 + 0x7c) != 0) {
    quickapp_context_free(unaff_r6,0);
  }
  quickapp_context_free(unaff_r6,0);
  if (((unaff_r4[0x231] != '\0') || (unaff_r4[0x230] != '\0')) || (unaff_r4[0x232] != '\0')) {
    func_0x0c4752ec(unaff_r6);
  }
  if (unaff_r4[0x233] != '\0') {
    func_0x0c4752ec(unaff_r6);
  }
  if (*(int *)(unaff_r4 + 0x23c) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x240) != 0) {
    func_0x0c475238(unaff_r6);
  }
  if (*(int *)(unaff_r4 + 0x244) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x248) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  if (*(int *)(unaff_r4 + 0x90) != 0) {
    quickapp_context_free(unaff_r6,0);
    quickapp_context_free(unaff_r6,1);
  }
  quickapp_context_free(unaff_r6,1);
  if (unaff_r4[0x276] != '\0') {
    quickapp_context_free(unaff_r6);
  }
  if (unaff_r4[0x277] != '\0') {
    quickapp_context_free(unaff_r6,0);
    quickapp_context_free(unaff_r6,0);
  }
  if (unaff_r4[0x27b] == '\0') {
    *(undefined4 *)(iVar18 + 0x28) = 0;
    quickapp_context_free(unaff_r6);
    if (*(int *)(unaff_r4 + 0x27c) != 0) {
      quickapp_context_free(unaff_r6,*(undefined4 *)(iVar18 + 0x28));
      uVar11 = *(undefined4 *)(iVar18 + 0x28);
      goto LAB_0c14a13c;
    }
  }
  else {
    uVar11 = 0;
LAB_0c14a13c:
    quickapp_context_free(unaff_r6,uVar11);
  }
  if (*(int *)(unaff_r4 + 0x270) != 0) {
    quickapp_context_free(unaff_r6,0);
  }
  if (*(int *)(unaff_r4 + 0xe8) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xec) != 0) {
    on_resume(unaff_r6);
  }
  quickapp_context_free(unaff_r6,0);
  if (unaff_r4[0x28] != '\0') {
    quickapp_context_free(unaff_r6,0);
  }
  if (*(int *)(unaff_r4 + 0x1e4) != 0) {
    quickapp_context_free(unaff_r6,0);
  }
  if (unaff_r4[0x30] != '\0') {
    quickapp_context_free(unaff_r6,1);
  }
  if (unaff_r4[0x38] != '\0') {
    quickapp_context_free(unaff_r6,1);
  }
  bVar16 = unaff_r4[0x280];
  if (bVar16 != 0) {
    bVar16 = (byte)((uint)(*(int *)(*(int *)(iVar18 + 0x2c) + 0x10) << 0x1d) >> 0x1f);
  }
  *(byte *)(unaff_r11 + 0x41) = bVar16;
  unaff_r11[0x3e] = (int)(unaff_r11 + 0x22);
  unaff_r11[0x3f] = (int)(unaff_r11 + 0x2a);
  unaff_r11[0x40] = iVar18 + 0x58;
  unaff_r11[0x3c] = (int)unaff_r5;
  unaff_r11[0x3d] = (int)unaff_r4;
  quickapp_context_free(unaff_r6,0);
  iVar10 = quickapp_context_free(unaff_r6,0);
  if (*(int *)(unaff_r4 + 0x210) != 0) {
    iVar10 = on_resume(unaff_r6);
  }
  if (*(int *)(unaff_r4 + 0x214) != 0) {
    iVar10 = on_resume(unaff_r6);
  }
  if (*(int *)(iRam200bdb24 + 0x10) << 0x11 < 0) {
    if (*(int *)(unaff_r4 + 0xc0) != 0) {
      iVar10 = quickapp_context_free(unaff_r6,1);
    }
    if (*(int *)(unaff_r4 + 0xc4) != 0) {
      iVar10 = quickapp_context_free(unaff_r6,1);
    }
    if (*(int *)(unaff_r4 + 200) != 0) {
      iVar10 = quickapp_context_free(unaff_r6,1);
    }
    if (*(int *)(unaff_r4 + 0xcc) != 0) {
      iVar10 = quickapp_context_free(unaff_r6,1);
    }
    if (*(int *)(unaff_r4 + 0xd0) != 0) {
      iVar10 = quickapp_context_free(unaff_r6,1);
    }
    if (*(int *)(unaff_r4 + 0xd4) != 0) {
      iVar10 = quickapp_context_free(unaff_r6,1);
    }
  }
  if (*(int *)(unaff_r4 + 0x28c) != 0) {
    iVar10 = quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xf0) != 0) {
    iVar10 = quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0xf8) != 0) {
    iVar10 = quickapp_context_free(unaff_r6,1);
  }
  if (unaff_r4[0xfc] != '\0') {
    iVar10 = quickapp_context_free(unaff_r6,0);
  }
  if (unaff_r4[0x29c] != '\0') {
    iVar10 = quickapp_context_free(unaff_r6);
  }
  if (*(int *)(unaff_r4 + 0x2a0) != 0) {
    iVar10 = quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x3c) != 0) {
    iVar10 = quickapp_context_free(unaff_r6,1);
  }
  uVar11 = *(undefined4 *)(unaff_r4 + 0x2a8);
  uVar21 = *(undefined4 *)(unaff_r4 + 0x2ac);
  iVar12 = func_0x0c4865f8(uVar11,uVar21,0,0);
  if (iVar12 != 0) {
    func_0x0c4860d8(uVar11,uVar21,0,0x408f4000);
    func_0x0c486638();
    iVar10 = quickapp_context_free(unaff_r6,1);
  }
  if (unaff_r4[0x274] != '\0') {
    iVar10 = quickapp_context_free(unaff_r6,0);
  }
  if (*(int *)(unaff_r4 + 0x2b4) != 200) {
    iVar10 = quickapp_context_free(unaff_r6,0);
  }
  if (unaff_r4[0x2b8] != '\0') {
    iVar10 = quickapp_context_free(unaff_r6,0);
  }
  if (unaff_r4[0x2b9] != '\0') {
    iVar10 = quickapp_context_free(unaff_r6,0);
  }
  if (*(int *)(unaff_r4 + 0x14) != 0) {
    iVar10 = quickapp_context_free(unaff_r6,1);
  }
  if (*(int *)(unaff_r4 + 0x18) != 0) {
    iVar10 = quickapp_context_free(unaff_r6,1);
  }
  iVar12 = 1000;
  if (*(int *)(unaff_r4 + 600) != 0) {
    iVar12 = *(int *)(unaff_r4 + 600) * 1000;
  }
  unaff_r11[5] = iVar12;
  unaff_r11[4] = *(int *)(unaff_r4 + 0x250);
  unaff_r11[6] = iVar12;
  FUN_0c147288((int *)(iVar18 + 0x30));
  iVar12 = *(int *)(iVar18 + 0x34);
  iVar13 = *(int *)(iVar18 + 0x38);
  iVar17 = *(int *)(iVar18 + 0x3c);
  unaff_r11[8] = *(int *)(iVar18 + 0x30);
  unaff_r11[9] = iVar12;
  unaff_r11[10] = iVar13;
  unaff_r11[0xb] = iVar17;
  if (*(int *)(unaff_r4 + 0x2f4) + 1U < *(uint *)(iVar18 + 0x18)) {
    *(uint *)(unaff_r4 + 0x2f4) = *(int *)(unaff_r4 + 0x2f4) + 1U;
  }
  else {
    unaff_r4[0x2f0] = '\0';
    unaff_r4[0x2f1] = '\0';
    unaff_r4[0x2f2] = '\0';
    unaff_r4[0x2f3] = '\0';
    unaff_r4[0x2f4] = '\0';
    unaff_r4[0x2f5] = '\0';
    unaff_r4[0x2f6] = '\0';
    unaff_r4[0x2f7] = '\0';
    FUN_0c142d50(*(undefined4 *)(unaff_r4 + 0x2d8));
    unaff_r4[0x2d8] = '\0';
    unaff_r4[0x2d9] = '\0';
    unaff_r4[0x2da] = '\0';
    unaff_r4[0x2db] = '\0';
    *(int *)(unaff_r4 + 0x2ec) = *(int *)(unaff_r4 + 0x2ec) + 1;
    func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2e4));
    unaff_r4[0x2e4] = '\0';
    unaff_r4[0x2e5] = '\0';
    unaff_r4[0x2e6] = '\0';
    unaff_r4[0x2e7] = '\0';
  }
LAB_0c147f8c:
  func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2dc));
  pcVar15 = *(char **)(iVar18 + 0x20);
  unaff_r4[0x2dc] = '\0';
  unaff_r4[0x2dd] = '\0';
  unaff_r4[0x2de] = '\0';
  unaff_r4[0x2df] = '\0';
  if ((*pcVar15 == '\0') || (iVar10 != 0)) {
    **(undefined1 **)(iVar18 + 0x20) = 0;
    FUN_0c1432a0(unaff_r4);
    if (iVar10 != 0) {
      return iVar10;
    }
    while (**(char **)(iVar18 + 0x20) == '\0') {
      unaff_r5[0x10] = *(int *)(unaff_r5[0x10] + 0x2cc);
      unaff_r4 = (char *)unaff_r5[0x10];
      if (unaff_r4 == (char *)0x0) {
        return 0;
      }
      **(undefined1 **)(iVar18 + 0x20) = 0;
      if ((*(int *)(unaff_r4 + 0x110) == 0) || (*(int *)(*(int *)(unaff_r4 + 0x110) + 4) == 0)) {
        FUN_0c1410e8(unaff_r5[2],0x2c65a029);
        return 2;
      }
      if (*(int *)(unaff_r4 + 0x148) == 0) {
        iVar10 = 0;
        if (*(int *)(unaff_r4 + 0x150) == 0) {
          if (unaff_r4[0x1b5] != '\0') {
            iVar10 = *(int *)(unaff_r4 + 0x124);
            if (iVar10 == 0) goto LAB_0c147de8;
            if (unaff_r4[0x1b6] != '\0') goto LAB_0c147dec;
          }
          uVar11 = share_device_start_searching();
          *(undefined4 *)(iVar18 + 0x78) = 0;
          iVar10 = alarm_daily_light_sleep_handler(uVar11,0x40002d,iVar18 + 0x78);
          if (iVar10 != 0) {
            work_cb(uVar11);
            return iVar10;
          }
          if (**(char **)(iVar18 + 0x78) == '\b') {
LAB_0c147d92:
            *(undefined4 *)(iVar18 + 0x28) = 0;
          }
          else {
            iVar10 = func_0x0c12c280(0x2c65a03c);
            if (iVar10 == 0) {
              iVar10 = func_0x0c12c280(0x2c65a04b);
              if (iVar10 == 0) {
                iVar10 = func_0x0c12c280(0x2c65a058);
                if (iVar10 == 0) goto LAB_0c147d92;
                iVar12 = func_0x0c06756c();
                *(int *)(unaff_r4 + 0x148) = iVar12;
                if (iVar12 == 0) goto LAB_0c147d2c;
                *(undefined4 *)(iVar18 + 0x28) = 0;
              }
              else {
                iVar12 = func_0x0c06756c();
                *(int *)(unaff_r4 + 0x150) = iVar12;
                if (iVar12 == 0) {
                  func_0x0c1235e8(iVar10);
                  work_cb(uVar11);
                  FUN_0c1410e8(unaff_r5[2],0x2c6581f8);
                  return 0x1b;
                }
                *(undefined4 *)(iVar18 + 0x28) = 1;
              }
            }
            else {
              iVar12 = func_0x0c06756c();
              *(int *)(unaff_r4 + 0x148) = iVar12;
              if (iVar12 == 0) {
LAB_0c147d2c:
                func_0x0c1235e8(iVar10);
                work_cb(uVar11);
                FUN_0c1409b0();
                return 0x1b;
              }
              *(undefined4 *)(iVar18 + 0x28) = 0;
            }
            func_0x0c1235e8(iVar10);
          }
          work_cb(uVar11);
        }
        else {
LAB_0c147de8:
          *(int *)(iVar18 + 0x28) = iVar10;
        }
      }
      else {
LAB_0c147dec:
        *(undefined4 *)(iVar18 + 0x28) = 0;
      }
      *(uint *)(iVar18 + 0xc) = (uint)*(byte *)((int)unaff_r5 + 5);
      *(uint *)(iVar18 + 4) = (uint)*(byte *)((int)unaff_r5 + 6);
      *(undefined4 *)(iVar18 + 0x24) = *(undefined4 *)(unaff_r4 + 0x2e0);
      **(undefined1 **)(iVar18 + 0x20) = 0;
      if (*(int *)(unaff_r4 + 0x48) != 0) {
        if (unaff_r4[0x1b4] == '\0') {
          cVar14 = '\x04';
        }
        else {
          if (*(int *)(iVar18 + 0x24) != 0) goto LAB_0c147e12;
          uVar11 = func_0x0c06756c();
          *(undefined4 *)(iVar18 + 0x24) = uVar11;
          *(undefined4 *)(unaff_r4 + 0x2e0) = uVar11;
          func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x48));
          iVar10 = *(int *)(iVar18 + 0x24);
          unaff_r4[0x48] = '\0';
          unaff_r4[0x49] = '\0';
          unaff_r4[0x4a] = '\0';
          unaff_r4[0x4b] = '\0';
          if (iVar10 == 0) {
            FUN_0c1409b0();
            iVar18 = 0x1b;
            goto LAB_0c147de0;
          }
          cVar14 = unaff_r4[0x104] + '\x01';
        }
        iVar10 = FUN_0c142c30(unaff_r4,cVar14,unaff_r4 + 0x218);
        if (iVar10 != 0) {
          iVar18 = 2;
LAB_0c147de0:
          FUN_0c1432a0(unaff_r4);
          return iVar18;
        }
      }
LAB_0c147e12:
      if (*(int *)(unaff_r4 + 0x2d0) == 0) {
        *(undefined4 *)(unaff_r4 + 0x2d0) = *(undefined4 *)(unaff_r4 + 0x110);
        unaff_r4[0x2e8] = '\x01';
        unaff_r4[0x2e9] = '\0';
        unaff_r4[0x2ea] = '\0';
        unaff_r4[0x2eb] = '\0';
      }
      while( true ) {
        while( true ) {
          iVar10 = *(int *)(unaff_r4 + 0x2d0);
          *(int *)(iVar18 + 0x2c) = iVar10;
          if (iVar10 == 0) {
            iVar10 = 0;
            goto LAB_0c147f8c;
          }
          iVar10 = *(int *)(unaff_r4 + 0x2d4);
          *(int *)(iVar18 + 0x40) = iVar10;
          if (*(int *)(*(int *)(iVar18 + 0x2c) + 4) != 0) break;
          func_0x0c070790();
          iVar10 = *(int *)(iVar18 + 0x2c);
          *(undefined4 *)(iVar10 + 8) = 0;
          func_0x0c070790(*(undefined4 *)(iVar10 + 0xc));
          puVar22 = *(undefined4 **)(iVar18 + 0x2c);
          puVar22[3] = 0;
          puVar22[4] = 0;
          uVar11 = *puVar22;
          unaff_r4[0x2ec] = '\0';
          unaff_r4[0x2ed] = '\0';
          unaff_r4[0x2ee] = '\0';
          unaff_r4[0x2ef] = '\0';
          *(undefined4 *)(unaff_r4 + 0x2d0) = uVar11;
          if (cRam200bdc30 == '\0') {
            battery_aod_mode(*(undefined4 *)(unaff_r4 + 0x2c4),0x2c65a066);
            cRam200bdc30 = '\x01';
          }
        }
        if ((*(int *)(*(int *)(iVar18 + 0x2c) + 8) != 0) && (*(int *)(unaff_r4 + 0x2dc) == 0)) {
          *(int *)(iVar18 + 0x1c) = iVar10;
          iVar12 = func_0x0c06756c();
          iVar10 = *(int *)(iVar18 + 0x1c);
          *(int *)(unaff_r4 + 0x2dc) = iVar12;
          if (iVar12 == 0) goto LAB_0c147e9c;
        }
        iVar12 = *(int *)(*(int *)(iVar18 + 0x2c) + 0xc);
        if (((unaff_r4[0x1b3] == '\0') && (iVar12 != 0)) && (iVar10 == 0)) {
          iVar10 = 0;
          if (*unaff_r5 != 0) {
            iVar10 = unaff_r5[2];
          }
          iVar10 = FUN_0c143c64(iVar18 + 0x40,iVar12,unaff_r4 + 0x2e8,iVar10);
          if (iVar10 != 0) goto LAB_0c147f8c;
          *(undefined4 *)(unaff_r4 + 0x2d4) = *(undefined4 *)(iVar18 + 0x40);
        }
        if (((*(int *)(unaff_r4 + 0x2ec) != 0) || (iVar12 != 0)) &&
           (*(int *)(unaff_r4 + 0x2e4) == 0)) {
          if (*(int *)(iVar18 + 0x40) == 0) {
            if (*(int *)(unaff_r4 + 0x2ec) == 0) {
              iVar10 = func_0x0c06756c(iVar12);
              *(int *)(unaff_r4 + 0x2e4) = iVar10;
              if (iVar10 == 0) goto LAB_0c147e9c;
            }
          }
          else {
            iVar10 = battery_screen_timeout(unaff_r4 + 0x2e4);
            if (iVar10 == 0x1b) goto LAB_0c147e9c;
            if (iVar10 != 0) goto LAB_0c147f8c;
          }
        }
        iVar10 = *(int *)(unaff_r4 + 0x2f0);
        *(int *)(iVar18 + 0x18) = iVar10;
        if (iVar10 == 0) {
          if (unaff_r4[0x1b3] == '\0') {
            iVar10 = *unaff_r5;
            if (iVar10 != 0) {
              iVar10 = unaff_r5[2];
            }
            iVar10 = FUN_0c143c64(unaff_r4 + 0x2d8,*(undefined4 *)(*(int *)(iVar18 + 0x2c) + 4),
                                  unaff_r4 + 0x2f0,iVar10);
            if (iVar10 != 0) goto LAB_0c147f8c;
            uVar11 = *(undefined4 *)(unaff_r4 + 0x2f0);
          }
          else {
            uVar11 = 1;
          }
          *(undefined4 *)(iVar18 + 0x18) = uVar11;
        }
        if (*(uint *)(unaff_r4 + 0x2ec) < *(uint *)(unaff_r4 + 0x2e8)) break;
        func_0x0c070790(*(undefined4 *)(*(int *)(iVar18 + 0x2c) + 8));
        iVar10 = *(int *)(iVar18 + 0x2c);
        *(undefined4 *)(iVar10 + 8) = 0;
        func_0x0c070790(*(undefined4 *)(iVar10 + 0xc));
        iVar10 = *(int *)(iVar18 + 0x2c);
        *(undefined4 *)(iVar10 + 0xc) = 0;
        *(undefined4 *)(iVar10 + 0x10) = 0;
        FUN_0c142d50(*(undefined4 *)(unaff_r4 + 0x2d8));
        unaff_r4[0x2d8] = '\0';
        unaff_r4[0x2d9] = '\0';
        unaff_r4[0x2da] = '\0';
        unaff_r4[0x2db] = '\0';
        unaff_r4[0x2f0] = '\0';
        unaff_r4[0x2f1] = '\0';
        unaff_r4[0x2f2] = '\0';
        unaff_r4[0x2f3] = '\0';
        func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2dc));
        unaff_r4[0x2dc] = '\0';
        unaff_r4[0x2dd] = '\0';
        unaff_r4[0x2de] = '\0';
        unaff_r4[0x2df] = '\0';
        func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2e4));
        unaff_r4[0x2e4] = '\0';
        unaff_r4[0x2e5] = '\0';
        unaff_r4[0x2e6] = '\0';
        unaff_r4[0x2e7] = '\0';
        if (*(int *)(unaff_r4 + 0x2d4) != 0) {
          FUN_0c142d50();
          unaff_r4[0x2d4] = '\0';
          unaff_r4[0x2d5] = '\0';
          unaff_r4[0x2d6] = '\0';
          unaff_r4[0x2d7] = '\0';
        }
        *(undefined4 *)(unaff_r4 + 0x2d0) = **(undefined4 **)(iVar18 + 0x2c);
        unaff_r4[0x2ec] = '\0';
        unaff_r4[0x2ed] = '\0';
        unaff_r4[0x2ee] = '\0';
        unaff_r4[0x2ef] = '\0';
      }
      func_0x0c4349c0(iVar18 + 0x58,0,0x20);
      iVar10 = func_0x0c06f4ac();
      *(int *)(iVar18 + 0x60) = iVar10 + 0x138;
      iVar10 = *(int *)(unaff_r4 + 0x194);
      if (iVar10 != 0) {
        *(undefined4 *)(iVar18 + 0x78) = 0;
        iVar10 = func_0x0c064ea8(iVar10,0x2c65c306);
        if ((iVar10 == 0) && (*(int *)(unaff_r4 + 400) == 0)) {
          FUN_0c1409b0();
          iVar10 = 0x1a;
          goto LAB_0c147f8c;
        }
        iVar12 = quickapp_install_file_recv_progress(iVar18 + 0x78,iVar10);
        if ((iVar12 == 0) && (*(int *)(iVar18 + 0x78) != 0)) {
          *(int *)(iVar18 + 0x1c) = *(int *)(iVar18 + 0x78);
          iVar12 = FUN_0c137094(0x2c65a09c);
          func_0x0c070790(*(undefined4 *)(iVar18 + 0x1c));
          *(undefined4 *)(iVar18 + 0x78) = 0;
        }
        else {
          iVar12 = FUN_0c137094(0x2c65a0ae);
        }
        if (iVar12 == 0) {
          if (iVar10 != 0) {
            func_0x0c06a1e0(iVar10);
          }
          goto LAB_0c147e9c;
        }
        iVar13 = read_cb(unaff_r4 + 0x1f8,iVar12);
        func_0x0c070790(iVar12);
        if (iVar10 != 0) {
          func_0x0c06a1e0(iVar10);
        }
        if (iVar13 != 0) goto LAB_0c147ea2;
      }
      if ((*(int *)(unaff_r4 + 400) == 0) ||
         (iVar10 = func_0x0c434c78(*(int *)(unaff_r4 + 400),0x2c62b0ac), iVar10 == 0))
      goto LAB_0c1480bc;
      iVar10 = func_0x0c064ea8(*(undefined4 *)(unaff_r4 + 400),0x2c65c164);
      if (iVar10 != 0) goto LAB_0c1480ac;
      battery_aod_mode();
      func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x2dc));
      unaff_r4[0x2dc] = '\0';
      unaff_r4[0x2dd] = '\0';
      unaff_r4[0x2de] = '\0';
      unaff_r4[0x2df] = '\0';
      FUN_0c142d50(*(undefined4 *)(unaff_r4 + 0x2d8));
    }
  }
  return 0;
LAB_0c1480ac:
  uVar11 = *(undefined4 *)(unaff_r4 + 400);
  *(int *)(iVar18 + 0x60) = iVar10;
  *(undefined4 *)(iVar18 + 0x58) = uVar11;
  *(undefined2 *)(iVar18 + 0x5e) = 0x101;
LAB_0c1480bc:
  unaff_r6 = share_device_start_searching();
  if ((unaff_r6 == 0) || (unaff_r11 = (int *)func_0x0c07110c(0x150,1), unaff_r11 == (int *)0x0)) {
    work_cb(unaff_r6);
    if (*(char *)(iVar18 + 0x5f) != '\0') {
      func_0x0c06a1e0(*(undefined4 *)(iVar18 + 0x60));
    }
    goto LAB_0c147ea2;
  }
  piVar20 = unaff_r11;
  if (piRam200bdc28 != (int *)0x0) {
    *piRam200bdc2c = (int)unaff_r11;
    unaff_r11[1] = (int)piRam200bdc2c;
    piVar20 = piRam200bdc28;
  }
  piRam200bdc28 = piVar20;
  bVar23 = 0xfffffffe < uRam200bdb18;
  uRam200bdb18 = uRam200bdb18 + 1;
  iRam200bdb1c = iRam200bdb1c + (uint)bVar23;
  iRam200bdb14 = iRam200bdb14 + 1;
  iVar10 = *(int *)(iVar18 + 0x5c);
  iVar12 = *(int *)(iVar18 + 0x60);
  iVar13 = *(int *)(iVar18 + 100);
  piRam200bdc2c = unaff_r11;
  unaff_r11[0x32] = *(int *)(iVar18 + 0x58);
  unaff_r11[0x33] = iVar10;
  unaff_r11[0x34] = iVar12;
  unaff_r11[0x35] = iVar13;
  iVar10 = *(int *)(iVar18 + 0x6c);
  iVar12 = *(int *)(iVar18 + 0x70);
  iVar13 = *(int *)(iVar18 + 0x74);
  unaff_r11[0x36] = *(int *)(iVar18 + 0x68);
  unaff_r11[0x37] = iVar10;
  unaff_r11[0x38] = iVar12;
  unaff_r11[0x39] = iVar13;
  if (*(int *)(unaff_r4 + 0x2e4) != 0) {
    iVar10 = func_0x0c06756c();
    unaff_r11[0x51] = iVar10;
    if (iVar10 == 0) {
      work_cb(unaff_r6);
      goto LAB_0c147ea2;
    }
    iVar10 = FUN_0c142c30(unaff_r4,5,unaff_r4 + 0x218);
    if (iVar10 != 0) {
      func_0x0c070790(unaff_r11[0x51]);
      unaff_r11[0x51] = 0;
      work_cb(unaff_r6);
      iVar10 = 2;
      goto LAB_0c147f8c;
    }
  }
  **(undefined1 **)(iVar18 + 0x20) = 1;
  unaff_r11[2] = (int)unaff_r4;
  unaff_r11[3] = unaff_r6;
  unaff_r11[0xd] = *(int *)(*(int *)(iVar18 + 0x2c) + 0x14);
  iVar10 = func_0x0c06f4ac();
  unaff_r11[0x2c] = iVar10 + 0x138;
  if ((*(int *)(unaff_r4 + 0x84) != 0) &&
     (iVar10 = func_0x0c434c78(*(int *)(unaff_r4 + 0x84),0x2c62b0ac), iVar10 != 0)) {
    if (unaff_r11[1] == 0) {
      uVar11 = 0x2c65c164;
    }
    else {
      uVar11 = 0x2c74bcb5;
    }
    iVar10 = func_0x0c064ea8(*(undefined4 *)(unaff_r4 + 0x84),uVar11);
    if (iVar10 == 0) {
      battery_aod_mode();
      goto LAB_0c148174;
    }
    iVar12 = *(int *)(unaff_r4 + 0x84);
    unaff_r11[0x2c] = iVar10;
    unaff_r11[0x2a] = iVar12;
    *(undefined2 *)((int)unaff_r11 + 0xae) = 0x101;
  }
  unaff_r11[0xe] = 0;
  *(undefined1 *)(unaff_r11 + 0xf) = 0;
  unaff_r11[0x10] = 0;
  iVar10 = func_0x0c06f4ac();
  unaff_r11[0x24] = iVar10 + 0x138;
  if (*(int *)(unaff_r4 + 0x2d8) == 0) {
    if (*(int *)(unaff_r4 + 0x2f4) != 0) {
      unaff_r11[0xc] = 0;
      iVar10 = 0;
      goto LAB_0c147f8c;
    }
    iVar10 = func_0x0c06756c(*(undefined4 *)(*(int *)(iVar18 + 0x2c) + 4));
    unaff_r11[0xc] = iVar10;
    if (iVar10 == 0) goto LAB_0c147ea2;
  }
  else {
    iVar10 = battery_screen_timeout(unaff_r11 + 0xc);
    if ((iVar10 != 0) || (unaff_r11[0xc] == 0)) goto LAB_0c147f8c;
  }
  if (*(int *)(unaff_r4 + 0x2dc) != 0) {
    iVar10 = func_0x0c06756c();
    unaff_r11[0xe] = iVar10;
    if (iVar10 == 0) goto LAB_0c147ea2;
  }
  if ((*(int *)(*(int *)(iVar18 + 0x2c) + 0x10) << 0x1d < 0) ||
     ((unaff_r11[0xe] != 0 && (iVar10 = func_0x0c434c78(0x2c62b0ac), iVar10 != 0)))) {
    iVar10 = unaff_r11[0xe];
    *(int *)(iVar18 + 0x14) = iVar10;
    if (iVar10 == 0) {
      iVar12 = unaff_r11[0xc];
      iVar10 = func_0x0c06683a(iVar12,0x2c65006e);
      if (iVar10 != 0) {
        iVar12 = iVar10 + 3;
      }
      uVar5 = func_0x0c066682(iVar12,0x5c);
      uVar6 = func_0x0c066682(iVar12,0x2f);
      if (uVar5 == 0) {
        uVar7 = uVar6;
        if (uVar6 != 0) goto LAB_0c1486ec;
        iVar10 = 0x2c62996e;
      }
      else {
        uVar7 = uVar5;
        if ((uVar6 != 0) && (uVar7 = uVar6, uVar6 < uVar5)) {
          uVar7 = uVar5;
        }
LAB_0c1486ec:
        iVar10 = uVar7 + 1;
      }
      pcVar15 = (char *)func_0x0c06756c(iVar10);
      unaff_r11[0xe] = (int)pcVar15;
      if (pcVar15 == (char *)0x0) {
LAB_0c147e9c:
        FUN_0c1409b0();
        goto LAB_0c147ea2;
      }
      if ((*pcVar15 == '\0') && (unaff_r4[0x280] == '\0')) {
        FUN_0c1409b0();
        goto LAB_0c148174;
      }
    }
    else {
      iVar10 = *(int *)(unaff_r4 + 0x2d8);
      *(int *)(iVar18 + 0x1c) = iVar10;
      if (iVar10 != 0) {
        *(undefined4 *)(iVar18 + 0x44) = *(undefined4 *)(iVar18 + 0x14);
        uVar11 = 0;
        *(undefined4 *)(iVar18 + 0x48) = 0;
        *(undefined4 *)(iVar18 + 0x4c) = 0;
        unaff_r11[0xe] = 0;
        *(undefined4 *)(iVar18 + 0x50) = 0;
        *(undefined4 *)(iVar18 + 0x54) = 0x2800;
        pcVar15 = (char *)0x2c62996e;
        do {
          pcVar19 = *(char **)(iVar18 + 0x44);
          cVar14 = *pcVar19;
          if (cVar14 == '\0') {
            iVar10 = on_create(iVar18 + 0x48,0x2c62996e);
            if (iVar10 == 0) {
              unaff_r11[0xe] = *(int *)(iVar18 + 0x48);
              iVar10 = 0;
              goto LAB_0c148862;
            }
            break;
          }
          *(char **)(iVar18 + 0x10) = pcVar19 + 1;
          if ((((cVar14 == '#') && ((byte)pcVar19[1] - 0x30 < 10)) &&
              (uVar5 = func_0x0c0657ec(*(undefined4 *)(iVar18 + 0x10),iVar18 + 0x44,10), uVar5 != 0)
              ) && (uVar6 = *(uint *)(*(int *)(iVar18 + 0x1c) + 0xaf0),
                   *(uint *)(iVar18 + 8) = uVar6, uVar5 < uVar6)) {
            iVar10 = 0;
            do {
              iVar12 = iVar10 * 0x1c;
              if (*(int *)(*(int *)(iVar18 + 0x1c) + 4 + iVar12) == uVar5 - 1) {
                cVar14 = *(char *)(*(int *)(iVar18 + 0x1c) + iVar12);
                iVar12 = *(int *)(iVar18 + 0x1c) + iVar12;
                if (cVar14 == '\x02') {
                  uVar11 = 1;
                  *(undefined1 *)(iVar18 + 0x78) = *(undefined1 *)(iVar12 + 10);
                  *(undefined1 *)(iVar18 + 0x79) = 0;
                }
                else {
                  if (cVar14 != '\x03') {
                    if (cVar14 != '\x01') {
                      iVar10 = func_0x0c06f4ac();
                      FUN_0c1386ec(iVar10 + 0x1ac,0x2c659463,cVar14);
                      FUN_0c13bf3c(iVar18 + 0x48);
                      iVar10 = 2;
                      goto LAB_0c148862;
                    }
                    pcVar19 = pcVar15;
                    if (*(int *)(iVar12 + 8) != 0) {
                      pcVar19 = *(char **)(*(int *)(iVar12 + 8) + *(int *)(iVar12 + 0x10) * 4);
                      uVar11 = func_0x0c434888(pcVar19);
                    }
                    goto LAB_0c1487e8;
                  }
                  FUN_0c13665c(iVar18 + 0x78,0x12,0x2c65948e,*(undefined4 *)(iVar12 + 0x10));
                  uVar11 = func_0x0c434888(iVar18 + 0x78);
                }
                pcVar19 = (char *)(iVar18 + 0x78);
                goto LAB_0c1487e8;
              }
              iVar10 = iVar10 + 1;
            } while (*(int *)(iVar18 + 8) != iVar10);
          }
          uVar11 = 1;
          *(undefined4 *)(iVar18 + 0x44) = *(undefined4 *)(iVar18 + 0x10);
LAB_0c1487e8:
          iVar10 = on_create(iVar18 + 0x48,pcVar19,uVar11);
          pcVar15 = pcVar19;
        } while (iVar10 == 0);
        iVar10 = 0x1b;
LAB_0c148862:
        func_0x0c070790(*(undefined4 *)(iVar18 + 0x14));
        if (iVar10 != 0) {
          battery_aod_mode();
          goto LAB_0c147f8c;
        }
        if (*(char *)unaff_r11[0xe] == '\0') {
          battery_aod_mode();
          goto LAB_0c148174;
        }
      }
    }
    pcVar15 = *(char **)(unaff_r4 + 0x80);
    if ((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) {
      iVar10 = FUN_0c137094(0x2c70ab86,pcVar15,unaff_r11[0xe]);
      if (iVar10 == 0) goto LAB_0c148174;
      func_0x0c070790(unaff_r11[0xe]);
      unaff_r11[0xe] = iVar10;
    }
    iVar10 = unaff_r11[0xe];
    if (unaff_r4[0x1bb] != '\0') {
      iVar13 = unaff_r5[2];
      uVar11 = func_0x0c434888(iVar10);
      *(undefined4 *)(iVar18 + 0x1c) = uVar11;
      iVar12 = func_0x0c06756c(iVar10);
      if (iVar12 == 0) goto LAB_0c147ea2;
      puVar8 = (undefined1 *)func_0x0c071170(*(int *)(iVar18 + 0x1c) + 1);
      if (puVar8 == (undefined1 *)0x0) {
        func_0x0c070790(iVar12);
        goto LAB_0c147ea2;
      }
      *puVar8 = 0;
      iVar10 = func_0x0c0669a4(iVar12,0x2c65f041);
      while (iVar10 != 0) {
        *(int *)(iVar18 + 0x10) = iVar10;
        iVar10 = func_0x0c0669a4(0,0x2c65f041);
        *(int *)(iVar18 + 0x14) = iVar10;
        if (iVar10 == 0) break;
        *(undefined4 *)(iVar18 + 0x10) = *(undefined4 *)(iVar18 + 0x10);
        iVar10 = func_0x0c434888(puVar8);
        if (iVar10 == 0) {
          if (*(int *)(iVar18 + 0x10) != iVar12) {
            iVar17 = *(int *)(iVar18 + 0x1c);
            puVar9 = puVar8;
            goto LAB_0c1489c0;
          }
          func_0x0c0669b4(puVar8,iVar12);
        }
        else {
          iVar17 = *(int *)(iVar18 + 0x1c) - iVar10;
          puVar9 = puVar8 + iVar10;
LAB_0c1489c0:
          FUN_0c13665c(puVar9,iVar17,0x2c77db45,0x2c65f041);
        }
        iVar10 = func_0x0c2fe248(puVar8,0x1e8);
        if (((iVar10 == -1) && (piVar20 = (int *)func_0x0c064120(), *piVar20 != 0xd)) &&
           (piVar20 = (int *)func_0x0c064120(), *piVar20 != 0x11)) {
          piVar20 = (int *)func_0x0c064120();
          iVar10 = *piVar20;
          if (iVar10 == 0x1e) {
            uVar11 = 0x2c65a220;
          }
          else if (iVar10 < 0x1f) {
            if (iVar10 == 0xd) {
              uVar11 = 0x2c65a1d3;
            }
            else if (iVar10 == 0x1c) {
              uVar11 = 0x2c65a248;
            }
            else {
LAB_0c148a08:
              uVar11 = 0x2c65a2cb;
            }
          }
          else if (iVar10 == 0x24) {
            uVar11 = 0x2c65a1fc;
          }
          else {
            if (iVar10 != 0x7a) goto LAB_0c148a08;
            uVar11 = 0x2c65a28e;
          }
          FUN_0c1386ec(iVar13,uVar11,puVar8);
          iVar10 = 0x17;
          goto LAB_0c148992;
        }
        iVar10 = *(int *)(iVar18 + 0x14);
      }
      iVar10 = 0;
LAB_0c148992:
      func_0x0c070790(puVar8);
      func_0x0c070790(iVar12);
      if (iVar10 != 0) goto LAB_0c147f8c;
    }
    if (unaff_r4[0x25] != '\0') {
      iVar10 = func_0x0c2ffc38(unaff_r11[0xe],iVar18 + 0x78);
      if (iVar10 == 0) {
        uVar11 = *(undefined4 *)(iVar18 + 0x90);
        uVar21 = *(undefined4 *)(iVar18 + 0x94);
      }
      else {
        uVar11 = 0;
        uVar21 = 0;
      }
      *(undefined4 *)(unaff_r4 + 0x40) = uVar11;
      *(undefined4 *)(unaff_r4 + 0x44) = uVar21;
    }
    if (*(int *)(unaff_r4 + 0x40) == 0 && *(int *)(unaff_r4 + 0x44) == 0) {
      unaff_r11[0x24] = 0;
    }
    else {
      iVar10 = func_0x0c064ea8(unaff_r11[0xe],0x2c74bcb5);
      if (iVar10 == 0) {
        FUN_0c1409b0();
LAB_0c148174:
        iVar10 = 0x17;
        goto LAB_0c147f8c;
      }
      unaff_r11[0x24] = iVar10;
      *(undefined1 *)((int)unaff_r11 + 0x8f) = 1;
      iVar10 = *(int *)(unaff_r4 + 0x44);
      unaff_r11[0x28] = *(int *)(unaff_r4 + 0x40);
      unaff_r11[0x29] = iVar10;
    }
    unaff_r11[0x22] = unaff_r11[0xe];
    *(undefined1 *)((int)unaff_r11 + 0x8e) = 1;
  }
  if ((unaff_r11[0x51] == 0) || (iVar10 = FUN_0c13d3a0(), iVar10 != 0)) {
    if (unaff_r11[0x51] != 0) {
      iVar10 = FUN_0c13d3a0();
      if (iVar10 != 0) {
        iVar10 = 0;
        uVar5 = 0;
        do {
          uVar6 = uVar5 & 0xff;
          uVar5 = uVar5 + 1;
          if ((int)((*(uint *)(unaff_r4 + 0x20) >> uVar6) << 0x1f) < 0) {
            if (iVar10 == 1) {
              iVar10 = 2;
              break;
            }
            iVar10 = 1;
          }
        } while (uVar5 != 0x20);
        if ((unaff_r4[0x1c2] != '\0') || (iVar10 == 2)) {
          battery_aod_mode();
        }
        iVar10 = func_0x0c434c78(unaff_r11[0x51],0x2c62b00f);
        if ((iVar10 == 0) && (iVar10 = func_0x0c451b20(unaff_r11[0x10]), iVar10 < 0)) {
          *(int *)(iVar18 + 0x1c) = unaff_r11[0x10];
          puVar22 = (undefined4 *)func_0x0c064120();
          func_0x0c068494(*puVar22);
          battery_aod_mode();
        }
      }
      goto LAB_0c148356;
    }
  }
  else {
    iVar13 = unaff_r11[0xc];
    iVar10 = func_0x0c06683a(iVar13,0x2c65006e);
    iVar17 = unaff_r11[0x51];
    iVar12 = share_device_start_searching();
    *(int *)(iVar18 + 0x1c) = iVar12;
    if (iVar12 == 0) goto LAB_0c147ea2;
    iVar12 = iVar13;
    if (iVar10 != 0) {
      iVar12 = iVar10 + 3;
    }
    iVar12 = func_0x0c066682(iVar12,0x2f);
    iVar10 = iVar13;
    if (iVar12 == 0) {
LAB_0c1482e6:
      iVar3 = func_0x0c066682(iVar17,0x2f);
      iVar4 = iVar3;
      if (iVar3 == 0) {
        iVar4 = iVar17;
      }
      *(int *)(iVar18 + 0x14) = iVar3;
      iVar4 = func_0x0c066682(iVar4,0x5c);
      if (iVar4 == 0) {
        if (*(int *)(iVar18 + 0x14) != 0) {
          iVar17 = *(int *)(iVar18 + 0x14) + 1;
        }
      }
      else {
        iVar17 = iVar4 + 1;
      }
      iVar17 = func_0x0c451f24(iVar17,0);
      if (iVar17 != 0) {
        *(int *)(iVar18 + 0x14) = iVar17;
        if (iVar12 == 0) {
          uVar11 = 0x2c70ab86;
        }
        else {
          uVar11 = 0x2c77db45;
        }
        iVar10 = FUN_0c137094(uVar11,iVar13,iVar17);
        func_0x0c1235e8(*(undefined4 *)(iVar18 + 0x14));
        if (iVar10 != 0) {
          func_0x0c070790(iVar13);
        }
      }
    }
    else if (*(char *)(iVar12 + 1) == '\0') {
      iVar12 = iVar12 + 1;
      goto LAB_0c1482e6;
    }
    work_cb(*(undefined4 *)(iVar18 + 0x1c));
    if (iVar10 == 0) goto LAB_0c147ea2;
    unaff_r11[0xc] = iVar10;
LAB_0c148356:
    if ((unaff_r11[0x51] != 0) && (unaff_r4[0x25] != '\0')) {
      unaff_r4[0x40] = -1;
      unaff_r4[0x41] = -1;
      unaff_r4[0x42] = -1;
      unaff_r4[0x43] = -1;
      unaff_r4[0x44] = -1;
      unaff_r4[0x45] = -1;
      unaff_r4[0x46] = -1;
      unaff_r4[0x47] = -1;
    }
  }
  iVar10 = unaff_r11[0xc];
  if ((((unaff_r11[0x51] == 0) || (iVar12 = alarm_del_cb(iVar10,0x2c650017,7), iVar12 != 0)) ||
      (iVar10 = alarm_del_cb(iVar10,0x2c65001f,8), iVar10 != 0)) && (unaff_r11[0x24] != 0)) {
    uVar11 = func_0x0c064a56();
    iVar10 = func_0x0c06873c(uVar11,iVar18 + 0x78);
    if (iVar10 < 0) goto LAB_0c148b14;
    *(undefined1 *)((int)unaff_r5 + 6) = 1;
    *(undefined1 *)((int)unaff_r5 + 5) = 1;
    *(undefined1 *)(unaff_r11 + 0x11) = 1;
  }
  else {
LAB_0c148b14:
    uVar1 = (undefined1)*(undefined4 *)(iVar18 + 0xc);
    *(undefined1 *)((int)unaff_r5 + 5) = uVar1;
    *(undefined1 *)(unaff_r11 + 0x11) = uVar1;
    *(char *)((int)unaff_r5 + 6) = (char)*(undefined4 *)(iVar18 + 4);
  }
  if (*(int *)(iVar18 + 0x24) != 0) {
    iVar13 = unaff_r11[0xc];
    iVar12 = func_0x0c06683a(iVar13,0x2c65006e);
    iVar10 = iVar13;
    if (iVar12 != 0) {
      iVar10 = iVar12 + 3;
    }
    iVar10 = func_0x0c066682(iVar10,0x2f);
    if (iVar10 == 0) {
      iVar10 = FUN_0c137094(0x2c65b4e7,iVar13,*(undefined4 *)(iVar18 + 0x24));
    }
    else {
      func_0x0c0667a4(iVar10,0x3f);
      iVar10 = FUN_0c137094(0x2c74aa71,iVar13);
    }
    if (iVar10 == 0) {
LAB_0c147ea2:
      iVar10 = 0x1b;
      goto LAB_0c147f8c;
    }
    func_0x0c070790(unaff_r11[0xc]);
    unaff_r11[0xc] = iVar10;
  }
  if (unaff_r5[2] == 0) {
    iVar10 = func_0x0c06f4ac();
    unaff_r5[2] = iVar10 + 0x1ac;
  }
  if (unaff_r11[0xe] != 0) {
    func_0x0c434c78(unaff_r11[0xe],0x2c62b0ac);
  }
  uVar5 = unaff_r11[0xe];
  if (uVar5 != 0) {
    iVar10 = func_0x0c434c78(uVar5,0x2c62b0ac);
    uVar5 = (uint)(iVar10 == 0);
  }
  unaff_r4[0x1b8] = (char)uVar5;
  iVar10 = FUN_0c138714(unaff_r6,0x2774);
  if (iVar10 != 0) goto LAB_0c147f8c;
  iVar12 = unaff_r11[0xc];
  iVar10 = reminder_on_backpressed();
  if (iVar10 == 0) {
    unaff_r9 = 0;
    goto LAB_0c148472;
  }
  if ((iVar12 == 0) || (iVar12 = FUN_0c13752c(iVar10,0,iVar12,0x208), iVar12 != 0)) {
LAB_0c148468:
    unaff_r9 = 0;
  }
  else {
    *(undefined4 *)(iVar18 + 0x78) = 0;
    iVar12 = oxygen_btn(iVar10,1,iVar18 + 0x78,4);
    unaff_r9 = 0;
    if (iVar12 == 0) {
      iVar12 = *(int *)(iVar18 + 0x78);
      if (iVar12 == 0) goto LAB_0c148468;
      for (piVar20 = (int *)0x2c65d900; *piVar20 != 0; piVar20 = piVar20 + 2) {
        iVar13 = free_incoming_data(iVar12);
        if (iVar13 != 0) {
          unaff_r9 = piVar20[1];
          goto LAB_0c148b6e;
        }
      }
      unaff_r9 = 0;
LAB_0c148b6e:
      func_0x0c1235e8(iVar12);
    }
  }
  share_control_result_cb(iVar10);
LAB_0c148472:
  if (unaff_r4[0x24c] == '\0') {
    quickapp_context_free(unaff_r6);
  }
  if (unaff_r4[0x24d] != '\0') {
    quickapp_context_free(unaff_r6,0);
  }
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  unaff_r11[0x3b] = (int)unaff_r4;
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,0);
  if (unaff_r4[0x104] != '\0') {
    quickapp_context_free(unaff_r6,0);
  }
  if (*(int *)(unaff_r4 + 0x298) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  iVar10 = quickapp_context_free(unaff_r6,1);
  if (*(int *)(unaff_r4 + 0xdc) != 0) {
    if (iVar10 != 0) {
      FUN_0c1409b0();
      iVar10 = 4;
      unaff_r4[0x2b1] = '\x01';
      goto LAB_0c147f8c;
    }
    func_0x0c4752ec(unaff_r6);
  }
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,0);
  if (*(int *)(unaff_r4 + 0x238) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  if (((unaff_r4[0x1c2] != '\0') || (unaff_r4[0x1be] != '\0')) ||
     ((unaff_r4[0x1bf] != '\0' || ((unaff_r4[0x1c0] != '\0' || (unaff_r4[0x1c1] != '\0')))))) {
    func_0x0c475238(unaff_r6);
  }
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  quickapp_context_free(unaff_r6,0);
  func_0x0c4752ec(unaff_r6);
  if (*(int *)(unaff_r4 + 0x10c) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  quickapp_context_free(unaff_r6,0);
  if (*(int *)(unaff_r4 + 0xbc) != 0) {
    quickapp_context_free(unaff_r6,1);
  }
  quickapp_context_free(unaff_r6,1);
  quickapp_context_free(unaff_r6,1);
  if ((char)unaff_r5[0xb] == '\0') {
    unaff_r11[0x52] = 0x200bdb28;
    quickapp_context_free(unaff_r6);
  }
  func_0x0c4860d8(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,0x408f4000);
  func_0x0c486638();
  iVar10 = quickapp_context_free(unaff_r6,0);
  if (unaff_r4[0x218] == '\x03') {
    func_0x0c12bf74(*(undefined4 *)(unaff_r4 + 0x208));
    unaff_r4[0x208] = '\0';
    unaff_r4[0x209] = '\0';
    unaff_r4[0x20a] = '\0';
    unaff_r4[0x20b] = '\0';
    iVar10 = FUN_0c142ffa(unaff_r6,*(undefined4 *)(unaff_r4 + 0x200),unaff_r4 + 0x208);
    if (iVar10 != 0) goto LAB_0c147f8c;
    iVar10 = FUN_0c138714(unaff_r6,0x281d,*(undefined4 *)(unaff_r4 + 0x208));
    *(undefined4 *)(iVar18 + 0x78) = 0;
    if (iVar10 != 0) goto LAB_0c147f8c;
    if (unaff_r5[8] == 0) goto LAB_0c148e5e;
    iVar10 = func_0x0c47533c(*(undefined4 *)(unaff_r5[0x10] + 0x200),iVar18 + 0x78);
    if (iVar10 != 0) goto LAB_0c147f8c;
    iVar10 = FUN_0c1433c6(0x200bd7fc,0x2c65a68c,0x2c65a67b,*(undefined4 *)(iVar18 + 0x78));
  }
  else if (unaff_r4[0x218] == '\x04') {
    quickapp_context_free(unaff_r6,1);
    iVar10 = quickapp_context_free(unaff_r6,0);
  }
  if (iVar10 == 0) goto LAB_0c148e5e;
  goto LAB_0c147f8c;
LAB_0c148e5e:
  if (*(int *)(unaff_r4 + 0x26c) != 0) {
    quickapp_context_free(unaff_r6,0);
  }
  if (*(int *)(unaff_r4 + 0x20) != 0) {
    func_0x0c475238(unaff_r6);
  }
  on_resume(unaff_r6);
  if ((_FUN_0c148f30 & uRam200bdb20) != 0) {
    quickapp_context_free(unaff_r6,1);
    quickapp_context_free(unaff_r6,1);
  }
  if ((int)(uRam200bdb20 << 0x1f) < 0) {
    quickapp_context_free(unaff_r6,0);
    quickapp_context_free(unaff_r6,0);
    quickapp_context_free(unaff_r6,0);
    if (*(int *)(unaff_r4 + 0x1fc) != 0) {
      on_resume(unaff_r6);
      quickapp_context_free(unaff_r6,0);
    }
    quickapp_context_free(unaff_r6,0);
    if ((*(int *)(unaff_r4 + 0x1ac) != 0) || (*(int *)(iRam200bdb24 + 0x10) << 0xf < 0)) {
      func_0x0c4752ec(unaff_r6);
    }
    quickapp_context_free(unaff_r6,0);
    if (unaff_r4[0x1d] != '\0') {
      quickapp_context_free(unaff_r6,1);
    }
    if (unaff_r4[0x1e] != '\0') {
      quickapp_context_free(unaff_r6,0);
    }
    iVar10 = quickapp_context_free(unaff_r6,0);
    if (iVar10 != 0) {
      FUN_0c1409b0();
      return iVar10;
    }
  }
  goto LAB_0c1491cc;
}


