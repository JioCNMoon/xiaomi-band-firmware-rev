// FUN_0c276d00 @ 0xc276d00  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c277448) overlaps instruction at (ram,0x0c277446)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c2773ce) */
/* WARNING: Removing unreachable block (ram,0x0c2773d2) */
/* WARNING: Globals starting with '_' overlap smaller FUN_0c1093f8 at the same address */

undefined4 * FUN_0c276d00(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  char *pcVar8;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 *puVar9;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 uVar10;
  byte bVar11;
  byte *pbVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  char *unaff_r6;
  int *unaff_r7;
  char *unaff_r8;
  undefined4 unaff_r9;
  byte *unaff_r10;
  int *unaff_r11;
  bool bVar17;
  undefined8 uVar18;
  longlong lVar19;
  
  puVar14 = (undefined4 *)
            (int)(short)((ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff);
  if (puVar14 != (undefined4 *)0x0) goto LAB_0c2773fc;
  if (param_1 == 0) {
    _chZy = 0x2cb4b510;
    uRam0c276d04 = 0x2cb4b520;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
LAB_0c2759f0:
  func_0x0c27aaa8(unaff_r7[0xb]);
  if (*(int *)(unaff_r6 + 0x104) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,0);
  if (*(int *)(unaff_r6 + 0xb4) != 0) {
    func_0x0c27ac68(iVar16,1);
  }
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,1);
  func_0x0c27ac68(iVar16,1);
  if (unaff_r10[0x20] == 0) {
    unaff_r11[0x58] = 0x201037b8;
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  lVar19 = func_0x0c27ac68(unaff_r7[0xb],0);
  if (unaff_r6[0x210] == '\x03') {
    func_0x0c251e8c(*(undefined4 *)(unaff_r6 + 0x200));
    unaff_r6[0x200] = '\0';
    unaff_r6[0x201] = '\0';
    unaff_r6[0x202] = '\0';
    unaff_r6[0x203] = '\0';
    if (*(int *)(unaff_r6 + 0x40) != 0 || *(int *)(unaff_r6 + 0x44) != 0) {
      func_0x0c274878();
      uVar10 = extraout_r1_15;
      goto LAB_0c275ef2;
    }
    lVar19 = func_0x0c270608(unaff_r7[0xb],*(undefined4 *)(unaff_r6 + 0x1f8),unaff_r6 + 0x200);
    if ((int)lVar19 != 0) goto LAB_0c275228;
    lVar19 = func_0x0c27abd0(unaff_r7[0xb]);
  }
  else if (unaff_r6[0x210] == '\x04') {
    if (*(int *)(unaff_r6 + 0x40) != 0 || *(int *)(unaff_r6 + 0x44) != 0) {
      func_0x0c274878();
      uVar10 = extraout_r1_03;
      goto LAB_0c275ef2;
    }
    func_0x0c27ac68(unaff_r7[0xb],1);
    lVar19 = func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if ((int)lVar19 != 0) goto LAB_0c275228;
  if (*(int *)(unaff_r6 + 0x264) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x20) != 0) {
    func_0x0c27ab00(unaff_r7[0xb]);
  }
  func_0x0c27ac18(unaff_r7[0xb]);
  if ((iRam20103794 != 0) || (iRam2010378c != 0)) {
    func_0x0c27ac68(unaff_r7[0xb],1);
    func_0x0c27ac68(unaff_r7[0xb],1);
    if (iRam20103794 != 0) {
      iVar16 = unaff_r7[0xb];
      func_0x0c27ac68(iVar16,0);
      func_0x0c27ac68(iVar16,0);
      func_0x0c27ac68(iVar16,1);
      func_0x0c27ac68(iVar16,0);
      if (*(int *)(unaff_r6 + 500) != 0) {
        func_0x0c27ac18(iVar16);
        func_0x0c27ac68(iVar16,0);
      }
      func_0x0c27ac68(unaff_r7[0xb],0);
      if ((*(int *)(unaff_r6 + 0x1a8) != 0) || (cRam20103779 != '\0')) {
        func_0x0c27aaa8(unaff_r7[0xb]);
      }
      func_0x0c27ac68(unaff_r7[0xb],0);
      if (unaff_r6[0x1d] != '\0') {
        func_0x0c27ac68(unaff_r7[0xb],1);
      }
      if (unaff_r6[0x1e] != '\0') {
        func_0x0c27ac68(unaff_r7[0xb],0);
      }
      puVar6 = (undefined4 *)func_0x0c27ac68(unaff_r7[0xb],0);
      if (puVar6 != (undefined4 *)0x0) {
        func_0x0c274878();
                    /* WARNING: Read-only address (ram,0x0c276d00) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c276d04) is FUN_0c506d60 */
        return puVar6;
      }
    }
  }
  if (iRam2010379c != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,0);
  unaff_r7[0xb] = iVar16;
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(unaff_r7[0xb],0);
  func_0x0c27ac68(unaff_r7[0xb],0);
  if (unaff_r6[0x24] == '\0') {
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  else {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,1);
  func_0x0c27ac68(iVar16,1);
  if ((iRam20103788 == unaff_r7[9]) || (iRam20103784 == unaff_r7[9])) {
    iVar16 = unaff_r7[0xb];
    func_0x0c27ac68(iVar16,1);
    func_0x0c27ac68(iVar16,1);
    func_0x0c27ac68(iVar16,1);
    func_0x0c27ac68(iVar16,1);
    if (unaff_r6[0x2a6] != '\0') {
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
  }
  if (*(int *)(unaff_r6 + 0x144) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x148) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x14c) == 0) {
    iVar16 = *(int *)(unaff_r6 + 0x150);
joined_r0x0c277678:
    if (iVar16 != 0) goto LAB_0c2765cc;
  }
  else {
    lVar19 = func_0x0c27ac68(unaff_r7[0xb],1);
    if ((int)lVar19 == 4) {
      func_0x0c2747fc();
    }
    else if ((int)lVar19 != 0) goto LAB_0c275228;
    if (*(int *)(unaff_r6 + 0x150) == 0) {
      iVar16 = *(int *)(unaff_r6 + 0x14c);
      goto joined_r0x0c277678;
    }
LAB_0c2765cc:
    lVar19 = func_0x0c27ac68(unaff_r7[0xb],1);
    if ((int)lVar19 == 4) {
      if (*(int *)(unaff_r6 + 0x150) != 0) {
        func_0x0c2747fc();
      }
    }
    else if ((int)lVar19 != 0) goto LAB_0c275228;
  }
  if (*(int *)(unaff_r6 + 0x154) == 0) {
    iVar16 = *(int *)(unaff_r6 + 0x158);
joined_r0x0c2777d0:
    if (iVar16 != 0) goto LAB_0c27661e;
  }
  else {
    func_0x0c27ac68(unaff_r7[0xb],1);
    if (*(int *)(unaff_r6 + 0x158) == 0) {
      iVar16 = *(int *)(unaff_r6 + 0x154);
      goto joined_r0x0c2777d0;
    }
LAB_0c27661e:
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x15c) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x19c) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x1c0) != 0) {
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (cRam20103772 != '\0') {
    if (((*(int *)(unaff_r6 + 0x134) != 0) && (*(int *)(unaff_r6 + 0x13c) == 0)) &&
       (iVar16 = func_0x0c261220(*(int *)(unaff_r6 + 0x134),0x2cb486f0,7), iVar16 != 0)) {
      uVar10 = func_0x0c1306b4(0x2cb4b174);
      *(undefined4 *)(unaff_r6 + 0x13c) = uVar10;
    }
    if (((*(int *)(unaff_r6 + 0x164) != 0) && (*(int *)(unaff_r6 + 0x16c) == 0)) &&
       (iVar16 = func_0x0c261220(*(int *)(unaff_r6 + 0x164),0x2cb486f0,7), iVar16 != 0)) {
      uVar10 = func_0x0c1306b4(0x2cb4b174);
      *(undefined4 *)(unaff_r6 + 0x16c) = uVar10;
    }
    if (((*(int *)(unaff_r6 + 0x138) != 0) && (*(int *)(unaff_r6 + 0x140) == 0)) &&
       (iVar16 = func_0x0c261220(*(int *)(unaff_r6 + 0x138),0x2cb486f0,7), iVar16 != 0)) {
      uVar10 = func_0x0c1306b4(0x2cb4b174);
      *(undefined4 *)(unaff_r6 + 0x140) = uVar10;
    }
    if (((*(int *)(unaff_r6 + 0x168) != 0) && (*(int *)(unaff_r6 + 0x170) == 0)) &&
       (iVar16 = func_0x0c261220(*(int *)(unaff_r6 + 0x168),0x2cb486f0,7), iVar16 != 0)) {
      uVar10 = func_0x0c1306b4(0x2cb4b174);
      *(undefined4 *)(unaff_r6 + 0x170) = uVar10;
    }
    iVar16 = unaff_r7[0xb];
    func_0x0c27ac68(iVar16,1);
    func_0x0c27ac68(iVar16,1);
    func_0x0c27ac68(iVar16,1);
    func_0x0c27ac68(iVar16,1);
    func_0x0c27ac68(iVar16,1);
    func_0x0c27ac68(iVar16,1);
    func_0x0c27ac68(iVar16,1);
    unaff_r7[0xb] = iVar16;
    func_0x0c27ac68(iVar16,1);
    if (unaff_r6[0x1b1] != '\0') {
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
    func_0x0c27ac68(unaff_r7[0xb],0);
    if (unaff_r6[0x1b2] != '\0') {
      func_0x0c27ac68(unaff_r7[0xb],0);
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
    if (unaff_r6[0x1b3] != '\0') {
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
    func_0x0c27ac68(unaff_r7[0xb],0);
    if (unaff_r6[0x1b5] != '\0') {
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
    if (unaff_r6[0x1b6] != '\0') {
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
    if (unaff_r6[0x29d] != '\0') {
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
    func_0x0c27aaa8(unaff_r7[0xb]);
    if (*(int *)(unaff_r6 + 0xd4) != 0) {
      func_0x0c27aaa8(unaff_r7[0xb]);
    }
    if ((((unaff_r6[0x28b] != '\0' || unaff_r6[0x28a] != '\0') || unaff_r6[0x288] != '\0') ||
        unaff_r6[0x28c] != '\0') || unaff_r6[0x28e] != '\0') {
      func_0x0c27ab00(unaff_r7[0xb]);
    }
    if ((unaff_r6[0x28f] != '\0' || unaff_r6[0x28d] != '\0') || unaff_r6[0x289] != '\0') {
      func_0x0c27ab00(unaff_r7[0xb]);
    }
  }
  if (unaff_r6[0x29e] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (((iRam20103788 == unaff_r7[9]) || (iRam20103784 == unaff_r7[9])) && (unaff_r6[0x1b1] == '\0'))
  {
    iVar16 = func_0x0c26f2e0(0x2cb4b384);
    if (iVar16 == 0) {
      func_0x0c2747fc();
    }
    else {
      iVar13 = func_0x0c27ac68(unaff_r7[0xb],1);
      func_0x0c241a7c(iVar16);
      if ((iVar13 != 0x30) && (lVar19 = CONCAT44(extraout_r1_17,iVar13), iVar13 != 0))
      goto LAB_0c275228;
    }
  }
  if ((unaff_r6[0xfc] != '\0') || (*unaff_r6 != '\0')) {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac18(iVar16);
  func_0x0c27ac18(iVar16);
  func_0x0c27ac18(iVar16);
  if (*(int *)(unaff_r6 + 8) != 0) {
    func_0x0c240c3c(unaff_r7 + 0x1c,0x2008);
    puVar9 = *(undefined4 **)(unaff_r6 + 8);
    puVar6 = puVar9;
    if (puVar9 != (undefined4 *)0x0) {
      while( true ) {
        if (puVar6 == puVar9) {
          uVar10 = 0x2cb417c4;
        }
        else {
          uVar10 = 0x2cb4b430;
        }
        iVar16 = func_0x0c240e3c(unaff_r7 + 0x1c,uVar10,*puVar6);
        if (iVar16 != 0) break;
        puVar6 = (undefined4 *)puVar6[1];
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c276a1c;
        puVar9 = *(undefined4 **)(unaff_r6 + 8);
      }
      func_0x0c2747fc();
    }
LAB_0c276a1c:
    func_0x0c240e68(unaff_r7 + 0x1c);
    func_0x0c27ac68(unaff_r7[0xb],1);
    func_0x0c240c54(unaff_r7 + 0x1c);
  }
  for (iVar16 = *(int *)(unaff_r6 + 0x10); iVar16 != 0; iVar16 = *(int *)(iVar16 + 4)) {
                    /* WARNING: Read-only address (ram,0x0c276d00) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c276d04) is FUN_0c506d60 */
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
                    /* WARNING: Read-only address (ram,0x0c276d00) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c276d04) is FUN_0c506d60 */
  if (*(int *)(unaff_r6 + 0xc) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,0);
  unaff_r7[0xb] = iVar16;
  func_0x0c27aaa8(iVar16);
  func_0x0c27ac68(unaff_r7[0xb],0);
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,1);
  FUN_0c274524(unaff_r6,unaff_r6[0x210],*(undefined4 *)(unaff_r6 + 0x198));
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(iVar16,1);
  func_0x0c27ac68(iVar16,1);
  func_0x0c26e220(unaff_r11 + 0x16,unaff_r6);
  if (((*(int *)(unaff_r10 + 0x10) == 1) && (unaff_r10[2] == 0)) && (unaff_r10[1] == 0)) {
LAB_0c277926:
    func_0x0c27ac68(unaff_r7[0xb],0);
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  else if ((unaff_r11[0x57] != 0) &&
          (iVar16 = func_0x0c4c9518(unaff_r11[0x57],0x2cb9e350), iVar16 == 0)) {
    func_0x0c27ac68(unaff_r7[0xb],0);
    goto LAB_0c277926;
  }
  if (*(int *)(unaff_r6 + 0xa0) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xa4) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xa8) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xac) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac18(iVar16);
  func_0x0c27ac68(iVar16,0);
  if (*(int *)(unaff_r6 + 0x120) != 0) {
    func_0x0c27ac68(iVar16,1);
  }
  if (*(int *)(unaff_r6 + 0x124) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x128) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 300) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x130) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (unaff_r6[0x26] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (unaff_r6[0x27] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (unaff_r10[0xd] != 0) {
    iVar16 = unaff_r7[0xb];
    func_0x0c27ac68(iVar16,0);
    func_0x0c27ac68(iVar16,0);
    func_0x0c27ac68(iVar16,0);
  }
  if ((*(int *)(unaff_r6 + 0x188) != 0) &&
     (lVar19 = func_0x0c27ac68(unaff_r7[0xb],1), (int)lVar19 != 0)) goto LAB_0c275228;
  func_0x0c27ac68(unaff_r7[0xb],0);
  if (*(int *)(unaff_r6 + 0x70) != 0 || *(int *)(unaff_r6 + 0x74) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  func_0x0c27ac68(unaff_r7[0xb],0);
  if (((unaff_r6[0x229] != '\0') || (unaff_r6[0x228] != '\0')) || (unaff_r6[0x22a] != '\0')) {
    func_0x0c27aaa8(unaff_r7[0xb]);
  }
  if (unaff_r6[0x22b] != '\0') {
    func_0x0c27aaa8(unaff_r7[0xb]);
  }
  if (unaff_r6[0x234] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (*(int *)(unaff_r6 + 0x238) != 0) {
    func_0x0c27ab00(unaff_r7[0xb]);
  }
  if (*(int *)(unaff_r6 + 0x23c) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x240) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,1);
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(iVar16,0);
  if (iRam2010379c != 0) {
    func_0x0c27ac68(iVar16,0);
  }
  if (*(int *)(unaff_r6 + 0x88) != 0) {
    iVar16 = unaff_r7[0xb];
    func_0x0c27ac68(iVar16,0);
    func_0x0c27ac68(iVar16,1);
  }
  func_0x0c27ac68(unaff_r7[0xb],1);
  if (unaff_r6[0x26e] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (unaff_r6[0x26f] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],0);
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (unaff_r6[0x273] == '\0') {
    func_0x0c27ac68(unaff_r7[0xb],0);
    if (*(int *)(unaff_r6 + 0x274) != 0) {
      func_0x0c27ac68(unaff_r7[0xb],0);
      goto LAB_0c277c22;
    }
  }
  else {
LAB_0c277c22:
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if ((*(int *)(unaff_r6 + 0x268) != 0) && (iRam20103780 != 0)) {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0xe0) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xe4) != 0) {
    func_0x0c27ac18(unaff_r7[0xb]);
  }
  func_0x0c27ac68(unaff_r7[0xb],0);
  if (unaff_r6[0x28] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x1e0) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (unaff_r6[0x30] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (unaff_r6[0x38] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  bVar11 = unaff_r6[0x278];
  if (bVar11 != 0) {
    bVar11 = (byte)((uint)(puVar14[4] << 0x1d) >> 0x1f);
  }
  *(byte *)(unaff_r11 + 0x43) = bVar11;
  unaff_r11[0x42] = (int)(unaff_r7 + 0x14);
  unaff_r11[0x40] = (int)(unaff_r11 + 0x26);
  unaff_r11[0x41] = (int)(unaff_r11 + 0x2e);
  unaff_r11[0x3e] = (int)unaff_r10;
  unaff_r11[0x3f] = (int)unaff_r6;
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,0);
  uVar10 = func_0x0c27ac68(iVar16,0);
  if (*(int *)(unaff_r6 + 0x208) != 0) {
    uVar10 = func_0x0c27ac18(iVar16);
  }
  if (*(int *)(unaff_r6 + 0x20c) != 0) {
    uVar10 = func_0x0c27ac18(unaff_r7[0xb]);
  }
  if (cRam20103771 != '\0') {
    if (*(int *)(unaff_r6 + 0xb8) != 0) {
      uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 0xbc) != 0) {
      uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 0xc0) != 0) {
      uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 0xc4) != 0) {
      uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 200) != 0) {
      uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 0xcc) != 0) {
      uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
    }
  }
  if (*(int *)(unaff_r6 + 0x284) != 0) {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xe8) != 0) {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xf0) != 0) {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (unaff_r6[0xf4] != '\0') {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (unaff_r6[0x294] != '\0') {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (*(int *)(unaff_r6 + 0x298) != 0) {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x3c) != 0) {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (0 < *(int *)(unaff_r6 + 0x2a0)) {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if ((unaff_r6[0x26c] != '\0') && (iRam20103780 != 0)) {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x2a8) != 200) {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (unaff_r6[0x2ac] != '\0') {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x2b0) != 0) {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (unaff_r6[0x2b4] != '\0') {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x14) != 0) {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x18) != 0) {
    uVar10 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x250) == 0) {
    iVar16 = 1000;
  }
  else {
    iVar16 = *(int *)(unaff_r6 + 0x250) * 1000;
  }
  unaff_r11[6] = iVar16;
  iVar13 = *(int *)(unaff_r6 + 0x248);
  unaff_r11[7] = iVar16;
  unaff_r11[5] = iVar13;
  func_0x0c27bb54(unaff_r7 + 0xc);
  iVar16 = unaff_r7[0xd];
  iVar13 = unaff_r7[0xe];
  iVar15 = unaff_r7[0xf];
  unaff_r11[0xc] = unaff_r7[0xc];
  unaff_r11[0xd] = iVar16;
  unaff_r11[0xe] = iVar13;
  unaff_r11[0xf] = iVar15;
  uVar4 = *(uint *)(unaff_r6 + 0x300) + 1;
  iVar15 = *(int *)(unaff_r6 + 0x304) + (uint)(0xfffffffe < *(uint *)(unaff_r6 + 0x300));
  iVar16 = unaff_r7[5];
  iVar13 = (iVar15 - iVar16) - (uint)(uVar4 < (uint)unaff_r7[6]);
  if (iVar13 < 0 ==
      (SBORROW4(iVar15,iVar16) != SBORROW4(iVar15 - iVar16,(uint)(uVar4 < (uint)unaff_r7[6])))) {
    unaff_r6[0x300] = '\0';
    unaff_r6[0x301] = '\0';
    unaff_r6[0x302] = '\0';
    unaff_r6[0x303] = '\0';
    unaff_r6[0x304] = '\0';
    unaff_r6[0x305] = '\0';
    unaff_r6[0x306] = '\0';
    unaff_r6[0x307] = '\0';
    unaff_r6[0x2f8] = '\0';
    unaff_r6[0x2f9] = '\0';
    unaff_r6[0x2fa] = '\0';
    unaff_r6[0x2fb] = '\0';
    unaff_r6[0x2fc] = '\0';
    unaff_r6[0x2fd] = '\0';
    unaff_r6[0x2fe] = '\0';
    unaff_r6[0x2ff] = '\0';
    func_0x0c27b85c(*(undefined4 *)(unaff_r6 + 0x2d8));
    uVar4 = *(uint *)(unaff_r6 + 0x2f0);
    *(uint *)(unaff_r6 + 0x2f0) = uVar4 + 1;
    unaff_r6[0x2d8] = '\0';
    unaff_r6[0x2d9] = '\0';
    unaff_r6[0x2da] = '\0';
    unaff_r6[0x2db] = '\0';
    *(uint *)(unaff_r6 + 0x2f4) = *(int *)(unaff_r6 + 0x2f4) + (uint)(0xfffffffe < uVar4);
    ssh(*(undefined4 *)(unaff_r6 + 0x2e4));
    unaff_r6[0x2e4] = '\0';
    unaff_r6[0x2e5] = '\0';
    unaff_r6[0x2e6] = '\0';
    unaff_r6[0x2e7] = '\0';
    lVar19 = CONCAT44(extraout_r1_19,uVar10);
  }
  else {
    *(uint *)(unaff_r6 + 0x300) = uVar4;
    *(int *)(unaff_r6 + 0x304) = iVar15;
    lVar19 = CONCAT44(iVar13,uVar10);
  }
LAB_0c275228:
  puVar14 = (undefined4 *)lVar19;
  ssh(*(undefined4 *)(unaff_r6 + 0x2dc),(int)((ulonglong)lVar19 >> 0x20));
  unaff_r6[0x2dc] = '\0';
  unaff_r6[0x2dd] = '\0';
  unaff_r6[0x2de] = '\0';
  unaff_r6[0x2df] = '\0';
  if ((*unaff_r8 != '\0') && (puVar14 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
LAB_0c27523e:
  *unaff_r8 = '\0';
  if (*(int *)(unaff_r6 + 0x2d8) != 0) {
    func_0x0c27b85c();
    unaff_r6[0x2d8] = '\0';
    unaff_r6[0x2d9] = '\0';
    unaff_r6[0x2da] = '\0';
    unaff_r6[0x2db] = '\0';
  }
  ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
  unaff_r6[0x2dc] = '\0';
  unaff_r6[0x2dd] = '\0';
  unaff_r6[0x2de] = '\0';
  unaff_r6[0x2df] = '\0';
  ssh(*(undefined4 *)(unaff_r6 + 0x2e0));
  unaff_r6[0x2e0] = '\0';
  unaff_r6[0x2e1] = '\0';
  unaff_r6[0x2e2] = '\0';
  unaff_r6[0x2e3] = '\0';
  ssh(*(undefined4 *)(unaff_r6 + 0x2e4));
  unaff_r6[0x2e4] = '\0';
  unaff_r6[0x2e5] = '\0';
  unaff_r6[0x2e6] = '\0';
  unaff_r6[0x2e7] = '\0';
  if (*(int *)(unaff_r6 + 0x2d4) != 0) {
    func_0x0c27b85c();
    unaff_r6[0x2d4] = '\0';
    unaff_r6[0x2d5] = '\0';
    unaff_r6[0x2d6] = '\0';
    unaff_r6[0x2d7] = '\0';
  }
  if (puVar14 != (undefined4 *)0x0) {
    return puVar14;
  }
LAB_0c27528c:
  if (*unaff_r8 != '\0') {
    return (undefined4 *)0x0;
  }
  unaff_r6 = *(char **)(*(int *)(unaff_r10 + 0x34) + 0x2c8);
  *(char **)(unaff_r10 + 0x34) = unaff_r6;
  if (unaff_r6 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  *unaff_r8 = (char)unaff_r9;
  if ((*(int *)(unaff_r6 + 0x108) == 0) || (*(int *)(*(int *)(unaff_r6 + 0x108) + 4) == 0)) {
    func_0x0c274828(uRam20103a50,0x2cb4a718,2);
    return (undefined4 *)0x2;
  }
  if (*(int *)(unaff_r6 + 0x144) == 0) {
    iVar16 = 0;
    if (*(int *)(unaff_r6 + 0x14c) == 0) {
      if (unaff_r6[0x1b1] != '\0') {
        iVar16 = *(int *)(unaff_r6 + 0x120);
        if (iVar16 == 0) goto LAB_0c275ae6;
        if (unaff_r6[0x1b2] != '\0') {
          unaff_r7[8] = 0;
          goto LAB_0c275170;
        }
      }
      uVar10 = FUN_0c2413ec();
      unaff_r7[0x1c] = 0;
      puVar14 = (undefined4 *)func_0x0c241658(uVar10,0x40002d,unaff_r7 + 0x1c);
      if (puVar14 != (undefined4 *)0x0) {
        func_0x0c2415d8(uVar10);
        return puVar14;
      }
      if (*(char *)unaff_r7[0x1c] == '\b') {
        unaff_r7[8] = 0;
      }
      else {
        iVar16 = func_0x0c247b98(0x2cb4a730);
        if (iVar16 == 0) {
          iVar16 = func_0x0c247b98(0x2cb4a740);
          if (iVar16 == 0) {
            unaff_r7[8] = 0;
          }
          else {
            iVar13 = func_0x0c1306b4();
            *(int *)(unaff_r6 + 0x14c) = iVar13;
            if (iVar13 == 0) goto LAB_0c277d1e;
            func_0x0c241a7c(iVar16);
            unaff_r7[8] = 1;
          }
          iVar16 = func_0x0c247b98(0x2cb4a750);
          if (iVar16 == 0) goto LAB_0c275d8c;
          iVar13 = func_0x0c1306b4();
          *(int *)(unaff_r6 + 0x144) = iVar13;
          if (iVar13 == 0) {
            func_0x0c241a7c(iVar16);
            if (unaff_r7[8] != 0) {
              ssh(*(undefined4 *)(unaff_r6 + 0x14c));
            }
            goto LAB_0c276094;
          }
        }
        else {
          iVar13 = func_0x0c1306b4();
          *(int *)(unaff_r6 + 0x144) = iVar13;
          if (iVar13 == 0) {
LAB_0c277d1e:
            func_0x0c241a7c(iVar16);
LAB_0c276094:
            func_0x0c2415d8(uVar10);
            func_0x0c274878();
            return (undefined4 *)0x1b;
          }
          unaff_r7[8] = 0;
        }
        func_0x0c241a7c(iVar16);
      }
LAB_0c275d8c:
      func_0x0c2415d8(uVar10);
    }
    else {
LAB_0c275ae6:
      unaff_r7[8] = iVar16;
    }
  }
  else {
    unaff_r7[8] = 0;
  }
LAB_0c275170:
  *(undefined2 *)(unaff_r7 + 9) = *(undefined2 *)(unaff_r10 + 2);
  iVar16 = *(int *)(unaff_r6 + 0x2e0);
  *unaff_r8 = (char)unaff_r9;
  iVar13 = *(int *)(unaff_r6 + 0x48);
  unaff_r7[10] = iVar16;
  if (iVar13 != 0) {
    if (unaff_r6[0x1b0] == '\0') {
      iVar16 = func_0x0c2744bc(unaff_r6,4,unaff_r6 + 0x210);
    }
    else {
      if (iVar16 != 0) goto LAB_0c275196;
      iVar16 = func_0x0c1306b4(iVar13);
      *(int *)(unaff_r6 + 0x2e0) = iVar16;
      unaff_r7[10] = iVar16;
      ssh(iVar13);
      *(undefined4 *)(unaff_r6 + 0x48) = unaff_r9;
      if (iVar16 == 0) {
        func_0x0c274878();
        puVar14 = (undefined4 *)0x1b;
        goto LAB_0c275c18;
      }
      iVar16 = func_0x0c2744bc(unaff_r6,unaff_r6[0xfc] + '\x01',unaff_r6 + 0x210);
    }
    if (iVar16 != 0) {
      puVar14 = (undefined4 *)0x2;
LAB_0c275c18:
      if (*(int *)(unaff_r6 + 0x2d8) != 0) {
        func_0x0c27b85c();
        unaff_r6[0x2d8] = '\0';
        unaff_r6[0x2d9] = '\0';
        unaff_r6[0x2da] = '\0';
        unaff_r6[0x2db] = '\0';
      }
      ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
      unaff_r6[0x2dc] = '\0';
      unaff_r6[0x2dd] = '\0';
      unaff_r6[0x2de] = '\0';
      unaff_r6[0x2df] = '\0';
      ssh(*(undefined4 *)(unaff_r6 + 0x2e0));
      unaff_r6[0x2e0] = '\0';
      unaff_r6[0x2e1] = '\0';
      unaff_r6[0x2e2] = '\0';
      unaff_r6[0x2e3] = '\0';
      ssh(*(undefined4 *)(unaff_r6 + 0x2e4));
      unaff_r6[0x2e4] = '\0';
      unaff_r6[0x2e5] = '\0';
      unaff_r6[0x2e6] = '\0';
      unaff_r6[0x2e7] = '\0';
      if (*(int *)(unaff_r6 + 0x2d4) != 0) {
        func_0x0c27b85c();
        unaff_r6[0x2d4] = '\0';
        unaff_r6[0x2d5] = '\0';
        unaff_r6[0x2d6] = '\0';
        unaff_r6[0x2d7] = '\0';
        return puVar14;
      }
      return puVar14;
    }
  }
LAB_0c275196:
  puVar14 = *(undefined4 **)(unaff_r6 + 0x2d0);
  if (puVar14 == (undefined4 *)0x0) {
    puVar14 = *(undefined4 **)(unaff_r6 + 0x108);
    unaff_r6[0x2e8] = '\x01';
    unaff_r6[0x2e9] = '\0';
    unaff_r6[0x2ea] = '\0';
    unaff_r6[0x2eb] = '\0';
    unaff_r6[0x2ec] = '\0';
    unaff_r6[0x2ed] = '\0';
    unaff_r6[0x2ee] = '\0';
    unaff_r6[0x2ef] = '\0';
    *(undefined4 **)(unaff_r6 + 0x2d0) = puVar14;
    if (puVar14 == (undefined4 *)0x0) {
      ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
      unaff_r6[0x2dc] = '\0';
      unaff_r6[0x2dd] = '\0';
      unaff_r6[0x2de] = '\0';
      unaff_r6[0x2df] = '\0';
      if (*unaff_r8 != '\0') {
        return (undefined4 *)0x0;
      }
      puVar14 = (undefined4 *)0x0;
      goto LAB_0c27523e;
    }
  }
  do {
    while( true ) {
      iVar15 = puVar14[1];
      iVar13 = puVar14[2];
      iVar16 = *(int *)(unaff_r6 + 0x2d4);
      unaff_r7[0x11] = iVar16;
      if (iVar15 != 0) break;
      ssh();
      puVar14[2] = 0;
      ssh(puVar14[3]);
      puVar14[3] = 0;
      puVar14[4] = 0;
      cVar2 = cRam201037b0;
      puVar14 = (undefined4 *)*puVar14;
      unaff_r6[0x2f0] = '\0';
      unaff_r6[0x2f1] = '\0';
      unaff_r6[0x2f2] = '\0';
      unaff_r6[0x2f3] = '\0';
      unaff_r6[0x2f4] = '\0';
      unaff_r6[0x2f5] = '\0';
      unaff_r6[0x2f6] = '\0';
      unaff_r6[0x2f7] = '\0';
      *(undefined4 **)(unaff_r6 + 0x2d0) = puVar14;
      if (cVar2 != '\0') goto LAB_0c275bae;
      func_0x0c2747fc(*(undefined4 *)(unaff_r6 + 0x2c0),0x2cb4a760);
      puVar14 = *(undefined4 **)(unaff_r6 + 0x2d0);
      cRam201037b0 = '\x01';
      if (puVar14 == (undefined4 *)0x0) {
        puVar14 = (undefined4 *)0x0;
        goto LAB_0c275bb4;
      }
    }
    if ((iVar13 != 0) && (*(int *)(unaff_r6 + 0x2dc) == 0)) {
      unaff_r7[0xb] = iVar16;
      iVar13 = func_0x0c1306b4();
      iVar16 = unaff_r7[0xb];
      *(int *)(unaff_r6 + 0x2dc) = iVar13;
      if (iVar13 != 0) goto LAB_0c2751bc;
LAB_0c275b12:
      func_0x0c274878();
      ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
      puVar14 = (undefined4 *)0x1b;
      unaff_r6[0x2dc] = '\0';
      unaff_r6[0x2dd] = '\0';
      unaff_r6[0x2de] = '\0';
      unaff_r6[0x2df] = '\0';
      goto LAB_0c27523e;
    }
LAB_0c2751bc:
    iVar13 = puVar14[3];
    if (unaff_r6[0x1af] == '\0') {
      if (iVar13 == 0) {
        uVar4 = *(uint *)(unaff_r6 + 0x2f0);
        iVar15 = *(int *)(unaff_r6 + 0x2f4);
        if ((uVar4 != 0 || iVar15 != 0) && (*(int *)(unaff_r6 + 0x2e4) == 0))
        goto joined_r0x0c275ca4;
      }
      else {
        if (iVar16 == 0) {
          if ((unaff_r10[1] == 0) || (uVar4 = 0, *unaff_r10 != 0)) {
            uVar4 = uRam20103a50;
          }
          lVar19 = func_0x0c27afd8(unaff_r7 + 0x11,iVar13,unaff_r6 + 0x2e8,uVar4);
          if ((int)lVar19 == 0) {
            iVar16 = unaff_r7[0x11];
            *(int *)(unaff_r6 + 0x2d4) = iVar16;
            if (*(int *)(unaff_r6 + 0x2f0) == 0 && *(int *)(unaff_r6 + 0x2f4) == 0)
            goto LAB_0c275af2;
            goto LAB_0c2752c4;
          }
          goto LAB_0c275228;
        }
        uVar4 = *(uint *)(unaff_r6 + 0x2f0);
        iVar15 = *(int *)(unaff_r6 + 0x2f4);
        iVar16 = *(int *)(unaff_r6 + 0x2e4);
joined_r0x0c275ca4:
        if (iVar16 != 0) goto LAB_0c275ca8;
      }
      iVar16 = *(int *)(unaff_r6 + 0x2f8);
      iVar13 = *(int *)(unaff_r6 + 0x2fc);
      if (iVar16 == 0 && iVar13 == 0) {
LAB_0c2751ea:
        if ((unaff_r10[1] == 0) || (uVar4 = (uint)*unaff_r10, uVar4 != 0)) {
          uVar4 = uRam20103a50;
        }
        lVar19 = func_0x0c27afd8(unaff_r6 + 0x2d8,puVar14[1],unaff_r6 + 0x2f8,uVar4);
        if ((int)lVar19 != 0) goto LAB_0c275228;
        iVar16 = *(int *)(unaff_r6 + 0x2f8);
        iVar13 = *(int *)(unaff_r6 + 0x2fc);
LAB_0c275210:
        uVar4 = *(uint *)(unaff_r6 + 0x2f0);
        iVar15 = *(int *)(unaff_r6 + 0x2f4);
      }
    }
    else {
      uVar4 = *(uint *)(unaff_r6 + 0x2f0);
      iVar15 = *(int *)(unaff_r6 + 0x2f4);
      if (uVar4 == 0 && iVar15 == 0) {
        if (iVar13 != 0) {
LAB_0c275af2:
          if (*(int *)(unaff_r6 + 0x2e4) == 0) {
            if (iVar16 != 0) goto LAB_0c275ca8;
            iVar16 = func_0x0c1306b4(iVar13);
            *(int *)(unaff_r6 + 0x2e4) = iVar16;
            if (iVar16 == 0) goto LAB_0c275b12;
          }
          goto LAB_0c2752ce;
        }
        iVar16 = *(int *)(unaff_r6 + 0x2f8);
        iVar13 = *(int *)(unaff_r6 + 0x2fc);
        if (iVar16 != 0 || iVar13 != 0) goto LAB_0c2752e8;
      }
      else {
LAB_0c2752c4:
        if ((*(int *)(unaff_r6 + 0x2e4) == 0) && (iVar16 != 0)) {
LAB_0c275ca8:
          lVar19 = func_0x0c27b86c(unaff_r6 + 0x2e4);
          if ((int)lVar19 == 0x1b) goto LAB_0c275b12;
          if ((int)lVar19 != 0) goto LAB_0c275228;
        }
LAB_0c2752ce:
        iVar16 = *(int *)(unaff_r6 + 0x2f8);
        iVar13 = *(int *)(unaff_r6 + 0x2fc);
        if (iVar16 != 0 || iVar13 != 0) goto LAB_0c275210;
        if (unaff_r6[0x1af] == '\0') goto LAB_0c2751ea;
        uVar4 = *(uint *)(unaff_r6 + 0x2f0);
        iVar15 = *(int *)(unaff_r6 + 0x2f4);
      }
      iVar16 = 1;
      iVar13 = 0;
    }
LAB_0c2752e8:
    unaff_r7[0xb] = *(int *)(unaff_r6 + 0x2ec);
    iVar7 = unaff_r7[0xb];
    if ((int)((iVar15 - iVar7) - (uint)(uVar4 < *(uint *)(unaff_r6 + 0x2e8))) < 0 !=
        (SBORROW4(iVar15,iVar7) !=
        SBORROW4(iVar15 - iVar7,(uint)(uVar4 < *(uint *)(unaff_r6 + 0x2e8))))) break;
    ssh(puVar14[2]);
    puVar14[2] = 0;
    ssh(puVar14[3]);
    puVar14[3] = 0;
    puVar14[4] = 0;
    func_0x0c27b85c(*(undefined4 *)(unaff_r6 + 0x2d8));
    unaff_r6[0x2f8] = '\0';
    unaff_r6[0x2f9] = '\0';
    unaff_r6[0x2fa] = '\0';
    unaff_r6[0x2fb] = '\0';
    unaff_r6[0x2fc] = '\0';
    unaff_r6[0x2fd] = '\0';
    unaff_r6[0x2fe] = '\0';
    unaff_r6[0x2ff] = '\0';
    unaff_r6[0x2d8] = '\0';
    unaff_r6[0x2d9] = '\0';
    unaff_r6[0x2da] = '\0';
    unaff_r6[0x2db] = '\0';
    ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
    unaff_r6[0x2dc] = '\0';
    unaff_r6[0x2dd] = '\0';
    unaff_r6[0x2de] = '\0';
    unaff_r6[0x2df] = '\0';
    ssh(*(undefined4 *)(unaff_r6 + 0x2e4));
    unaff_r6[0x2e4] = '\0';
    unaff_r6[0x2e5] = '\0';
    unaff_r6[0x2e6] = '\0';
    unaff_r6[0x2e7] = '\0';
    if (*(int *)(unaff_r6 + 0x2d4) != 0) {
      func_0x0c27b85c();
      unaff_r6[0x2d4] = '\0';
      unaff_r6[0x2d5] = '\0';
      unaff_r6[0x2d6] = '\0';
      unaff_r6[0x2d7] = '\0';
    }
    puVar14 = (undefined4 *)*puVar14;
    unaff_r6[0x2f0] = '\0';
    unaff_r6[0x2f1] = '\0';
    unaff_r6[0x2f2] = '\0';
    unaff_r6[0x2f3] = '\0';
    unaff_r6[0x2f4] = '\0';
    unaff_r6[0x2f5] = '\0';
    unaff_r6[0x2f6] = '\0';
    unaff_r6[0x2f7] = '\0';
    *(undefined4 **)(unaff_r6 + 0x2d0) = puVar14;
LAB_0c275bae:
    if (puVar14 == (undefined4 *)0x0) {
LAB_0c275bb4:
      ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
      *(undefined4 **)(unaff_r6 + 0x2dc) = puVar14;
      if (*unaff_r8 != '\0') {
        return (undefined4 *)0x0;
      }
      goto LAB_0c27523e;
    }
  } while( true );
  unaff_r7[5] = iVar13;
  unaff_r7[6] = iVar16;
  func_0x0c4c8980(unaff_r7 + 0x14,0,0x20);
  iVar16 = env(1);
  unaff_r7[0x16] = iVar16;
  iVar16 = *(int *)(unaff_r6 + 400);
  if (iVar16 != 0) {
    unaff_r7[0x1c] = 0;
    iVar16 = aKz(iVar16,0x2cc97100);
    if ((iVar16 == 0) && (*(int *)(unaff_r6 + 0x18c) == 0)) {
      func_0x0c274878();
      lVar19 = CONCAT44(extraout_r1_05,0x1a);
      goto LAB_0c275228;
    }
    iVar13 = func_0x0c278ee4(unaff_r7 + 0x1c,iVar16);
    unaff_r7[0xb] = iVar13;
    if ((iVar13 == 0) && (unaff_r7[0x1c] != 0)) {
      iVar13 = func_0x0c254e04(0x2cb4a784);
      ssh(unaff_r7[0x1c]);
      unaff_r7[0x1c] = unaff_r7[0xb];
    }
    else {
      iVar13 = func_0x0c254e04(0x2cb4a798);
    }
    if (iVar13 == 0) {
      if (iVar16 != 0) {
        func_0x0c12aea0(iVar16);
      }
      func_0x0c274878();
      uVar10 = extraout_r1_04;
      goto LAB_0c275226;
    }
    iVar15 = func_0x0c279538(unaff_r6 + 0x1f0,iVar13);
    ssh(iVar13);
    uVar10 = extraout_r1_00;
    if (iVar16 != 0) {
      func_0x0c12aea0(iVar16);
      uVar10 = extraout_r1_01;
    }
    if (iVar15 != 0) goto LAB_0c275226;
  }
  pcVar5 = *(char **)(unaff_r6 + 0x18c);
  if ((pcVar5 != (char *)0x0) && ((*pcVar5 != '-' || (pcVar5[1] != '\0')))) {
    iVar16 = aKz(pcVar5,0x2cb2cb7c);
    if (iVar16 == 0) {
      func_0x0c2747fc();
      ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
      unaff_r6[0x2dc] = '\0';
      unaff_r6[0x2dd] = '\0';
      unaff_r6[0x2de] = '\0';
      unaff_r6[0x2df] = '\0';
      func_0x0c27b85c(*(undefined4 *)(unaff_r6 + 0x2d8));
      goto LAB_0c27528c;
    }
    *(undefined2 *)((int)unaff_r7 + 0x56) = 0x101;
    iVar13 = *(int *)(unaff_r6 + 0x18c);
    unaff_r7[0x16] = iVar16;
    unaff_r7[0x14] = iVar13;
  }
  iVar16 = FUN_0c2413ec();
  unaff_r7[0xb] = iVar16;
  if ((iVar16 == 0) || (unaff_r11 = (int *)FUN_0c138fcc(0x168,1), unaff_r11 == (int *)0x0)) {
    func_0x0c2415d8(unaff_r7[0xb]);
    uVar10 = extraout_r1;
    if (*(char *)((int)unaff_r7 + 0x57) != '\0') {
      func_0x0c12aea0(unaff_r7[0x16]);
      uVar10 = extraout_r1_06;
    }
LAB_0c275226:
    lVar19 = CONCAT44(uVar10,0x1b);
    goto LAB_0c275228;
  }
  piVar3 = unaff_r11;
  if (piRam201038c4 != (int *)0x0) {
    *piRam201038c0 = (int)unaff_r11;
    unaff_r11[1] = (int)piRam201038c0;
    piVar3 = piRam201038c4;
  }
  piRam201038c4 = piVar3;
  bVar17 = 0xfffffffe < uRam20103a28;
  uRam20103a28 = uRam20103a28 + 1;
  iRam20103a2c = iRam20103a2c + (uint)bVar17;
  bVar17 = 0xfffffffe < uRam201038b8;
  uRam201038b8 = uRam201038b8 + 1;
  iRam201038bc = iRam201038bc + (uint)bVar17;
  iVar16 = unaff_r7[0x15];
  iVar13 = unaff_r7[0x16];
  iVar15 = unaff_r7[0x17];
  piRam201038c0 = unaff_r11;
  unaff_r11[0x36] = unaff_r7[0x14];
  unaff_r11[0x37] = iVar16;
  unaff_r11[0x38] = iVar13;
  unaff_r11[0x39] = iVar15;
  iVar16 = unaff_r7[0x19];
  iVar13 = unaff_r7[0x1a];
  iVar15 = unaff_r7[0x1b];
  unaff_r11[0x3a] = unaff_r7[0x18];
  unaff_r11[0x3b] = iVar16;
  unaff_r11[0x3c] = iVar13;
  unaff_r11[0x3d] = iVar15;
  if (*(int *)(unaff_r6 + 0x2e4) != 0) {
    iVar16 = func_0x0c1306b4();
    unaff_r11[0x57] = iVar16;
    if (iVar16 == 0) {
      func_0x0c2415d8(unaff_r7[0xb]);
      uVar10 = extraout_r1_20;
      goto LAB_0c275226;
    }
    iVar16 = func_0x0c2744bc(unaff_r6,5,unaff_r6 + 0x210);
    if (iVar16 != 0) {
      ssh(unaff_r11[0x57]);
      iVar16 = unaff_r7[0xb];
      unaff_r11[0x57] = 0;
      func_0x0c2415d8(iVar16);
      uVar10 = extraout_r1_07;
LAB_0c275ef2:
      lVar19 = CONCAT44(uVar10,2);
      goto LAB_0c275228;
    }
  }
  iVar16 = unaff_r7[0xb];
  unaff_r11[2] = (int)unaff_r6;
  unaff_r11[4] = iVar16;
  *unaff_r8 = '\x01';
  unaff_r11[0x11] = puVar14[5];
  iVar16 = env();
  unaff_r11[0x30] = iVar16;
  pcVar5 = *(char **)(unaff_r6 + 0x7c);
  if ((pcVar5 != (char *)0x0) && ((*pcVar5 != '-' || (pcVar5[1] != '\0')))) {
    if ((unaff_r11[1] == 0) || (*(char **)(unaff_r11[1] + 8) != unaff_r6)) {
      iVar16 = aKz(pcVar5,0x2cb2cb7c);
      if (iVar16 != 0) {
        func_0x0c12aea0();
      }
      pcVar5 = *(char **)(unaff_r6 + 0x7c);
    }
    iVar16 = aKz(pcVar5,0x2cb2cb70);
    if (iVar16 == 0) {
      func_0x0c274878();
      uVar10 = extraout_r1_09;
      goto LAB_0c276014;
    }
    iVar13 = *(int *)(unaff_r6 + 0x7c);
    unaff_r11[0x30] = iVar16;
    unaff_r11[0x2e] = iVar13;
    *(undefined2 *)((int)unaff_r11 + 0xbe) = 0x101;
  }
  unaff_r11[0x12] = 0;
  *(undefined1 *)(unaff_r11 + 0x13) = 0;
  unaff_r11[0x14] = 0;
  iVar16 = env(1);
  unaff_r11[0x28] = iVar16;
  if (*(int *)(unaff_r6 + 0x2d8) == 0) {
    if (*(int *)(unaff_r6 + 0x300) != 0 || *(int *)(unaff_r6 + 0x304) != 0) {
      unaff_r11[0x10] = 0;
      uVar4 = 0;
      goto LAB_0c275ed8;
    }
    iVar16 = func_0x0c1306b4(puVar14[1]);
    unaff_r11[0x10] = iVar16;
    if (iVar16 == 0) {
      uVar10 = 0;
      goto LAB_0c275226;
    }
  }
  else {
    lVar19 = func_0x0c27b86c(unaff_r11 + 0x10);
    if ((int)lVar19 != 0) goto LAB_0c275228;
    uVar4 = unaff_r11[0x10];
    if (uVar4 == 0) {
LAB_0c275ed8:
      lVar19 = (ulonglong)uVar4 << 0x20;
      goto LAB_0c275228;
    }
  }
  if (*(int *)(unaff_r6 + 0x2dc) == 0) {
    pcVar5 = (char *)unaff_r11[0x12];
    if (-1 < (int)(puVar14[4] << 0x1d)) {
      if (pcVar5 == (char *)0x0) goto LAB_0c2754e0;
LAB_0c2754d0:
      if ((*pcVar5 == '-') && (pcVar5[1] == '\0')) goto LAB_0c2754e0;
      goto LAB_0c275f50;
    }
    if (pcVar5 != (char *)0x0) goto LAB_0c275f50;
    iVar16 = func_0x0c278d18(unaff_r11 + 0x12);
    if (iVar16 != 0) {
      func_0x0c274878();
      lVar19 = CONCAT44(extraout_r1_12,iVar16);
      goto LAB_0c275228;
    }
    pcVar5 = (char *)unaff_r11[0x12];
    if ((*pcVar5 == '\0') && (unaff_r6[0x278] == '\0')) {
      func_0x0c274878();
      uVar10 = extraout_r1_08;
      goto LAB_0c276014;
    }
  }
  else {
    uVar18 = func_0x0c1306b4();
    uVar10 = (undefined4)((ulonglong)uVar18 >> 0x20);
    pcVar5 = (char *)uVar18;
    unaff_r11[0x12] = (int)pcVar5;
    if (pcVar5 == (char *)0x0) goto LAB_0c275226;
    if (-1 < (int)(puVar14[4] << 0x1d)) goto LAB_0c2754d0;
LAB_0c275f50:
    if (*(int *)(unaff_r6 + 0x2d8) != 0) {
      iVar16 = func_0x0c27ba10(unaff_r11 + 0x12,pcVar5);
      ssh(pcVar5);
      if (iVar16 != 0) {
        func_0x0c2747fc();
        lVar19 = CONCAT44(extraout_r1_10,iVar16);
        goto LAB_0c275228;
      }
      pcVar5 = (char *)unaff_r11[0x12];
      if (*pcVar5 == '\0') {
        func_0x0c2747fc();
        uVar10 = extraout_r1_11;
        goto LAB_0c276014;
      }
    }
  }
  pcVar8 = *(char **)(unaff_r6 + 0x78);
  if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
    uVar18 = func_0x0c254e04(0x2cb5c644,pcVar8,pcVar5);
    uVar10 = (undefined4)((ulonglong)uVar18 >> 0x20);
    pcVar5 = (char *)uVar18;
    if (pcVar5 == (char *)0x0) goto LAB_0c276014;
    ssh(unaff_r11[0x12]);
    unaff_r11[0x12] = (int)pcVar5;
  }
  if (unaff_r6[0x1b7] != '\0') {
    lVar19 = func_0x0c26ebd0(pcVar5);
    if ((int)lVar19 != 0) goto LAB_0c275228;
    pcVar5 = (char *)unaff_r11[0x12];
  }
  if (unaff_r6[0x25] == '\0') {
    iVar13 = *(int *)(unaff_r6 + 0x40);
    iVar16 = *(int *)(unaff_r6 + 0x44);
LAB_0c275fa0:
    if (iVar13 == 0 && iVar16 == 0) goto LAB_0c275fa6;
    iVar16 = aKz(pcVar5,0x2cb2cb70);
    if (iVar16 == 0) {
      func_0x0c274878();
      uVar10 = extraout_r1_13;
LAB_0c276014:
      lVar19 = CONCAT44(uVar10,0x17);
      goto LAB_0c275228;
    }
    unaff_r11[0x28] = iVar16;
    *(undefined1 *)((int)unaff_r11 + 0x9f) = 1;
    iVar16 = *(int *)(unaff_r6 + 0x44);
    pcVar5 = (char *)unaff_r11[0x12];
    unaff_r11[0x2c] = *(int *)(unaff_r6 + 0x40);
    unaff_r11[0x2d] = iVar16;
  }
  else {
    iVar16 = func_0x0c111e9c(pcVar5,unaff_r7 + 0x1c);
    if (iVar16 == 0) {
      iVar13 = unaff_r7[0x24];
      iVar16 = unaff_r7[0x25];
      *(int *)(unaff_r6 + 0x40) = iVar13;
      *(int *)(unaff_r6 + 0x44) = iVar16;
      pcVar5 = (char *)unaff_r11[0x12];
      goto LAB_0c275fa0;
    }
    unaff_r6[0x40] = '\0';
    unaff_r6[0x41] = '\0';
    unaff_r6[0x42] = '\0';
    unaff_r6[0x43] = '\0';
    unaff_r6[0x44] = '\0';
    unaff_r6[0x45] = '\0';
    unaff_r6[0x46] = '\0';
    unaff_r6[0x47] = '\0';
    pcVar5 = (char *)unaff_r11[0x12];
LAB_0c275fa6:
    unaff_r11[0x28] = 0;
  }
  unaff_r11[0x26] = (int)pcVar5;
  *(undefined1 *)((int)unaff_r11 + 0x9e) = 1;
LAB_0c2754e0:
  if (unaff_r11[0x57] == 0) goto LAB_0c277d28;
  iVar16 = func_0x0c278b58();
  if (iVar16 == 0) {
    lVar19 = func_0x0c278ba8(unaff_r11[4],unaff_r11 + 0x10,unaff_r11[0x57]);
    if ((int)lVar19 == 0) goto LAB_0c275550;
    goto LAB_0c275228;
  }
  if (unaff_r11[0x57] == 0) goto LAB_0c277d28;
  iVar16 = func_0x0c278b58();
  if (iVar16 == 0) goto LAB_0c275550;
  iVar16 = 0;
  uVar4 = 0;
  goto LAB_0c27550a;
  while (uVar4 != 0x20) {
LAB_0c27550a:
    uVar1 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if (((int)((*(uint *)(unaff_r6 + 0x20) >> uVar1) << 0x1f) < 0) &&
       (iVar16 = iVar16 + 1, 1 < iVar16)) goto LAB_0c27617a;
  }
  if ((unaff_r6[0x1be] != '\0') || (1 < iVar16)) {
LAB_0c27617a:
    func_0x0c2747fc();
  }
  pcVar5 = (char *)unaff_r11[0x57];
  if ((*pcVar5 == '.') && (pcVar5[1] == '\0')) {
    iVar16 = func_0x0c259708(unaff_r11[0x14],1);
    if (iVar16 < 0) {
      puVar6 = (undefined4 *)func_0x0c1245bc();
      func_0x0c1306fc(*puVar6);
                    /* WARNING: Read-only address (ram,0x0c276d00) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c276d04) is FUN_0c506d60 */
      func_0x0c2747fc();
    }
LAB_0c275550:
    pcVar5 = (char *)unaff_r11[0x57];
    if (pcVar5 != (char *)0x0) goto LAB_0c27555a;
LAB_0c277d28:
    pcVar5 = (char *)0x0;
  }
  else {
LAB_0c27555a:
    if (unaff_r6[0x25] != '\0') {
      unaff_r6[0x40] = -1;
      unaff_r6[0x41] = -1;
      unaff_r6[0x42] = -1;
      unaff_r6[0x43] = -1;
      unaff_r6[0x44] = -1;
      unaff_r6[0x45] = -1;
      unaff_r6[0x46] = -1;
      unaff_r6[0x47] = -1;
      pcVar5 = (char *)unaff_r11[0x57];
    }
  }
  iVar16 = func_0x0c278b24(unaff_r11[0x10],pcVar5);
  if ((iVar16 == 0) || (unaff_r11[0x28] == 0)) {
LAB_0c275fba:
    iVar16 = unaff_r7[9];
    *(short *)(unaff_r10 + 2) = (short)iVar16;
    *(byte *)(unaff_r11 + 0x15) = (byte)(short)iVar16 & 1;
  }
  else {
    func_0x0c12a7f0();
    iVar16 = easy_card_student();
    if (iVar16 == 0) goto LAB_0c275fba;
    unaff_r10[2] = 1;
    unaff_r10[3] = 1;
    *(undefined1 *)(unaff_r11 + 0x15) = 1;
  }
  if ((unaff_r7[10] != 0) ||
     (iVar16 = *(int *)(unaff_r6 + 0x5c), unaff_r7[10] = iVar16, iVar16 != 0)) {
    iVar16 = aRF();
    unaff_r7[9] = iVar16;
    if (iVar16 != 0) {
      iVar16 = func_0x0c2687c8(iVar16,0,unaff_r11[0x10],0x200);
      if (iVar16 == 0) {
        iVar13 = unaff_r7[9];
        unaff_r7[0x1c] = 0;
        iVar16 = func_0x0c2687c8(iVar13,8,unaff_r7[10],0x100);
        if ((iVar16 == 0) && (iVar16 = func_0x0c268250(iVar13,0,unaff_r7 + 0x1c,0x200), iVar16 == 0)
           ) {
          ssh(unaff_r11[0x10]);
          iVar16 = unaff_r7[9];
          unaff_r11[0x10] = unaff_r7[0x1c];
          func_0x0c268160(iVar16);
          goto LAB_0c27560c;
        }
        iVar16 = func_0x0c278b84();
      }
      else {
        iVar16 = func_0x0c278b84();
        func_0x0c274878();
        unaff_r6[0x2a5] = '\x01';
      }
      func_0x0c268160(unaff_r7[9]);
      lVar19 = CONCAT44(extraout_r1_02,iVar16);
      if (iVar16 != 0) goto LAB_0c275228;
    }
  }
LAB_0c27560c:
  pbVar12 = (byte *)unaff_r11[0x12];
  if (pbVar12 != (byte *)0x0) {
    uVar4 = *pbVar12 - 0x2d;
    if (uVar4 == 0) {
      uVar4 = (uint)pbVar12[1];
    }
    pbVar12 = (byte *)(uint)(uVar4 == 0);
  }
  iVar13 = unaff_r7[7];
  iVar16 = unaff_r7[0xb];
  unaff_r6[0x1b4] = (char)pbVar12;
  lVar19 = func_0x0c25f9e4(iVar16,0x2774,iVar13);
  if ((int)lVar19 != 0) goto LAB_0c275228;
  unaff_r7[9] = 0;
  iVar16 = aRF();
  unaff_r7[10] = iVar16;
  if (iVar16 != 0) {
    if (unaff_r11[0x10] != 0) {
      unaff_r7[0x12] = unaff_r7[9];
      iVar16 = func_0x0c2687c8();
      if (iVar16 == 0) {
        iVar13 = unaff_r7[10];
        iVar16 = func_0x0c268250(iVar13,1,unaff_r7 + 0x12,4);
        if (iVar16 != 0) {
          func_0x0c268160(iVar13);
          goto LAB_0c275660;
        }
        iVar16 = func_0x0c2611c0(unaff_r7[0x12],iRam200c9c94);
        if ((iVar16 == 0) && (iVar16 = func_0x0c2611c0(unaff_r7[0x12],iRam200c9c90), iVar16 == 0)) {
          iVar16 = func_0x0c274698(unaff_r7[0x12]);
          func_0x0c241a7c(unaff_r7[0x12]);
          func_0x0c268160(unaff_r7[10]);
          if (iVar16 == 0) {
            iVar16 = 0x2cb34330;
          }
          unaff_r7[9] = iVar16;
          goto LAB_0c275664;
        }
        unaff_r7[0x13] = 0;
        unaff_r7[1] = unaff_r7[0x12];
        iVar16 = aRF();
        unaff_r7[4] = iVar16;
        if (iVar16 == 0) {
          iVar16 = 2;
          unaff_r7[3] = unaff_r7[4];
          unaff_r7[9] = unaff_r7[4];
LAB_0c277590:
          ssh(unaff_r7[9]);
          func_0x0c241a7c(unaff_r7[0x13]);
          func_0x0c241a7c(unaff_r7[3]);
          func_0x0c268160(unaff_r7[4]);
          goto LAB_0c2775a8;
        }
        iVar16 = func_0x0c268250(unaff_r7[10],5,unaff_r7 + 0x13,0x40);
        if ((iVar16 == 0) && (unaff_r7[0x13] != 0)) {
          iVar16 = *(int *)(unaff_r6 + 0x11c);
          unaff_r7[3] = iVar16;
          if (iVar16 == 0) {
            pcVar5 = (char *)FUN_0c1425b4(0x2cb4a9a0);
            unaff_r7[9] = (int)pcVar5;
            if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
              iVar16 = func_0x0c4c85b0();
              uVar10 = 0x2cb31d9c;
              if (*(char *)(iVar16 + unaff_r7[9] + -1) != '/') {
                uVar10 = 0x2cb47aa8;
              }
              iVar16 = func_0x0c254e04(0x2cb4c494,unaff_r7[9],uVar10);
              if (iVar16 != 0) {
                iVar13 = func_0x0c254e04(0x2cb417c4,iVar16);
                unaff_r7[9] = iVar13;
                ssh(iVar16);
                if (iVar13 == 0) goto LAB_0c277e28;
              }
LAB_0c277eba:
              iVar16 = func_0x0c2687c8(unaff_r7[4],0,unaff_r7[9],0x208);
              if (iVar16 == 0) goto LAB_0c27754a;
              goto LAB_0c277a6e;
            }
            iVar16 = FUN_0c1425b4(0x2cb4a9b0);
            if ((iVar16 != 0) ||
               (((pcVar5 = (char *)FUN_0c1425b4(0x2cb44410), pcVar5 != (char *)0x0 && (*pcVar5 != '\0')) &&
                (iVar16 = func_0x0c254e04(0x2cb4a9bc,pcVar5), iVar16 != 0)))) {
              iVar13 = func_0x0c254e04(0x2cb4a9c8,iVar16);
              if (iVar13 != 0) {
                unaff_r7[9] = iVar13;
                iVar13 = aKz(iVar13,0x2cc97100);
                unaff_r7[2] = iVar13;
                ssh(unaff_r7[9]);
                if (unaff_r7[2] != 0) {
                  unaff_r7[0x1c] = 0;
                  iVar13 = func_0x0c278ee4(unaff_r7 + 0x1c,unaff_r7[2]);
                  *unaff_r7 = iVar13;
                  if (((iVar13 == 0) && (pcVar5 = (char *)unaff_r7[0x1c], pcVar5 != (char *)0x0)) &&
                     (*pcVar5 != '\0')) {
                    unaff_r7[9] = (int)pcVar5;
                    iVar13 = func_0x0c4c85b0(pcVar5);
                    uVar10 = 0x2cb47aa8;
                    if (*(char *)(iVar13 + unaff_r7[9] + -1) == '/') {
                      uVar10 = 0x2cb31d9c;
                    }
                    iVar13 = func_0x0c254e04(0x2cb4c494,unaff_r7[9],uVar10);
                    unaff_r7[9] = iVar13;
                    ssh(unaff_r7[0x1c]);
                    unaff_r7[0x1c] = *unaff_r7;
                    func_0x0c12aea0(unaff_r7[2]);
                    if (unaff_r7[9] != 0) {
                      ssh(iVar16);
                      goto LAB_0c277eba;
                    }
                  }
                  else {
                    ssh(unaff_r7[0x1c]);
                    unaff_r7[0x1c] = 0;
                    func_0x0c12aea0(unaff_r7[2]);
                  }
                }
              }
              ssh(iVar16);
            }
LAB_0c277e28:
            func_0x0c241a7c(unaff_r7[0x13]);
            func_0x0c241a7c(0);
            func_0x0c268160(unaff_r7[4]);
            func_0x0c274828(uRam20103a50,0x2cb4bd04);
            iVar16 = 0x25;
          }
          else {
            iVar16 = func_0x0c2687c8(unaff_r7[4],0,iVar16,0x200);
            if (iVar16 == 0) {
              iVar16 = func_0x0c1306b4(*(undefined4 *)(unaff_r6 + 0x11c));
              unaff_r7[9] = iVar16;
              if (iVar16 == 0) goto LAB_0c277a68;
LAB_0c27754a:
              iVar16 = func_0x0c254e04(0x2cb5c644,unaff_r7[1],unaff_r7[0x13]);
              unaff_r7[3] = iVar16;
              if ((iVar16 != 0) &&
                 (iVar16 = func_0x0c2687c8(unaff_r7[4],7,iVar16,0x80), iVar16 == 0)) {
                ssh(unaff_r11[0x10]);
                unaff_r11[0x10] = 0;
                iVar16 = func_0x0c268250(unaff_r7[4],0,unaff_r11 + 0x10,0x80);
                if (iVar16 == 0) goto LAB_0c277590;
              }
              goto LAB_0c277a6e;
            }
            func_0x0c241a7c(unaff_r7[0x13]);
            func_0x0c241a7c(0);
            func_0x0c268160(unaff_r7[4]);
            func_0x0c274828(uRam20103a50,0x2cb4bd80);
            iVar16 = 0x2b;
          }
        }
        else {
LAB_0c277a68:
          unaff_r7[3] = 0;
          unaff_r7[9] = 0;
LAB_0c277a6e:
          ssh(unaff_r7[9]);
          func_0x0c241a7c(unaff_r7[0x13]);
          func_0x0c241a7c(unaff_r7[3]);
          func_0x0c268160(unaff_r7[4]);
          func_0x0c274828(uRam20103a50,0x2cb4bc94);
          iVar16 = 3;
        }
LAB_0c2775a8:
        iVar13 = func_0x0c2611c0(unaff_r7[0x12],iRam200c9c94);
        if (iVar13 == 0) {
          iVar13 = func_0x0c2611c0(unaff_r7[0x12],iRam200c9c90);
          if (iVar13 != 0) {
            unaff_r7[9] = iRam200c9c90;
            goto LAB_0c2775be;
          }
          func_0x0c241a7c(unaff_r7[0x12]);
          func_0x0c268160(unaff_r7[10]);
          uVar10 = extraout_r1_18;
LAB_0c277ab2:
          unaff_r7[9] = 0x2cb34330;
        }
        else {
          unaff_r7[9] = iRam200c9c94;
LAB_0c2775be:
          func_0x0c241a7c(unaff_r7[0x12]);
          func_0x0c268160(unaff_r7[10]);
          uVar10 = extraout_r1_16;
          if (unaff_r7[9] == 0) goto LAB_0c277ab2;
        }
        if ((iVar16 != 0) &&
           ((lVar19 = CONCAT44(uVar10,iVar16), iRam200c9c94 == unaff_r7[9] ||
            (lVar19 = CONCAT44(uVar10,iVar16), iRam200c9c90 == unaff_r7[9])))) goto LAB_0c275228;
        goto LAB_0c275664;
      }
      iVar16 = unaff_r7[10];
    }
    func_0x0c268160(iVar16);
  }
LAB_0c275660:
  unaff_r7[9] = 0x2cb34330;
LAB_0c275664:
  lVar19 = func_0x0c25f9e4(unaff_r7[0xb],0x142,1);
  if ((int)lVar19 != 0) goto LAB_0c275228;
  if (unaff_r6[0x244] == '\0') {
    param_1 = unaff_r7[0xb];
LAB_0c2773fc:
    func_0x0c27ac68(param_1);
  }
  if (unaff_r6[0x245] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(unaff_r7[0xb],0);
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,1);
  func_0x0c27ac68(iVar16,0);
  if (unaff_r6[0xfc] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x290) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  iVar16 = func_0x0c27ac68(unaff_r7[0xb],1);
  if (*(int *)(unaff_r6 + 0xd4) == 0) goto LAB_0c275818;
  if (iVar16 != 0) {
    func_0x0c274878();
    unaff_r6[0x2a5] = '\x01';
    lVar19 = CONCAT44(extraout_r1_14,4);
    goto LAB_0c275228;
  }
  func_0x0c27aaa8(unaff_r7[0xb]);
LAB_0c275818:
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,1);
  func_0x0c27ac68(iVar16,0);
  if (*(int *)(unaff_r6 + 0x230) != 0) {
    func_0x0c27ac68(iVar16,1);
  }
  if ((((unaff_r6[0x1be] != '\0') || (unaff_r6[0x1ba] != '\0')) || (unaff_r6[0x1bb] != '\0')) ||
     ((unaff_r6[0x1bc] != '\0' || (unaff_r6[0x1bd] != '\0')))) {
                    /* WARNING: Read-only address (ram,0x0c276d00) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c276d04) is FUN_0c506d60 */
    func_0x0c27ab00(unaff_r7[0xb]);
  }
  iVar16 = unaff_r7[0xb];
  func_0x0c27ac68(iVar16,1);
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(iVar16);
  func_0x0c27ac68(iVar16,0);
  func_0x0c27ac68(iVar16,0);
  goto LAB_0c2759f0;
}


