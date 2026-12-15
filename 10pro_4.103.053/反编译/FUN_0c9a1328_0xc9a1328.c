// FUN_0c9a1328 @ 0xc9a1328  (thumb)

void FUN_0c9a1328(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint auStack_24 [2];
  
  uVar3 = uRam2011ea04 & 1;
  bVar6 = (uRam2011ea04 & 1) != 0;
  if (bVar6) {
    uVar3 = 1;
  }
  auStack_24[0] = 1;
  if (bVar6) {
    uVar4 = (uint)bRam2011ea1c;
  }
  else {
    uVar4 = 0xff;
  }
  if ((int)((uint)uRam2011ea06 << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam2011ea1c;
  }
  if ((int)((uint)uRam2011ea08 << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam2011ea1c;
  }
  uVar2 = uRam2011ea04 & 4;
  if ((uRam2011ea04 & 4) == 0) {
    uVar5 = 0xff;
  }
  else {
    uVar2 = 4;
    uVar5 = (uint)bRam2011ea1c;
  }
  if ((uRam2011ea06 & 4) != 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam2011ea1c;
  }
  if ((uRam2011ea08 & 4) != 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam2011ea1c;
  }
  if ((int)((uint)uRam2011ea40 << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam2011ea58;
  }
  if ((int)((uint)uRam2011ea42 << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam2011ea58;
  }
  if ((int)((uint)uRam2011ea44 << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam2011ea58;
  }
  if ((int)((uint)uRam2011ea40 << 0x1d) < 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam2011ea58;
  }
  if ((uRam2011ea42 & 4) != 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam2011ea58;
  }
  if ((uRam2011ea44 & 4) != 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam2011ea58;
  }
  if ((int)((uint)uRam2011ea7c << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam2011ea94;
  }
  if ((int)((uint)uRam2011ea7e << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam2011ea94;
  }
  if ((int)((uint)uRam2011ea80 << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam2011ea94;
  }
  if ((int)((uint)uRam2011ea7c << 0x1d) < 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam2011ea94;
  }
  if ((uRam2011ea7e & 4) != 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam2011ea94;
  }
  if ((uRam2011ea80 & 4) != 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam2011ea94;
  }
  iVar1 = FUN_0c99d9e0(0x3c,auStack_24);
  if ((iVar1 != 0) && (auStack_24[0] == 1)) {
    auStack_24[0] = 0xc0;
  }
  if (uVar3 == 0) {
    return;
  }
  if (uVar2 == 0) {
    return;
  }
  if (uVar4 == 0) {
    return;
  }
  if (uVar5 == 0) {
    return;
  }
  if (uVar4 == uVar5) {
    return;
  }
  if (uVar5 == auStack_24[0]) {
    if (bRam2011ea1c == uVar4) {
      if ((int)((uint)uRam2011ea04 << 0x1f) < 0) {
        uRam2011ea04 = uRam2011ea04 & 0xfffe;
      }
      if ((int)((uint)uRam2011ea06 << 0x1f) < 0) {
        uRam2011ea06 = uRam2011ea06 & 0xfffe;
        if ((uRam2011ea08 & 1) == 0) goto LAB_0c9a14e4;
      }
      else if ((uRam2011ea08 & 1) == 0) {
        uVar3 = 1;
        goto LAB_0c9a1560;
      }
      uRam2011ea08 = uRam2011ea08 & 0xfffe;
    }
LAB_0c9a14e4:
    uVar2 = 1;
    uVar3 = 1;
LAB_0c9a14ea:
    uVar5 = uVar4;
    if (bRam2011ea58 != uVar4) goto LAB_0c9a1474;
    if ((uRam2011ea40 & 1) == uVar3) {
      uRam2011ea40 = uRam2011ea40 & 0xfffe;
      uVar3 = 1;
    }
  }
  else {
    if (bRam2011ea1c == uVar5) {
      if ((int)((uint)uRam2011ea04 << 0x1d) < 0) {
        uRam2011ea04 = uRam2011ea04 & 0xfffb;
      }
      uVar3 = 4;
      uVar4 = uVar5;
LAB_0c9a1560:
      if ((uRam2011ea06 & 4) == uVar3) {
        uRam2011ea06 = uRam2011ea06 & 0xfffb;
      }
      uVar2 = uVar3;
      if ((uRam2011ea08 & 4) == uVar3) {
        uRam2011ea08 = uRam2011ea08 & 0xfffb;
        uVar2 = 4;
      }
      goto LAB_0c9a14ea;
    }
    uVar3 = uVar2;
    if (bRam2011ea58 != uVar5) goto LAB_0c9a1474;
  }
  if ((uRam2011ea42 & 1) == uVar2) {
    uRam2011ea42 = uRam2011ea42 & 0xfffe;
    if ((uRam2011ea44 & 1) != 0) goto LAB_0c9a15b6;
  }
  else {
    if ((uRam2011ea44 & 1) != uVar2) {
      if ((uRam2011ea40 & 4) == uVar2) {
        uRam2011ea40 = uRam2011ea40 & 0xfffb;
      }
      if ((uRam2011ea42 & 4) == uVar2) {
        uRam2011ea42 = uRam2011ea42 & 0xfffb;
      }
      if ((uRam2011ea44 & 4) == uVar2) {
        uRam2011ea44 = uRam2011ea44 & 0xfffb;
        uVar2 = 4;
      }
      goto LAB_0c9a1474;
    }
LAB_0c9a15b6:
    uRam2011ea44 = uRam2011ea44 & 0xfffe;
  }
  uVar2 = 1;
LAB_0c9a1474:
  if (bRam2011ea94 == uVar5) {
    if (uVar3 == (uRam2011ea7c & 1)) {
      uRam2011ea7c = uRam2011ea7c & 0xfffe;
    }
    if ((uRam2011ea7e & 1) == uVar2) {
      uRam2011ea7e = uRam2011ea7e & 0xfffe;
      if ((uRam2011ea80 & 1) == 0) {
        return;
      }
    }
    else if ((uRam2011ea80 & 1) != uVar2) {
      if ((uRam2011ea7c & 4) == uVar2) {
        uRam2011ea7c = uRam2011ea7c & 0xfffb;
      }
      if ((uRam2011ea7e & 4) == uVar2) {
        uRam2011ea7e = uRam2011ea7e & 0xfffb;
      }
      if ((uRam2011ea80 & 4) != uVar2) {
        return;
      }
      uRam2011ea80 = uRam2011ea80 & 0xfffb;
      return;
    }
    uRam2011ea80 = uRam2011ea80 & 0xfffe;
  }
  return;
}


