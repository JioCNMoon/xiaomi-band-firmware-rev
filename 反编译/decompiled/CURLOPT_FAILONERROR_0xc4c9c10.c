/* CURLOPT_FAILONERROR @ 0xc4c9c10 */

void CURLOPT_FAILONERROR(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  
  *(undefined1 *)(param_1 + 0xe) = unaff_r6;
  if ((param_3 & 0xfffffffb) == 0x49) {
    *(undefined4 *)(param_4 + 0x10) = 0;
  }
  else {
    func_0x0c4c89d4(*(undefined4 *)(param_4 + 0x10),0,*(undefined4 *)(param_4 + 0x14));
  }
  if ((*(int *)(unaff_r5 + 0x14) != 0) && (unaff_r4 == *(ushort *)(unaff_r5 + 0x10))) {
    if (*(ushort *)(iRam0c4c9af0 + 8) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 8;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0x3c) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0x3c;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0x70) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0x70;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0xa4) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0xa4;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0xd8) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0xd8;
    }
    else {
      if (*(ushort *)(iRam0c4c9af0 + 0x10c) != unaff_r4) {
        func_0x0c130d74(4,uRam0c4c9af4,uRam0c4c9afc,uRam0c4c9af8);
        goto code_r0x0c4c98ba;
      }
      iVar1 = iRam0c4c9af0 + 0x10c;
    }
    if ((*(ushort *)(unaff_r5 + 0x10) & 0xfffffffb) == 0x49) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else {
      func_0x0c4c89d4(*(undefined4 *)(iVar1 + 0x10),0,*(undefined4 *)(iVar1 + 0x14));
    }
  }
code_r0x0c4c98ba:
  if ((*(int *)(unaff_r5 + 0x24) != 0) && (unaff_r4 == *(ushort *)(unaff_r5 + 0x20))) {
    if (*(ushort *)(iRam0c4c9af0 + 8) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 8;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0x3c) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0x3c;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0x70) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0x70;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0xa4) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0xa4;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0xd8) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0xd8;
    }
    else {
      if (*(ushort *)(iRam0c4c9af0 + 0x10c) != unaff_r4) {
        func_0x0c130d74(4,uRam0c4c9af4,uRam0c4c9afc,uRam0c4c9af8);
        goto code_r0x0c4c98c4;
      }
      iVar1 = iRam0c4c9af0 + 0x10c;
    }
    if ((*(ushort *)(unaff_r5 + 0x20) & 0xfffffffb) == 0x49) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else {
      func_0x0c4c89d4(*(undefined4 *)(iVar1 + 0x10),0,*(undefined4 *)(iVar1 + 0x14));
    }
  }
code_r0x0c4c98c4:
  if ((*(int *)(unaff_r5 + 0x34) != 0) && (unaff_r4 == *(ushort *)(unaff_r5 + 0x30))) {
    if (*(ushort *)(iRam0c4c9af0 + 8) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 8;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0x3c) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0x3c;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0x70) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0x70;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0xa4) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0xa4;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0xd8) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0xd8;
    }
    else {
      if (*(ushort *)(iRam0c4c9af0 + 0x10c) != unaff_r4) {
        func_0x0c130d74(4,uRam0c4c9af4,uRam0c4c9afc,uRam0c4c9af8);
        goto code_r0x0c4c98d0;
      }
      iVar1 = iRam0c4c9af0 + 0x10c;
    }
    if ((*(ushort *)(unaff_r5 + 0x30) & 0xfffffffb) == 0x49) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else {
      func_0x0c4c89d4(*(undefined4 *)(iVar1 + 0x10),0,*(undefined4 *)(iVar1 + 0x14));
    }
  }
code_r0x0c4c98d0:
  if ((*(int *)(unaff_r5 + 0x44) != 0) && (unaff_r4 == *(ushort *)(unaff_r5 + 0x40))) {
    if (*(ushort *)(iRam0c4c9af0 + 8) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 8;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0x3c) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0x3c;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0x70) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0x70;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0xa4) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0xa4;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0xd8) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0xd8;
    }
    else {
      if (*(ushort *)(iRam0c4c9af0 + 0x10c) != unaff_r4) {
        func_0x0c130d74(4,uRam0c4c9af4,uRam0c4c9afc,uRam0c4c9af8);
        goto code_r0x0c4c98dc;
      }
      iVar1 = iRam0c4c9af0 + 0x10c;
    }
    if ((*(ushort *)(unaff_r5 + 0x40) & 0xfffffffb) == 0x49) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else {
      func_0x0c4c89d4(*(undefined4 *)(iVar1 + 0x10),0,*(undefined4 *)(iVar1 + 0x14));
    }
  }
code_r0x0c4c98dc:
  if ((*(int *)(unaff_r5 + 0x54) != 0) && (*(ushort *)(unaff_r5 + 0x50) == unaff_r4)) {
    if (*(ushort *)(iRam0c4c9af0 + 8) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 8;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0x3c) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0x3c;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0x70) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0x70;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0xa4) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0xa4;
    }
    else if (*(ushort *)(iRam0c4c9af0 + 0xd8) == unaff_r4) {
      iVar1 = iRam0c4c9af0 + 0xd8;
    }
    else {
      if (*(ushort *)(iRam0c4c9af0 + 0x10c) != unaff_r4) {
        func_0x0c130d74(4,uRam0c4c9af4,uRam0c4c9afc,uRam0c4c9af8);
        return;
      }
      iVar1 = iRam0c4c9af0 + 0x10c;
    }
    if ((unaff_r4 & 0xfffffffb) == 0x49) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else {
      func_0x0c4c89d4(*(undefined4 *)(iVar1 + 0x10),0,*(undefined4 *)(iVar1 + 0x14));
    }
  }
  return;
}

