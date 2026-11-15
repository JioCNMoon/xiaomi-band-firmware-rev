/* fourinferior @ 0xc40c028 */

void fourinferior(void)

{
  bool bVar1;
  char *pcVar2;
  byte bVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int unaff_r4;
  uint uVar13;
  uint unaff_r6;
  uint *unaff_r7;
  undefined2 *puVar14;
  int unaff_r8;
  undefined4 unaff_r9;
  short *psVar15;
  short sVar16;
  undefined2 *puVar17;
  uint uVar18;
  uint unaff_r11;
  
  uVar12 = 0x164;
code_r0x0c40c02a:
  func_0x0c4c8a14(unaff_r9,7,0);
  func_0x0c4c7cb4(unaff_r9,0);
code_r0x0c40badc:
  func_0x0c4c8474(unaff_r9,uRam0c40bcc4);
  func_0x0c3ff8ec(unaff_r9,uRam0c40bccc,0xff,0);
  func_0x0c4c89b4(unaff_r9,0x4000);
  uVar5 = func_0x0c4c8dac(unaff_r6,0);
  func_0x0c4c7ff4(uVar5,*(undefined4 *)(iRam0c40bcd0 + unaff_r4 * 4));
  iVar6 = func_0x0c3fb888();
  if (iVar6 == 0) {
    unaff_r7[3] = 0;
    func_0x0c4c91dc(uVar5,7,0,0);
    func_0x0c4c8f44(unaff_r9,uVar5,0x14,2);
  }
  else {
    func_0x0c4c91dc(uVar5,8,0);
    func_0x0c4c91dc(unaff_r9,8,0xffffffdc,0);
  }
  func_0x0c4c89b4(uVar5,0x4000);
  iVar6 = func_0x0c3fb888();
  if (iVar6 == 0) {
    if (unaff_r11 == 1) {
      func_0x0c4c91dc(unaff_r6,2,0,8);
    }
    else {
      if (unaff_r11 == 0) goto code_r0x0c40c054;
code_r0x0c40bb5e:
      func_0x0c4c91dc(unaff_r6,3,0xffffffec,8);
    }
  }
  else if (unaff_r11 == 1) {
    func_0x0c4c91dc(unaff_r6,2,0,8);
  }
  else {
    if (unaff_r11 != 2) goto code_r0x0c40bb5e;
code_r0x0c40c054:
    func_0x0c4c91dc(unaff_r6,1,0x14,8);
  }
  unaff_r11 = uVar12 & 0xff;
  iVar6 = unaff_r8;
code_r0x0c40bb6c:
  unaff_r4 = unaff_r4 + 1;
  unaff_r8 = iVar6 + 0x68;
  if (unaff_r4 != 4) {
    pcVar2 = (char *)(iVar6 + 0x69);
    iVar6 = unaff_r8;
    if ((*pcVar2 == '\0') || (2 < unaff_r11)) goto code_r0x0c40bb6c;
    unaff_r6 = func_0x0c4c8234(unaff_r7[5],0);
    unaff_r7[unaff_r11 + 0xe] = unaff_r6;
    func_0x0c3ff714();
    *(undefined2 *)(unaff_r7 + 0xb) = 0x1919;
    *(undefined1 *)((int)unaff_r7 + 0x2e) = 0x19;
    func_0x0c4c8d0c(unaff_r6,unaff_r7[0xb],0);
    func_0x0c4c844c(unaff_r6,0);
    func_0x0c4c8474(unaff_r6,uRam0c40bcc4);
    func_0x0c4c79d4(unaff_r6,9);
    uVar5 = uRam0c40bcc8;
    uVar12 = unaff_r11 + 1;
    *(uint *)(unaff_r6 + 0x18) = uVar12;
    func_0x0c4c8444(unaff_r6,uVar5,0);
    func_0x0c4c89b4(unaff_r6,0x4000);
    func_0x0c4c813c(unaff_r6,0x32);
    func_0x0c4c89b4(unaff_r6,0x4000);
    unaff_r9 = func_0x0c4c8f84(unaff_r6);
    iVar6 = func_0x0c3fb888();
    if (iVar6 == 0) {
      if (unaff_r11 == 2) {
        func_0x0c4c7cb4(unaff_r9,7,0);
        func_0x0c4c8a14(unaff_r9,0,0);
      }
      goto code_r0x0c40badc;
    }
    if (unaff_r11 != 2) goto code_r0x0c40badc;
    goto code_r0x0c40c02a;
  }
  uVar13 = unaff_r7[5];
  uVar12 = (uint)*(byte *)(unaff_r7[4] + 1);
  if (uVar12 != 0) {
    uVar7 = func_0x0c4c8234(uVar13,0);
    unaff_r7[0x11] = uVar7;
    func_0x0c3ff714();
    *(undefined1 *)((int)unaff_r7 + 0x32) = 0x19;
    *(undefined2 *)(unaff_r7 + 0xc) = 0x1919;
    func_0x0c4c8d0c(uVar7,unaff_r7[0xc],0);
    func_0x0c4c844c(uVar7,0);
    func_0x0c4c867c(uVar7,0x11d,0x1e);
    uVar5 = uRam0c40bcc8;
    uVar12 = 1;
    *(undefined4 *)(uVar7 + 0x18) = 1;
    func_0x0c4c8444(uVar7,uVar5,0);
    func_0x0c4c89b4(uVar7,0x4000);
    uVar5 = func_0x0c40b614(uVar7,0);
    func_0x0c98adcc(uVar5,1);
    func_0x0c4c867c(uVar5,0x11d,0x1e);
    func_0x0c4c91dc(uVar5,7,0);
    func_0x0c98e004(uVar5);
  }
  if (*(char *)(unaff_r7[4] + 0x69) == '\0') {
    if (*(char *)(unaff_r7[4] + 0xd1) == '\0') goto code_r0x0c40c264;
code_r0x0c40bcd4:
    uVar7 = func_0x0c4c8234(uVar13,0);
    unaff_r7[uVar12 + 0x11] = uVar7;
    func_0x0c3ff714();
    *(undefined1 *)((int)unaff_r7 + 0x32) = 0x19;
    *(undefined2 *)(unaff_r7 + 0xc) = 0x1919;
    func_0x0c4c8d0c(uVar7,unaff_r7[0xc],0);
    func_0x0c4c844c(uVar7,0);
    func_0x0c4c867c(uVar7,0x11d,0x1e);
    uVar5 = uRam0c40c07c;
    *(uint *)(uVar7 + 0x18) = uVar12 + 1;
    func_0x0c4c8444(uVar7,uVar5,0,2);
    func_0x0c4c89b4(uVar7,0x4000);
    uVar5 = func_0x0c40b614(uVar7,2);
    func_0x0c98adcc(uVar5,1);
    func_0x0c4c867c(uVar5,0x11d,0x1e);
    func_0x0c4c91dc(uVar5,7,0);
    func_0x0c98e004(uVar5);
    if ((*(char *)(unaff_r7[4] + 0x139) != '\0') && (uVar12 = uVar12 + 1 & 0xff, uVar12 != 3)) {
code_r0x0c40bd72:
      uVar13 = func_0x0c4c8234(uVar13,0);
      unaff_r7[uVar12 + 0x11] = uVar13;
      func_0x0c3ff714();
      *(undefined1 *)((int)unaff_r7 + 0x32) = 0x19;
      *(undefined2 *)(unaff_r7 + 0xc) = 0x1919;
      func_0x0c4c8d0c(uVar13,unaff_r7[0xc],0);
      func_0x0c4c844c(uVar13,0);
      func_0x0c4c867c(uVar13,0x11d,0x1e);
      uVar5 = uRam0c40c07c;
      *(uint *)(uVar13 + 0x18) = uVar12 + 1;
      func_0x0c4c8444(uVar13,uVar5,0,2);
      func_0x0c4c89b4(uVar13,0x4000);
      uVar5 = func_0x0c40b614(uVar13,3);
      func_0x0c98adcc(uVar5,1);
      func_0x0c4c867c(uVar5,0x11d,0x1e);
      func_0x0c4c91dc(uVar5,7,0);
      func_0x0c98e004(uVar5);
    }
  }
  else {
    uVar7 = func_0x0c4c8234(uVar13,0);
    unaff_r7[uVar12 + 0x11] = uVar7;
    func_0x0c3ff714();
    *(undefined1 *)((int)unaff_r7 + 0x32) = 0x19;
    *(undefined2 *)(unaff_r7 + 0xc) = 0x1919;
    func_0x0c4c8d0c(uVar7,unaff_r7[0xc],0);
    func_0x0c4c844c(uVar7,0);
    func_0x0c4c867c(uVar7,0x11d,0x1e);
    *(uint *)(uVar7 + 0x18) = uVar12 + 1;
    func_0x0c4c8444(uVar7,uRam0c40bcc8,0);
    func_0x0c4c89b4(uVar7,0x4000);
    uVar5 = func_0x0c40b614(uVar7,1);
    func_0x0c98adcc(uVar5,1);
    func_0x0c4c867c(uVar5,0x11d,0x1e);
    func_0x0c4c91dc(uVar5,7,0);
    func_0x0c98e004(uVar5);
    uVar12 = uVar12 + 1 & 0xff;
    if (*(char *)(unaff_r7[4] + 0xd1) != '\0') goto code_r0x0c40bcd4;
code_r0x0c40c264:
    if (*(char *)(unaff_r7[4] + 0x139) != '\0') goto code_r0x0c40bd72;
  }
  uVar12 = uRam0c40c088;
  uVar13 = 0;
  iVar6 = iRam0c40c080 + -0x1a0;
  do {
    if (*(char *)(iVar6 + 1) != '\0') {
      uVar18 = 0;
      uVar7 = *(uint *)(iVar6 + 4);
      do {
        uVar18 = uVar18 + 1 & 0xffff;
        bVar1 = 9 < uVar7;
        uVar7 = (uint)((ulonglong)uRam0c40c084 * (ulonglong)uVar7 >> 0x23);
      } while (bVar1);
      uVar13 = uVar13 + uVar18 & 0xffff;
    }
    iVar6 = iVar6 + 0x68;
  } while (iRam0c40c080 != iVar6);
  uVar7 = 0;
  uVar18 = 0;
  unaff_r7[2] = uVar13;
  unaff_r7[3] = 0;
  puVar14 = puRam0c40c09c;
  unaff_r7[5] = uVar12;
  unaff_r7[1] = 0;
  do {
    if ((*(char *)((int)puVar14 + -5) != '\0') && (uVar18 < 3)) {
      uVar12 = unaff_r7[uVar18 + 0xe];
      iVar6 = func_0x0c4c8734(uVar12,0);
      if (iVar6 == 0) {
        if (uVar18 == 2) {
code_r0x0c40bef6:
          uVar13 = unaff_r7[0xf];
          if (uVar13 != 0) {
            uVar11 = unaff_r7[1];
            uVar10 = unaff_r7[3];
            iVar6 = func_0x0c3fb888();
            iVar8 = (int)(uVar11 - uVar10) / 2;
            if (iVar6 == 0) {
              func_0x0c4c91dc(uVar13,2,iVar8,0xf);
            }
            else {
              func_0x0c4c91dc(uVar13,2,-iVar8,0xf);
            }
          }
        }
      }
      else {
        uVar5 = uRam0c40c08c;
        if (unaff_r7[2] < 0xc) {
          uVar5 = uRam0c40c090;
        }
        func_0x0c3ff8ec(iVar6,uVar5,0xff,0);
        iVar8 = func_0x0c3fb888();
        if (iVar8 == 0) {
          func_0x0c4c8884(iVar6,1,0);
        }
        else {
          func_0x0c4c8884(iVar6,3,0);
        }
        *(undefined2 *)(unaff_r7 + 0xd) = 0xffff;
        *(undefined1 *)((int)unaff_r7 + 0x36) = 0xff;
        func_0x0c4c8ac4(iVar6,unaff_r7[0xd],0);
        uVar13 = *(uint *)(puVar14 + -1);
        if (uVar13 == 0) {
          func_0x0c4c8db4(iVar6,uRam0c40c094);
          func_0x0c4c80e4(iVar6);
        }
        else {
          uVar10 = uRam0c40c2a4;
          if (uVar13 <= uRam0c40c2a4) {
            uVar10 = uVar13;
          }
          func_0x0c4c8db4(iVar6,uRam0c40c2a8,uVar10);
          func_0x0c4c80e4(iVar6);
        }
        if (uVar18 == 0) {
          uVar13 = func_0x0c4c8154(iVar6);
          unaff_r7[1] = uVar13;
          iVar6 = func_0x0c3fb888();
          if (iVar6 == 0) {
            func_0x0c4c91dc(uVar12,1,*(undefined4 *)(unaff_r7[5] + 4),0xf);
          }
          else {
            func_0x0c4c91dc(uVar12,3,0xfffffff5,0xf);
          }
          func_0x0c4c8474(uVar12,unaff_r7[1] + 0x28);
        }
        else {
          if (uVar18 != 1) {
            uVar13 = func_0x0c4c8154(iVar6);
            unaff_r7[3] = uVar13;
            iVar6 = func_0x0c3fb888();
            if (iVar6 == 0) {
              func_0x0c4c91dc(uVar12,3,*(int *)(unaff_r7[5] + 4) + -2,0xf);
            }
            else {
              func_0x0c4c91dc(uVar12,1,0xd,0xf);
            }
            func_0x0c4c8474(uVar12,unaff_r7[3] + 0x28);
            goto code_r0x0c40bef6;
          }
          iVar6 = func_0x0c4c8154(iVar6);
          func_0x0c4c8474(uVar12,iVar6 + 0x28);
        }
      }
      uVar13 = unaff_r7[uVar18 + 0x11];
      if (uVar13 != 0) {
        func_0x0c4c91dc(uVar13,1,0x14,*(undefined4 *)(unaff_r7[5] + 8));
      }
      uVar10 = uVar7 & 0xff;
      if ((int)uVar7 < 2) {
        iVar6 = func_0x0c4c8734(uVar13,0);
        func_0x0c98adcc(iVar6,1);
        uVar5 = func_0x0c98e25c(iVar6,0);
        uVar9 = func_0x0c40b444(uVar10);
        func_0x0c98ac20(iVar6,1,0,uVar9);
        if (*(int *)(puVar14 + -1) == 0) {
code_r0x0c40c140:
          uVar12 = 0;
          do {
            uVar13 = uVar12 & 0xffff;
            uVar12 = uVar12 + 1;
            func_0x0c98e3c4(iVar6,uVar5,uVar13,0);
          } while (uVar12 != 0x30);
        }
        else {
code_r0x0c40bfda:
          uVar12 = 0;
          puVar17 = puVar14;
          do {
            uVar13 = uVar12 & 0xffff;
            puVar17 = puVar17 + 1;
            uVar12 = uVar12 + 1;
            func_0x0c98e3c4(iVar6,uVar5,uVar13,*puVar17);
          } while (uVar12 != 0x30);
        }
code_r0x0c40bffa:
        func_0x0c98e004(iVar6);
      }
      else {
        uVar5 = func_0x0c4c8734(uVar12,1);
        func_0x0c4c7ff4(uVar5,*(undefined4 *)(iRam0c40c098 + uVar7 * 4));
        iVar6 = func_0x0c4c8734(uVar13,0);
        pbVar4 = pbRam0c40c0a0;
        if (uVar10 == *(byte *)(iVar6 + 0x18)) {
code_r0x0c40bfa6:
          func_0x0c98adcc(iVar6,1);
          uVar5 = func_0x0c98e25c(iVar6,0);
          uVar9 = func_0x0c40b444(uVar10);
          func_0x0c98ac20(iVar6,1,0,uVar9);
          if (*(int *)(puVar14 + -1) == 0) {
            if (uVar7 != 2) goto code_r0x0c40c140;
            uVar12 = 0;
            do {
              uVar13 = uVar12 & 0xffff;
              uVar12 = uVar12 + 1;
              func_0x0c98e3c4(iVar6,uVar5,uVar13,0);
            } while (uVar12 != 0x18);
            goto code_r0x0c40bffa;
          }
          if (uVar7 != 2) goto code_r0x0c40bfda;
          uVar12 = unaff_r7[4];
          *unaff_r7 = uVar18;
          sVar16 = 0;
          psVar15 = psRam0c40c2ac;
          do {
            while (psVar15 = psVar15 + 1, *psVar15 != 0) {
              func_0x0c98e3c4(iVar6,uVar5,sVar16,100);
              sVar16 = sVar16 + 1;
              if (psVar15 == (short *)(uVar12 + 0x106)) goto code_r0x0c40c236;
            }
            func_0x0c98e3c4(iVar6,uVar5,sVar16);
            sVar16 = sVar16 + 1;
          } while (psVar15 != (short *)(uVar12 + 0x106));
code_r0x0c40c236:
          uVar18 = *unaff_r7;
          goto code_r0x0c40bffa;
        }
        bVar3 = *pbRam0c40c0a0;
        *unaff_r7 = (uint)bVar3;
        if (bVar3 == 0) {
          *pbVar4 = 1;
          func_0x0c4c8e3c();
          iVar6 = func_0x0c40b614(uVar13,uVar10);
          func_0x0c4c91dc(iVar6,9,*unaff_r7,*unaff_r7);
          func_0x0c98e004(iVar6);
          *pbVar4 = (byte)*unaff_r7;
          goto code_r0x0c40bfa6;
        }
      }
      uVar18 = uVar18 + 1 & 0xff;
    }
    uVar7 = uVar7 + 1;
    unaff_r7[5] = unaff_r7[5] + 0x10;
    puVar14 = puVar14 + 0x34;
    if (uVar7 == 4) {
      return;
    }
  } while( true );
}

