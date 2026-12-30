// FUN_0c554f64 @ 0xc554f64  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c554f64(undefined4 param_1,undefined1 param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  char cVar10;
  int unaff_r4;
  char *pcVar11;
  int unaff_r5;
  int iVar12;
  ushort *unaff_r7;
  
  cVar2 = (char)(param_3 / 10);
  cVar10 = (char)param_3 + cVar2 * -10 + '0';
  *(char *)((int)unaff_r7 + 1) = cVar10;
  if (unaff_r5 < 100) {
    iVar12 = 3;
    *(char *)((int)unaff_r7 + 0x19) = cVar10;
    *(char *)(unaff_r7 + 0xd) = (char)*unaff_r7;
  }
  else {
    uVar6 = (param_3 / 10) / 10;
    cVar3 = (char)uVar6;
    cVar10 = cVar2 + cVar3 * -10 + '0';
    *(char *)(unaff_r7 + 1) = cVar10;
    if (unaff_r5 < 1000) {
      iVar12 = 4;
      *(char *)((int)unaff_r7 + 0x19) = cVar10;
      unaff_r7[0xd] = (ushort)((*unaff_r7 & 0xff) << 8) | *unaff_r7 >> 8;
    }
    else {
      uVar6 = uVar6 / 10;
      cVar2 = (char)uVar6;
      cVar10 = cVar3 + cVar2 * -10 + '0';
      *(char *)((int)unaff_r7 + 3) = cVar10;
      if (unaff_r5 < 10000) {
        *(char *)((int)unaff_r7 + 0x19) = cVar10;
        *(char *)(unaff_r7 + 0xd) = (char)unaff_r7[1];
        iVar12 = 5;
        iVar9 = 3;
        uVar4 = *(undefined1 *)((int)unaff_r7 + 1);
      }
      else {
        *(char *)((int)unaff_r7 + 0x19) = cVar2 + (char)(uVar6 / 10) * -10 + '0';
        if (unaff_r5 < 100000) {
          iVar9 = 4;
          *(undefined1 *)(unaff_r7 + 0xd) = *(undefined1 *)((int)unaff_r7 + 3);
          iVar12 = 6;
          uVar4 = (undefined1)unaff_r7[1];
        }
        else {
          iVar12 = 6;
          *(undefined1 *)(unaff_r7 + 0xd) = *(undefined1 *)((int)unaff_r7 + 3);
          iVar9 = 4;
          uVar4 = (undefined1)unaff_r7[1];
        }
      }
      uVar1 = *(undefined1 *)(param_4 + iVar9 + -3);
      *(undefined1 *)((int)unaff_r7 + 0x1b) = uVar4;
      *(undefined1 *)(unaff_r7 + 0xe) = uVar1;
      if (iVar9 == 4) {
        *(undefined1 *)((int)unaff_r7 + 0x1d) = param_2;
      }
    }
  }
  *(undefined1 *)((int)unaff_r7 + iVar12 + 0x18) = 0x29;
  *(undefined1 *)((int)unaff_r7 + 0x1f) = 0;
  iVar12 = func_0x0c4c85b0(unaff_r7 + 0x60);
  uVar7 = func_0x0c4c85b0(unaff_r7 + 0xc);
  uVar6 = 0x3fU - iVar12;
  if (uVar7 <= 0x3fU - iVar12) {
    uVar6 = uVar7;
  }
  if (uVar6 != 0) {
    FUN_0c12a8bc((undefined1 *)((int)unaff_r7 + iVar12 + 0xc0),uVar6 + 1,0x2cb417c4,unaff_r7 + 0xc);
  }
  iVar12 = func_0x0c4c85b0(unaff_r7 + 0x40);
  uVar4 = uRam2cbd4990;
  *(undefined4 *)((int)unaff_r7 + iVar12 + 0x80) = uRam2cbd498c;
  cVar10 = (char)unaff_r7[0x40];
  *(undefined1 *)((int)unaff_r7 + iVar12 + 0x84) = uVar4;
  if (cVar10 != '\0') {
    puVar8 = unaff_r7 + 0x40;
    do {
      while (cVar10 != ' ') {
        puVar8 = (ushort *)((int)puVar8 + 1);
        cVar10 = *(char *)puVar8;
        if (cVar10 == '\0') goto LAB_0c554a88;
      }
      *(undefined1 *)puVar8 = 0x5f;
      puVar8 = (ushort *)((int)puVar8 + 1);
      cVar10 = *(char *)puVar8;
    } while (cVar10 != '\0');
  }
LAB_0c554a88:
  FUN_0c130ab8(_FUN_0c554c04,unaff_r7 + 0x40,0x40);
  FUN_0c130d20(6,0x2cbd4994,0x2cbd4ddc,uRam0c554c08);
  iVar12 = FUN_0c55b21c();
  if (iVar12 == 2) {
    FUN_0c130d20(3,0x2cbd446c,0x2cbd4ddc,0x2cd36540);
  }
  else {
    if (pcRam2011c678 != (char *)0x0) {
      func_0x0c4c7aa8();
    }
    pcVar5 = (char *)func_0x0c4c7a40(0xe0);
    if (pcVar5 == (char *)0x0) {
      FUN_0c130d20(3,0x2cbd49b8,0x2cbd4ddc,0x2cd36540);
    }
    else {
      func_0x0c4c9520(pcVar5,0,0xe0);
      FUN_0c130ab8(pcVar5,unaff_r7 + 0x40,0x40);
      FUN_0c130ab8(pcVar5 + 0x40,unaff_r7 + 0x60);
      iVar12 = FUN_0c13083c(pcVar5,0x2cbd498c);
      if ((iVar12 != 0) && (uVar6 = func_0x0c4c85b0(pcVar5), 3 < uVar6)) {
        iVar12 = func_0x0c4c9518(pcVar5 + (uVar6 - 4),0x2cbd498c);
        if (iVar12 == 0) {
          pcVar5[uVar6 - 4] = '\0';
        }
      }
      cVar10 = *pcVar5;
      pcVar11 = pcVar5;
      while (pcRam2011c678 = pcVar5, cVar10 != '\0') {
        while (cVar10 == '_') {
          *pcVar11 = ' ';
          pcVar11 = pcVar11 + 1;
          cVar10 = *pcVar11;
          if (cVar10 == '\0') goto LAB_0c554b22;
        }
        pcVar11 = pcVar11 + 1;
        cVar10 = *pcVar11;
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
  iVar12 = FUN_0c55b21c();
  if (iVar12 == 2) {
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


