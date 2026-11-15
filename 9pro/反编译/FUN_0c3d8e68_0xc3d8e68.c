//  @ 0xc3d8e68  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c3d8e68(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int in_r3;
  uint unaff_r4;
  uint unaff_r5;
  undefined1 unaff_r6;
  uint uVar8;
  uint unaff_r8;
  int *piVar9;
  uint uVar10;
  int unaff_r9;
  uint unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar11;
  
  if (!in_ZR && in_NG == in_OV) {
    if (in_r3 == 0) {
      bVar11 = *(byte *)(*(int *)(unaff_r4 + 0x2c) + 8) == unaff_r5;
    }
    else {
      bVar11 = unaff_r5 == 4;
    }
    if (bVar11) {
      uVar7 = func_0x0c1bba44();
    }
    else {
      uVar7 = func_0x0c1bbaba();
    }
    return uVar7;
  }
  uRam2d00d134 = (uRam2d00d13c & 0xf) << 0x13;
  while( true ) {
    if (uRam2d00d130 <= unaff_r10) {
      return unaff_r4;
    }
    iRam2d00d138 = unaff_r10 << 3;
    iVar3 = func_0x0c3dbe28();
    if (-1 < iVar3) break;
    func_0x0c06b0e8(3,0x2c752dc7,_FUN_0c3d8e68,0x2c753d24);
LAB_0c3d8d82:
    unaff_r10 = unaff_r10 + 1;
  }
  uVar7 = *(uint *)(*(int *)(unaff_r5 + 0x54) + iRam2d00d138 + 4);
  iVar5 = (uRam2d00d144 >> 0x18) - 2;
  bVar11 = iVar5 == 6;
  switch(iVar5) {
  case 0:
    *(undefined1 *)(iVar3 + 2) = unaff_r6;
    iVar3 = func_0x0c0a6edc();
    uVar7 = uRam2d00d234;
    if ((iVar3 == 0) || (iVar3 == -0x62)) goto code_r0x0c458dd2;
code_r0x0c458d10:
    uVar7 = iVar3 - 0x2f00;
    if (uVar7 == 0) goto code_r0x0c458d18;
    goto code_r0x0c458c74;
  case 1:
  case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 2:
code_r0x0c458dd2:
    if (unaff_r5 != uVar7) {
      iVar3 = func_0x0c0a7096(0x2d00d234);
      bVar11 = iVar3 == 0;
      goto code_r0x0c458de6;
    }
code_r0x0c458d18:
    unaff_r8 = 4;
    break;
  case 3:
code_r0x0c458de6:
    iVar5 = iRam2d00d278;
    if (!bVar11) goto code_r0x0c458d10;
    piVar9 = (int *)0x2c77e738;
    uVar7 = uRam2d00d27c;
    while( true ) {
      if (*piVar9 == 0) {
        return 0xffffd180;
      }
      if ((piVar9[1] == iVar5) &&
         (uRam2d00d130 = uVar7, iVar3 = func_0x0c06674e(*piVar9,uVar7,iVar5), uVar7 = uRam2d00d130,
         iVar3 == 0)) break;
      piVar9 = piVar9 + 5;
    }
    unaff_r8 = (uint)*(byte *)(piVar9 + 4);
    if (unaff_r5 != uRam2d00d234) {
      return 0xffffd09a;
    }
    break;
  case 5:
    goto code_r0x0c458e3a;
  case 6:
    goto code_r0x0c458e52;
  default:
    goto LAB_0c3d8d82;
  }
  iVar5 = func_0x0c0a6ff6(0x2d00d148);
  uVar2 = uRam2d00d180;
  iVar3 = iRam2d00d17c;
  if (iVar5 == 0) {
    piVar9 = (int *)0x2c77e6fc;
    while( true ) {
      if (*piVar9 == 0) {
        return 0xffffd180;
      }
      if ((piVar9[1] == iVar3) && (iVar5 = func_0x0c06674e(*piVar9,uVar2,iVar3), iVar5 == 0)) break;
      piVar9 = piVar9 + 5;
    }
    unaff_r9 = func_0x0c0af4a0((char)piVar9[4]);
    if (unaff_r9 == 0) {
      return 0xffffd180;
    }
    unaff_r5 = *(uint *)(unaff_r9 + 4) >> 3;
    if ((iRam2d00d190 != 4) || (iRam2d00d194 != *(int *)(unaff_r9 + 0xc))) {
      uRam2d00d130 = unaff_r5;
      uRam2d00d144 = unaff_r5;
      return 0xffffd100;
    }
    uRam2d00d130 = unaff_r5;
    uRam2d00d144 = unaff_r5;
    func_0x0c0af4dc(0x2d00d274);
    func_0x0c4349f0(0x2d00d1d4,uRam2d00d198,iRam2d00d194);
    uVar7 = uRam2d00d1a4;
code_r0x0c458e3a:
    uVar2 = uRam2d00d1a0;
    uRam2d00d12c = uRam2d00d140;
    iVar3 = func_0x0c0a6150(unaff_r8);
    if (iVar3 == 0) {
code_r0x0c458e52:
      uVar7 = 0xffffd180;
    }
    else {
      func_0x0c0a616c(0x2d00d1a8);
      uVar4 = func_0x0c0a6c00(0x2d00d1a8,iVar3,1);
      if (uVar4 == 0) {
        if (iRam2d00d1a8 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = (uint)*(byte *)(iRam2d00d1a8 + 5);
        }
        func_0x0c4349c0(0x2d00d150,0,4);
        uRam2d00d150 = CONCAT13(1,(undefined3)uRam2d00d150);
        uVar4 = func_0x0c0a95bc(0x2d00d1a8);
        if (uVar4 == 0) {
          iVar3 = 0x2d00d1b4;
code_r0x0c458eae:
          if (unaff_r5 != 0) {
            uVar4 = func_0x0c0a90c4(0x2d00d1a8,uVar7,uVar2);
            if ((((uVar4 != 0) || (uVar4 = func_0x0c0a90c4(0x2d00d1a8,0x2d00d150,4), uVar4 != 0)) ||
                (uVar4 = func_0x0c0a9670(0x2d00d1a8,0x2d00d234), uVar4 != 0)) ||
               (uVar4 = func_0x0c0a90e0(0x2d00d1a8), uVar4 != 0)) goto code_r0x0c458eb4;
            func_0x0c4349f0(0x2d00d1f4,0x2d00d234,uVar10);
            for (uVar8 = 1; uVar8 < uRam2d00d12c; uVar8 = uVar8 + 1) {
              uVar4 = func_0x0c0a90c4(0x2d00d1a8,0x2d00d1f4,uVar10);
              if (((uVar4 != 0) || (uVar4 = func_0x0c0a9670(0x2d00d1a8,0x2d00d1f4), uVar4 != 0)) ||
                 (uVar4 = func_0x0c0a90e0(0x2d00d1a8), uVar4 != 0)) goto code_r0x0c458eb4;
              func_0x0c0a7b60(0x2d00d234,0x2d00d234,0x2d00d1f4,uVar10);
            }
            uVar4 = uVar10;
            if (unaff_r5 <= uVar10) {
              uVar4 = unaff_r5;
            }
            func_0x0c4349f0(iVar3,0x2d00d234,uVar4);
            unaff_r5 = unaff_r5 - uVar4;
            iVar3 = iVar3 + uVar4;
            pcVar6 = (char *)0x2d00d154;
            do {
              pcVar6 = pcVar6 + -1;
              cVar1 = *pcVar6;
              *pcVar6 = cVar1 + '\x01';
              if ((char)(cVar1 + '\x01') != '\0') break;
            } while (pcVar6 != (char *)0x2d00d150);
            goto code_r0x0c458eae;
          }
          uVar4 = 0;
code_r0x0c458eb4:
          uRam2d00d12c = uVar4;
          func_0x0c0a64b0(0x2d00d234,0x40);
          func_0x0c0a64b0(0x2d00d1f4,0x40);
          uVar4 = uRam2d00d12c;
        }
      }
      uRam2d00d12c = uVar4;
      func_0x0c0a6b70(0x2d00d1a8);
      uVar7 = uRam2d00d12c;
      if (((uRam2d00d12c == 0) && (uVar7 = func_0x0c0af518(0x2d00d274,unaff_r9), uVar7 == 0)) &&
         ((uVar7 = func_0x0c0af560(0x2d00d274,0x2d00d1b4,uRam2d00d130 << 3,0), uVar7 == 0 &&
          (uVar7 = func_0x0c0b0d70(0x2d00d274,0x2d00d1d4,iRam2d00d194), uVar7 != 0)))) {
        uVar7 = 0xffffd200;
      }
    }
    uRam2d00d134 = uVar7;
    func_0x0c0af4ea(0x2d00d274);
    uVar7 = uRam2d00d134;
  }
  else {
    uVar7 = iVar5 - 0x2f00;
  }
  if (uVar7 == 0) {
    uVar7 = func_0x0c4588d8();
  }
  else {
code_r0x0c458c74:
    if (uVar7 == 0xffffd200) {
      uVar7 = 0xffffc480;
    }
  }
  return uVar7;
}


