/* threeinferior @ 0xc40bc74 */

void threeinferior(void)

{
  bool bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  byte unaff_r4;
  uint uVar11;
  uint uVar12;
  uint *unaff_r7;
  undefined2 *puVar13;
  short *psVar14;
  short sVar15;
  undefined2 *puVar16;
  uint uVar17;
  
  uVar4 = func_0x0c40b614();
  func_0x0c98adcc(uVar4,1);
  func_0x0c4c867c(uVar4,0x11d,0x1e);
  func_0x0c4c91dc(uVar4,7,0);
  func_0x0c98e004(uVar4);
  uVar11 = (uint)unaff_r4;
  if (*(char *)(unaff_r7[4] + 0xd1) == '\0') {
    if (*(char *)(unaff_r7[4] + 0x139) == '\0') goto code_r0x0c40be00;
  }
  else {
    uVar5 = func_0x0c4c8234();
    unaff_r7[uVar11 + 0x11] = uVar5;
    func_0x0c3ff714();
    *(undefined1 *)((int)unaff_r7 + 0x32) = 0x19;
    *(undefined2 *)(unaff_r7 + 0xc) = 0x1919;
    func_0x0c4c8d0c(uVar5,unaff_r7[0xc],0);
    func_0x0c4c844c(uVar5,0);
    func_0x0c4c867c(uVar5,0x11d,0x1e);
    uVar4 = uRam0c40c07c;
    *(uint *)(uVar5 + 0x18) = uVar11 + 1;
    func_0x0c4c8444(uVar5,uVar4,0,2);
    func_0x0c4c89b4(uVar5,0x4000);
    uVar4 = func_0x0c40b614(uVar5,2);
    func_0x0c98adcc(uVar4,1);
    func_0x0c4c867c(uVar4,0x11d,0x1e);
    func_0x0c4c91dc(uVar4,7,0);
    func_0x0c98e004(uVar4);
    if ((*(char *)(unaff_r7[4] + 0x139) == '\0') || (uVar11 = uVar11 + 1 & 0xff, uVar11 == 3))
    goto code_r0x0c40be00;
  }
  uVar5 = func_0x0c4c8234();
  unaff_r7[uVar11 + 0x11] = uVar5;
  func_0x0c3ff714();
  *(undefined1 *)((int)unaff_r7 + 0x32) = 0x19;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x1919;
  func_0x0c4c8d0c(uVar5,unaff_r7[0xc],0);
  func_0x0c4c844c(uVar5,0);
  func_0x0c4c867c(uVar5,0x11d,0x1e);
  uVar4 = uRam0c40c07c;
  *(uint *)(uVar5 + 0x18) = uVar11 + 1;
  func_0x0c4c8444(uVar5,uVar4,0,2);
  func_0x0c4c89b4(uVar5,0x4000);
  uVar4 = func_0x0c40b614(uVar5,3);
  func_0x0c98adcc(uVar4,1);
  func_0x0c4c867c(uVar4,0x11d,0x1e);
  func_0x0c4c91dc(uVar4,7,0);
  func_0x0c98e004(uVar4);
code_r0x0c40be00:
  uVar11 = uRam0c40c088;
  uVar5 = 0;
  iVar6 = iRam0c40c080 + -0x1a0;
  do {
    if (*(char *)(iVar6 + 1) != '\0') {
      uVar17 = 0;
      uVar12 = *(uint *)(iVar6 + 4);
      do {
        uVar17 = uVar17 + 1 & 0xffff;
        bVar1 = 9 < uVar12;
        uVar12 = (uint)((ulonglong)uRam0c40c084 * (ulonglong)uVar12 >> 0x23);
      } while (bVar1);
      uVar5 = uVar5 + uVar17 & 0xffff;
    }
    iVar6 = iVar6 + 0x68;
  } while (iRam0c40c080 != iVar6);
  uVar12 = 0;
  uVar17 = 0;
  unaff_r7[2] = uVar5;
  unaff_r7[3] = 0;
  puVar13 = puRam0c40c09c;
  unaff_r7[5] = uVar11;
  unaff_r7[1] = 0;
  do {
    if ((*(char *)((int)puVar13 + -5) != '\0') && (uVar17 < 3)) {
      uVar11 = unaff_r7[uVar17 + 0xe];
      iVar6 = func_0x0c4c8734(uVar11,0);
      if (iVar6 == 0) {
        if (uVar17 == 2) {
code_r0x0c40bef6:
          uVar5 = unaff_r7[0xf];
          if (uVar5 != 0) {
            uVar10 = unaff_r7[1];
            uVar9 = unaff_r7[3];
            iVar6 = func_0x0c3fb888();
            iVar7 = (int)(uVar10 - uVar9) / 2;
            if (iVar6 == 0) {
              func_0x0c4c91dc(uVar5,2,iVar7,0xf);
            }
            else {
              func_0x0c4c91dc(uVar5,2,-iVar7,0xf);
            }
          }
        }
      }
      else {
        uVar4 = uRam0c40c08c;
        if (unaff_r7[2] < 0xc) {
          uVar4 = uRam0c40c090;
        }
        func_0x0c3ff8ec(iVar6,uVar4,0xff,0);
        iVar7 = func_0x0c3fb888();
        if (iVar7 == 0) {
          func_0x0c4c8884(iVar6,1,0);
        }
        else {
          func_0x0c4c8884(iVar6,3,0);
        }
        *(undefined2 *)(unaff_r7 + 0xd) = 0xffff;
        *(undefined1 *)((int)unaff_r7 + 0x36) = 0xff;
        func_0x0c4c8ac4(iVar6,unaff_r7[0xd],0);
        uVar5 = *(uint *)(puVar13 + -1);
        if (uVar5 == 0) {
          func_0x0c4c8db4(iVar6,uRam0c40c094);
          func_0x0c4c80e4(iVar6);
        }
        else {
          uVar9 = uRam0c40c2a4;
          if (uVar5 <= uRam0c40c2a4) {
            uVar9 = uVar5;
          }
          func_0x0c4c8db4(iVar6,uRam0c40c2a8,uVar9);
          func_0x0c4c80e4(iVar6);
        }
        if (uVar17 == 0) {
          uVar5 = func_0x0c4c8154(iVar6);
          unaff_r7[1] = uVar5;
          iVar6 = func_0x0c3fb888();
          if (iVar6 == 0) {
            func_0x0c4c91dc(uVar11,1,*(undefined4 *)(unaff_r7[5] + 4),0xf);
          }
          else {
            func_0x0c4c91dc(uVar11,3,0xfffffff5,0xf);
          }
          func_0x0c4c8474(uVar11,unaff_r7[1] + 0x28);
        }
        else {
          if (uVar17 != 1) {
            uVar5 = func_0x0c4c8154(iVar6);
            unaff_r7[3] = uVar5;
            iVar6 = func_0x0c3fb888();
            if (iVar6 == 0) {
              func_0x0c4c91dc(uVar11,3,*(int *)(unaff_r7[5] + 4) + -2,0xf);
            }
            else {
              func_0x0c4c91dc(uVar11,1,0xd,0xf);
            }
            func_0x0c4c8474(uVar11,unaff_r7[3] + 0x28);
            goto code_r0x0c40bef6;
          }
          iVar6 = func_0x0c4c8154(iVar6);
          func_0x0c4c8474(uVar11,iVar6 + 0x28);
        }
      }
      uVar5 = unaff_r7[uVar17 + 0x11];
      if (uVar5 != 0) {
        func_0x0c4c91dc(uVar5,1,0x14,*(undefined4 *)(unaff_r7[5] + 8));
      }
      uVar9 = uVar12 & 0xff;
      if ((int)uVar12 < 2) {
        iVar6 = func_0x0c4c8734(uVar5,0);
        func_0x0c98adcc(iVar6,1);
        uVar4 = func_0x0c98e25c(iVar6,0);
        uVar8 = func_0x0c40b444(uVar9);
        func_0x0c98ac20(iVar6,1,0,uVar8);
        if (*(int *)(puVar13 + -1) == 0) {
code_r0x0c40c140:
          uVar11 = 0;
          do {
            uVar5 = uVar11 & 0xffff;
            uVar11 = uVar11 + 1;
            func_0x0c98e3c4(iVar6,uVar4,uVar5,0);
          } while (uVar11 != 0x30);
        }
        else {
code_r0x0c40bfda:
          uVar11 = 0;
          puVar16 = puVar13;
          do {
            uVar5 = uVar11 & 0xffff;
            puVar16 = puVar16 + 1;
            uVar11 = uVar11 + 1;
            func_0x0c98e3c4(iVar6,uVar4,uVar5,*puVar16);
          } while (uVar11 != 0x30);
        }
code_r0x0c40bffa:
        func_0x0c98e004(iVar6);
      }
      else {
        uVar4 = func_0x0c4c8734(uVar11,1);
        func_0x0c4c7ff4(uVar4,*(undefined4 *)(iRam0c40c098 + uVar12 * 4));
        iVar6 = func_0x0c4c8734(uVar5,0);
        pbVar3 = pbRam0c40c0a0;
        if (uVar9 == *(byte *)(iVar6 + 0x18)) {
code_r0x0c40bfa6:
          func_0x0c98adcc(iVar6,1);
          uVar4 = func_0x0c98e25c(iVar6,0);
          uVar8 = func_0x0c40b444(uVar9);
          func_0x0c98ac20(iVar6,1,0,uVar8);
          if (*(int *)(puVar13 + -1) == 0) {
            if (uVar12 != 2) goto code_r0x0c40c140;
            uVar11 = 0;
            do {
              uVar5 = uVar11 & 0xffff;
              uVar11 = uVar11 + 1;
              func_0x0c98e3c4(iVar6,uVar4,uVar5,0);
            } while (uVar11 != 0x18);
          }
          else {
            if (uVar12 != 2) goto code_r0x0c40bfda;
            uVar11 = unaff_r7[4];
            *unaff_r7 = uVar17;
            sVar15 = 0;
            psVar14 = psRam0c40c2ac;
            do {
              while (psVar14 = psVar14 + 1, *psVar14 == 0) {
                func_0x0c98e3c4(iVar6,uVar4,sVar15);
                sVar15 = sVar15 + 1;
                if (psVar14 == (short *)(uVar11 + 0x106)) goto code_r0x0c40c236;
              }
              func_0x0c98e3c4(iVar6,uVar4,sVar15,100);
              sVar15 = sVar15 + 1;
            } while (psVar14 != (short *)(uVar11 + 0x106));
code_r0x0c40c236:
            uVar17 = *unaff_r7;
          }
          goto code_r0x0c40bffa;
        }
        bVar2 = *pbRam0c40c0a0;
        *unaff_r7 = (uint)bVar2;
        if (bVar2 == 0) {
          *pbVar3 = 1;
          func_0x0c4c8e3c();
          iVar6 = func_0x0c40b614(uVar5,uVar9);
          func_0x0c4c91dc(iVar6,9,*unaff_r7,*unaff_r7);
          func_0x0c98e004(iVar6);
          *pbVar3 = (byte)*unaff_r7;
          goto code_r0x0c40bfa6;
        }
      }
      uVar17 = uVar17 + 1 & 0xff;
    }
    uVar12 = uVar12 + 1;
    unaff_r7[5] = unaff_r7[5] + 0x10;
    puVar13 = puVar13 + 0x34;
    if (uVar12 == 4) {
      return;
    }
  } while( true );
}

