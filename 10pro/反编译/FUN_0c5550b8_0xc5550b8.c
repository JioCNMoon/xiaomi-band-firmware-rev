// FUN_0c5550b8 @ 0xc5550b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5550b8(int param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  char cVar11;
  int unaff_r4;
  char *pcVar12;
  int unaff_r5;
  int *unaff_r6;
  ushort *unaff_r7;
  undefined1 in_r12;
  uint uVar13;
  
  uVar5 = *(undefined1 *)(param_4 + param_1 + -3);
  *(undefined1 *)((int)unaff_r7 + 0x13) = in_r12;
  *(undefined1 *)(unaff_r7 + 10) = uVar5;
  if (param_1 == 4) {
    *(undefined1 *)((int)unaff_r7 + 0x15) = param_2;
  }
  *(undefined1 *)((int)unaff_r7 + 0x15) = 0x29;
  *(undefined1 *)((int)unaff_r7 + 0x17) = 0;
  iVar7 = func_0x0c4c85b0(unaff_r7 + 0x40);
  iVar8 = func_0x0c4c85b0(unaff_r7 + 8);
  uVar13 = iVar8 + 1U;
  if (0x3fU - iVar7 <= iVar8 + 1U) {
    uVar13 = 0x3fU - iVar7;
  }
  if (uVar13 != 0) {
    FUN_0c12a8bc((undefined1 *)((int)unaff_r7 + iVar7 + 0x80),uVar13 + 1,0x2cb4c0ac,unaff_r7 + 8);
    unaff_r5 = *unaff_r6;
  }
  unaff_r7[0xc] = 0;
  unaff_r7[0xd] = 0;
  unaff_r7[0xe] = 0;
  unaff_r7[0xf] = 0;
  *(undefined1 *)(unaff_r7 + 0xc) = 0x28;
  if (unaff_r5 < 1) {
    iVar7 = 1;
  }
  else {
    cVar2 = (char)(unaff_r5 / 10);
    cVar11 = (char)unaff_r5 + cVar2 * -10 + '0';
    *(char *)unaff_r7 = cVar11;
    if (unaff_r5 < 10) {
      iVar7 = 2;
      *(char *)((int)unaff_r7 + 0x19) = cVar11;
    }
    else {
      uVar13 = (uint)(unaff_r5 / 10) / 10;
      cVar3 = (char)uVar13;
      cVar2 = cVar2 + cVar3 * -10 + '0';
      *(char *)((int)unaff_r7 + 1) = cVar2;
      if (unaff_r5 < 100) {
        iVar7 = 3;
        *(char *)((int)unaff_r7 + 0x19) = cVar2;
        *(char *)(unaff_r7 + 0xd) = (char)*unaff_r7;
      }
      else {
        uVar13 = uVar13 / 10;
        cVar4 = (char)uVar13;
        cVar2 = cVar3 + cVar4 * -10 + '0';
        *(char *)(unaff_r7 + 1) = cVar2;
        if (unaff_r5 < 1000) {
          iVar7 = 4;
          *(char *)((int)unaff_r7 + 0x19) = cVar2;
          unaff_r7[0xd] = (ushort)((*unaff_r7 & 0xff) << 8) | *unaff_r7 >> 8;
        }
        else {
          uVar13 = uVar13 / 10;
          cVar3 = (char)uVar13;
          cVar2 = cVar4 + cVar3 * -10 + '0';
          *(char *)((int)unaff_r7 + 3) = cVar2;
          if (unaff_r5 < 10000) {
            *(char *)((int)unaff_r7 + 0x19) = cVar2;
            *(char *)(unaff_r7 + 0xd) = (char)unaff_r7[1];
            iVar7 = 5;
            iVar8 = 3;
            uVar5 = *(undefined1 *)((int)unaff_r7 + 1);
          }
          else {
            *(char *)((int)unaff_r7 + 0x19) = cVar3 + (char)(uVar13 / 10) * -10 + '0';
            if (unaff_r5 < 100000) {
              iVar8 = 4;
              *(undefined1 *)(unaff_r7 + 0xd) = *(undefined1 *)((int)unaff_r7 + 3);
              iVar7 = 6;
              uVar5 = (undefined1)unaff_r7[1];
            }
            else {
              iVar7 = 6;
              *(undefined1 *)(unaff_r7 + 0xd) = *(undefined1 *)((int)unaff_r7 + 3);
              iVar8 = 4;
              uVar5 = (undefined1)unaff_r7[1];
            }
          }
          uVar1 = *(undefined1 *)((int)unaff_r7 + iVar8 + -3);
          *(undefined1 *)((int)unaff_r7 + 0x1b) = uVar5;
          *(undefined1 *)(unaff_r7 + 0xe) = uVar1;
          if (iVar8 == 4) {
            *(char *)((int)unaff_r7 + 0x1d) = cVar11;
          }
        }
      }
    }
  }
  *(undefined1 *)((int)unaff_r7 + iVar7 + 0x18) = 0x29;
  *(undefined1 *)((int)unaff_r7 + 0x1f) = 0;
  iVar7 = func_0x0c4c85b0(unaff_r7 + 0x60);
  uVar9 = func_0x0c4c85b0(unaff_r7 + 0xc);
  uVar13 = 0x3fU - iVar7;
  if (uVar9 <= 0x3fU - iVar7) {
    uVar13 = uVar9;
  }
  if (uVar13 != 0) {
    FUN_0c12a8bc((undefined1 *)((int)unaff_r7 + iVar7 + 0xc0),uVar13 + 1,0x2cb417c4,unaff_r7 + 0xc);
  }
  iVar7 = func_0x0c4c85b0(unaff_r7 + 0x40);
  uVar5 = uRam2cbd4990;
  *(undefined4 *)((int)unaff_r7 + iVar7 + 0x80) = uRam2cbd498c;
  cVar11 = (char)unaff_r7[0x40];
  *(undefined1 *)((int)unaff_r7 + iVar7 + 0x84) = uVar5;
  if (cVar11 != '\0') {
    puVar10 = unaff_r7 + 0x40;
    do {
      while (cVar11 != ' ') {
        puVar10 = (ushort *)((int)puVar10 + 1);
        cVar11 = *(char *)puVar10;
        if (cVar11 == '\0') goto LAB_0c554a88;
      }
      *(undefined1 *)puVar10 = 0x5f;
      puVar10 = (ushort *)((int)puVar10 + 1);
      cVar11 = *(char *)puVar10;
    } while (cVar11 != '\0');
  }
