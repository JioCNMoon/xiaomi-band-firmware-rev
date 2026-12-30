// FUN_0c664edc @ 0xc664edc  (thumb)

void FUN_0c664edc(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint auStack_24 [2];
  
  uVar3 = uRam20127e98 & 1;
  bVar6 = (uRam20127e98 & 1) != 0;
  if (bVar6) {
    uVar3 = 1;
  }
  auStack_24[0] = 1;
  if (bVar6) {
    uVar4 = (uint)bRam20127eb0;
  }
  else {
    uVar4 = 0xff;
  }
  if ((int)((uint)uRam20127e9a << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam20127eb0;
  }
  if ((int)((uint)uRam20127e9c << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam20127eb0;
  }
  uVar2 = uRam20127e98 & 4;
  if ((uRam20127e98 & 4) == 0) {
    uVar5 = 0xff;
  }
  else {
    uVar2 = 4;
    uVar5 = (uint)bRam20127eb0;
  }
  if ((uRam20127e9a & 4) != 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam20127eb0;
  }
  if ((uRam20127e9c & 4) != 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam20127eb0;
  }
  if ((int)((uint)uRam20127ed4 << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam20127eec;
  }
  if ((int)((uint)uRam20127ed6 << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam20127eec;
  }
  if ((int)((uint)uRam20127ed8 << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam20127eec;
  }
  if ((int)((uint)uRam20127ed4 << 0x1d) < 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam20127eec;
  }
  if ((uRam20127ed6 & 4) != 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam20127eec;
  }
  if ((uRam20127ed8 & 4) != 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam20127eec;
  }
  if ((int)((uint)uRam20127f10 << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam20127f28;
  }
  if ((int)((uint)uRam20127f12 << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam20127f28;
  }
  if ((int)((uint)uRam20127f14 << 0x1f) < 0) {
    uVar3 = 1;
    uVar4 = (uint)bRam20127f28;
  }
  if ((int)((uint)uRam20127f10 << 0x1d) < 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam20127f28;
  }
  if ((uRam20127f12 & 4) != 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam20127f28;
  }
  if ((uRam20127f14 & 4) != 0) {
    uVar2 = 4;
    uVar5 = (uint)bRam20127f28;
  }
  iVar1 = FUN_0c6615d8(0x3c,auStack_24);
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
    if (bRam20127eb0 == uVar4) {
      if ((int)((uint)uRam20127e98 << 0x1f) < 0) {
        uRam20127e98 = uRam20127e98 & 0xfffe;
      }
      if ((int)((uint)uRam20127e9a << 0x1f) < 0) {
        uRam20127e9a = uRam20127e9a & 0xfffe;
        if ((uRam20127e9c & 1) == 0) goto LAB_0c665098;
      }
      else if ((uRam20127e9c & 1) == 0) {
        uVar3 = 1;
        goto LAB_0c665114;
      }
      uRam20127e9c = uRam20127e9c & 0xfffe;
    }
LAB_0c665098:
    uVar2 = 1;
    uVar3 = 1;
LAB_0c66509e:
    uVar5 = uVar4;
    if (bRam20127eec != uVar4) goto LAB_0c665028;
    if ((uRam20127ed4 & 1) == uVar3) {
      uRam20127ed4 = uRam20127ed4 & 0xfffe;
      uVar3 = 1;
    }
  }
  else {
    if (bRam20127eb0 == uVar5) {
      if ((int)((uint)uRam20127e98 << 0x1d) < 0) {
        uRam20127e98 = uRam20127e98 & 0xfffb;
      }
      uVar3 = 4;
      uVar4 = uVar5;
LAB_0c665114:
      if ((uRam20127e9a & 4) == uVar3) {
        uRam20127e9a = uRam20127e9a & 0xfffb;
      }
      uVar2 = uVar3;
      if ((uRam20127e9c & 4) == uVar3) {
        uRam20127e9c = uRam20127e9c & 0xfffb;
        uVar2 = 4;
      }
      goto LAB_0c66509e;
    }
    uVar3 = uVar2;
    if (bRam20127eec != uVar5) goto LAB_0c665028;
  }
  if ((uRam20127ed6 & 1) == uVar2) {
    uRam20127ed6 = uRam20127ed6 & 0xfffe;
    if ((uRam20127ed8 & 1) != 0) goto LAB_0c66516a;
  }
  else {
    if ((uRam20127ed8 & 1) != uVar2) {
      if ((uRam20127ed4 & 4) == uVar2) {
        uRam20127ed4 = uRam20127ed4 & 0xfffb;
      }
      if ((uRam20127ed6 & 4) == uVar2) {
        uRam20127ed6 = uRam20127ed6 & 0xfffb;
      }
      if ((uRam20127ed8 & 4) == uVar2) {
        uRam20127ed8 = uRam20127ed8 & 0xfffb;
        uVar2 = 4;
      }
      goto LAB_0c665028;
    }
LAB_0c66516a:
    uRam20127ed8 = uRam20127ed8 & 0xfffe;
  }
  uVar2 = 1;
LAB_0c665028:
  if (bRam20127f28 == uVar5) {
    if (uVar3 == (uRam20127f10 & 1)) {
      uRam20127f10 = uRam20127f10 & 0xfffe;
    }
    if ((uRam20127f12 & 1) == uVar2) {
      uRam20127f12 = uRam20127f12 & 0xfffe;
      if ((uRam20127f14 & 1) == 0) {
        return;
      }
    }
    else if ((uRam20127f14 & 1) != uVar2) {
      if ((uRam20127f10 & 4) == uVar2) {
        uRam20127f10 = uRam20127f10 & 0xfffb;
      }
      if ((uRam20127f12 & 4) == uVar2) {
        uRam20127f12 = uRam20127f12 & 0xfffb;
      }
      if ((uRam20127f14 & 4) != uVar2) {
        return;
      }
      uRam20127f14 = uRam20127f14 & 0xfffb;
      return;
    }
    uRam20127f14 = uRam20127f14 & 0xfffe;
  }
  return;
}


