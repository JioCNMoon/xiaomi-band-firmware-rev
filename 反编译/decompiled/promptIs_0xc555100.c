/* promptIs @ 0xc555100 */

/* WARNING: Removing unreachable block (ram,0x0c554f52) */

void promptIs(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  char cVar15;
  int unaff_r4;
  char *pcVar16;
  int unaff_r5;
  int *unaff_r6;
  ushort *unaff_r7;
  uint uVar17;
  
  *(undefined1 *)((int)unaff_r7 + 0x11) = param_3;
  *(char *)(unaff_r7 + 9) = (char)unaff_r7[1];
  uVar9 = *param_4;
  *(undefined1 *)((int)unaff_r7 + 0x13) = *(undefined1 *)((int)unaff_r7 + 1);
  *(undefined1 *)(unaff_r7 + 10) = uVar9;
  *(undefined1 *)((int)unaff_r7 + 0x15) = 0x29;
  *(undefined1 *)((int)unaff_r7 + 0x17) = 0;
  iVar12 = func_0x0c4c8604(unaff_r7 + 0x40);
  iVar13 = func_0x0c4c8604(unaff_r7 + 8);
  uVar11 = iVar13 + 1U;
  if (0x3fU - iVar12 <= iVar13 + 1U) {
    uVar11 = 0x3fU - iVar12;
  }
  if (uVar11 != 0) {
    func_0x0c12a910((undefined1 *)((int)unaff_r7 + iVar12 + 0x80),uVar11 + 1,uRam0c555164,
                    unaff_r7 + 8);
    unaff_r5 = *unaff_r6;
  }
  unaff_r7[0xc] = 0;
  unaff_r7[0xd] = 0;
  unaff_r7[0xe] = 0;
  unaff_r7[0xf] = 0;
  *(undefined1 *)(unaff_r7 + 0xc) = 0x28;
  if (unaff_r5 < 1) {
    iVar12 = 1;
  }
  else {
    cVar2 = (char)(unaff_r5 / 10);
    cVar15 = (char)unaff_r5 + cVar2 * -10 + '0';
    *(char *)unaff_r7 = cVar15;
    uVar11 = uRam0c555148;
    if (unaff_r5 < 10) {
      iVar12 = 2;
      *(char *)((int)unaff_r7 + 0x19) = cVar15;
    }
    else {
      uVar17 = (uint)((ulonglong)uRam0c555148 * (ulonglong)(uint)(unaff_r5 / 10) >> 0x23);
      cVar3 = (char)uVar17;
      cVar2 = cVar2 + cVar3 * -10 + '0';
      *(char *)((int)unaff_r7 + 1) = cVar2;
      if (unaff_r5 < 100) {
        iVar12 = 3;
        *(char *)((int)unaff_r7 + 0x19) = cVar2;
        *(char *)(unaff_r7 + 0xd) = (char)*unaff_r7;
      }
      else {
        uVar17 = (uint)((ulonglong)uVar11 * (ulonglong)uVar17 >> 0x23);
        cVar4 = (char)uVar17;
        cVar2 = cVar3 + cVar4 * -10 + '0';
        *(char *)(unaff_r7 + 1) = cVar2;
        if (unaff_r5 < 1000) {
          iVar12 = 4;
          *(char *)((int)unaff_r7 + 0x19) = cVar2;
          unaff_r7[0xd] = (ushort)((*unaff_r7 & 0xff) << 8) | *unaff_r7 >> 8;
        }
        else {
          uVar17 = (uint)((ulonglong)uVar11 * (ulonglong)uVar17 >> 0x23);
          cVar3 = (char)uVar17;
          cVar2 = cVar4 + cVar3 * -10 + '0';
          *(char *)((int)unaff_r7 + 3) = cVar2;
          iVar12 = iRam0c55514c;
          if (unaff_r5 < 10000) {
            *(char *)((int)unaff_r7 + 0x19) = cVar2;
            *(char *)(unaff_r7 + 0xd) = (char)unaff_r7[1];
            iVar12 = 5;
            iVar13 = 3;
            uVar9 = *(undefined1 *)((int)unaff_r7 + 1);
          }
          else {
            *(char *)((int)unaff_r7 + 0x19) =
                 cVar3 + (char)(uint)((ulonglong)uVar11 * (ulonglong)uVar17 >> 0x23) * -10 + '0';
            if (iVar12 < unaff_r5) {
              iVar12 = 6;
              *(undefined1 *)(unaff_r7 + 0xd) = *(undefined1 *)((int)unaff_r7 + 3);
              iVar13 = 4;
              uVar9 = (undefined1)unaff_r7[1];
            }
            else {
              iVar13 = 4;
              *(undefined1 *)(unaff_r7 + 0xd) = *(undefined1 *)((int)unaff_r7 + 3);
              iVar12 = 6;
              uVar9 = (undefined1)unaff_r7[1];
            }
          }
          uVar1 = *(undefined1 *)((int)unaff_r7 + iVar13 + -3);
          *(undefined1 *)((int)unaff_r7 + 0x1b) = uVar9;
          *(undefined1 *)(unaff_r7 + 0xe) = uVar1;
          if (iVar13 == 4) {
            *(char *)((int)unaff_r7 + 0x1d) = cVar15;
          }
        }
      }
    }
  }
  *(undefined1 *)((int)unaff_r7 + iVar12 + 0x18) = 0x29;
  *(undefined1 *)((int)unaff_r7 + 0x1f) = 0;
  iVar12 = func_0x0c4c8604(unaff_r7 + 0x60);
  uVar17 = func_0x0c4c8604(unaff_r7 + 0xc);
  uVar11 = 0x3fU - iVar12;
  if (uVar17 <= 0x3fU - iVar12) {
    uVar11 = uVar17;
  }
  if (uVar11 != 0) {
    func_0x0c12a910((undefined1 *)((int)unaff_r7 + iVar12 + 0xc0),uVar11 + 1,uRam0c555150,
                    unaff_r7 + 0xc);
  }
  iVar12 = func_0x0c4c8604(unaff_r7 + 0x40);
  uVar9 = *(undefined1 *)(puRam0c554c54 + 1);
  *(undefined4 *)((int)unaff_r7 + iVar12 + 0x80) = *puRam0c554c54;
  cVar15 = (char)unaff_r7[0x40];
  *(undefined1 *)((int)unaff_r7 + iVar12 + 0x84) = uVar9;
  if (cVar15 != '\0') {
    puVar14 = unaff_r7 + 0x40;
    do {
      while (cVar15 == ' ') {
        *(undefined1 *)puVar14 = 0x5f;
        puVar14 = (ushort *)((int)puVar14 + 1);
        cVar15 = *(char *)puVar14;
        if (cVar15 == '\0') goto code_r0x0c554adc;
      }
      puVar14 = (ushort *)((int)puVar14 + 1);
      cVar15 = *(char *)puVar14;
    } while (cVar15 != '\0');
  }
code_r0x0c554adc:
  func_0x0c130b0c(uRam0c554c58,unaff_r7 + 0x40,0x40);
  func_0x0c130d74(6,uRam0c554c60,uRam0c554c24,uRam0c554c5c);
  iVar12 = func_0x0c55b270();
  piVar8 = piRam0c554cac;
  if (iVar12 == 2) {
    func_0x0c130d74(3,uRam0c555160,uRam0c55515c,uRam0c555158);
  }
  else {
    if (*piRam0c554cac != 0) {
      func_0x0c4c7afc();
    }
    pcVar10 = (char *)func_0x0c4c7a94(0xe0);
    if (pcVar10 == (char *)0x0) {
      func_0x0c130d74(3,uRam0c555168,uRam0c55515c,uRam0c555158);
    }
    else {
      func_0x0c4c9574(pcVar10,0,0xe0);
      func_0x0c130b0c(pcVar10,unaff_r7 + 0x40,0x40);
      func_0x0c130b0c(pcVar10 + 0x40,unaff_r7 + 0x60);
      iVar12 = func_0x0c130890(pcVar10,puRam0c554c54);
      if ((iVar12 != 0) && (uVar11 = func_0x0c4c8604(pcVar10), 3 < uVar11)) {
        iVar12 = func_0x0c4c956c(pcVar10 + (uVar11 - 4),uRam0c554e74);
        if (iVar12 == 0) {
          pcVar10[uVar11 - 4] = '\0';
        }
      }
      cVar15 = *pcVar10;
      pcVar16 = pcVar10;
      while (cVar15 != '\0') {
        while (cVar15 != '_') {
          pcVar16 = pcVar16 + 1;
          cVar15 = *pcVar16;
          if (cVar15 == '\0') goto code_r0x0c554b72;
        }
        *pcVar16 = ' ';
        pcVar16 = pcVar16 + 1;
        cVar15 = *pcVar16;
      }
code_r0x0c554b72:
      *piVar8 = (int)pcVar10;
    }
  }
  iVar12 = iRam0c554c64;
  func_0x0c130d74(6,uRam0c554c6c,uRam0c554c24,uRam0c554c68);
  func_0x0c4c9574(iVar12,0,0x4a0);
  uVar6 = uRam0c554c74;
  uVar5 = uRam0c554c70;
  *(undefined1 *)(iVar12 + 8) = 0x26;
  uVar7 = uRam0c554c78;
  *(undefined4 *)(iVar12 + 0xc) = uVar6;
  *(undefined4 *)(iVar12 + 0x498) = uVar5;
  *(undefined1 *)(iVar12 + 0x14) = 0;
  *(undefined4 *)(iVar12 + 0x10) = uVar7;
  iVar12 = func_0x0c55b270();
  if (iVar12 == 2) {
    func_0x0c130d74(6,uRam0c554e84,uRam0c554e44,uRam0c554e80);
  }
  else {
    func_0x0c12a910(uRam0c554c84,0x3f,uRam0c554c80,uRam0c554c7c);
    func_0x0c12a910(uRam0c554c8c,0x40,uRam0c554c88,uRam0c554c84);
  }
  func_0x0c130d74(6,uRam0c554c90,uRam0c554c24,uRam0c554c68);
  piVar8 = piRam0c554c94;
  iVar12 = *piRam0c554c94;
  *puRam0c554c98 = 0x26;
  if (iVar12 != 0) {
    func_0x0c4c8c5c();
    *piVar8 = 0;
  }
  iVar12 = func_0x0c4c7f24(uRam0c554c9c,0x1e,0);
  cVar15 = *(char *)(unaff_r4 + 2);
  *piVar8 = iVar12;
  if (cVar15 == '\x01') {
    func_0x0c130d74(6,uRam0c554e5c,uRam0c554e44,uRam0c554e4c);
    *(undefined2 *)(unaff_r4 + 1) = 1;
    func_0x0c5547dc();
  }
  else {
    func_0x0c130d74(6,uRam0c554ca4,uRam0c554c24,uRam0c554ca0);
  }
  return;
}