LAB_0c554a88:
  FUN_0c130ab8(_FUN_0c554c04,unaff_r7 + 0x40,0x40);
  FUN_0c130d20(6,0x2cbd4994,0x2cbd4ddc,uRam0c554c08);
  iVar7 = FUN_0c55b21c();
  if (iVar7 == 2) {
    FUN_0c130d20(3,0x2cbd446c,0x2cbd4ddc,0x2cd36540);
  }
  else {
    if (pcRam2011c678 != (char *)0x0) {
      func_0x0c4c7aa8();
    }
    pcVar6 = (char *)func_0x0c4c7a40(0xe0);
    if (pcVar6 == (char *)0x0) {
      FUN_0c130d20(3,0x2cbd49b8,0x2cbd4ddc,0x2cd36540);
    }
    else {
      func_0x0c4c9520(pcVar6,0,0xe0);
      FUN_0c130ab8(pcVar6,unaff_r7 + 0x40,0x40);
      FUN_0c130ab8(pcVar6 + 0x40,unaff_r7 + 0x60);
      iVar7 = FUN_0c13083c(pcVar6,0x2cbd498c);
      if ((iVar7 != 0) && (uVar13 = func_0x0c4c85b0(pcVar6), 3 < uVar13)) {
        iVar7 = func_0x0c4c9518(pcVar6 + (uVar13 - 4),0x2cbd498c);
        if (iVar7 == 0) {
          pcVar6[uVar13 - 4] = '\0';
        }
      }
      cVar11 = *pcVar6;
      pcVar12 = pcVar6;
      while (pcRam2011c678 = pcVar6, cVar11 != '\0') {
        while (cVar11 == '_') {
          *pcVar12 = ' ';
          pcVar12 = pcVar12 + 1;
          cVar11 = *pcVar12;
          if (cVar11 == '\0') goto LAB_0c554b22;
        }
        pcVar12 = pcVar12 + 1;
        cVar11 = *pcVar12;
      }
    }
  }
LAB_0c554b22:
  FUN_0c130d20(6,0x2cbd49d4,0x2cbd4ddc,0x2cd36530);
  func_0x0c4c9520(0x2011c680,0,0x4a0);
  uRam2011c688 = 0x26;
  uRam2011c68c = 0x2cc771a0;
  puRam2011cb18 = &UNK_0c615121;
  uRam2011c694 = 0;
  uRam2011c690 = 0x2cbd49ec;
  iVar7 = FUN_0c55b21c();
  if (iVar7 == 2) {
    FUN_0c130d20(6,0x2cbd49f4,0x2cbd4ddc,0x2cd36530);
  }
  else {
    FUN_0c12a8bc(0x2011cb30,0x3f,0x2cb4c494,0x2cbd45fc);
    FUN_0c12a8bc(0x2011c5dc,0x40,0x2cb417c4,0x2011cb30);
  }
  FUN_0c130d20(6,0x2cbd4a0c,0x2cbd4ddc,0x2cd36530);
  uRam2011cb20 = 0x26;
  if (iRam2011cb24 != 0) {
    func_0x0c4c8c08();
    iRam2011cb24 = 0;
  }
  iRam2011cb24 = func_0x0c4c7ed0(&UNK_0c614745,0x1e,0);
  if (*(char *)(unaff_r4 + 2) == '\x01') {
    FUN_0c130d20(6,0x2cbd4658,0x2cbd4ddc,0x2cd364d8);
    *(undefined2 *)(unaff_r4 + 1) = 1;
    FUN_0c554788();
  }
  else {
    FUN_0c130d20(6,0x2cbd462c,0x2cbd4ddc,0x2cd364d8);
  }
  return;
}


