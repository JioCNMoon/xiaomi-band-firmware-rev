// FUN_0c664ffc @ 0xc664ffc  (thumb)

void FUN_0c664ffc(void)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  ushort *unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  bool bVar6;
  
  if (unaff_r5 == 0) {
    return;
  }
  if (unaff_r8 == 0) {
    return;
  }
  if (unaff_r9 == 0) {
    return;
  }
  if (unaff_r8 == unaff_r9) {
    return;
  }
  if (unaff_r9 == *(uint *)(unaff_r7 + 4)) {
    if ((byte)unaff_r4[0xc] == unaff_r8) {
      if ((int)((uint)*unaff_r4 << 0x1f) < 0) {
        *unaff_r4 = *unaff_r4 & 0xfffe;
      }
      uVar3 = (uint)unaff_r4[1];
      uVar1 = unaff_r4[2];
      if ((int)(uVar3 << 0x1f) < 0) {
        unaff_r4[1] = unaff_r4[1] & 0xfffe;
        if ((uVar1 & 1) == 0) goto LAB_0c665098;
      }
      else if ((uVar1 & 1) == 0) {
        unaff_r5 = 1;
        goto LAB_0c665114;
      }
      unaff_r4[2] = uVar1 & 0xfffe;
    }
LAB_0c665098:
    uVar3 = 1;
    unaff_r5 = 1;
LAB_0c66509e:
    unaff_r9 = unaff_r8;
    if ((byte)unaff_r4[0x2a] != unaff_r8) goto LAB_0c665028;
    uVar5 = (uint)unaff_r4[0x1e];
    if ((uVar5 & 1) == unaff_r5) {
      unaff_r5 = 1;
      uVar5 = uVar5 & 0xfffffffe;
      unaff_r4[0x1e] = (ushort)uVar5;
    }
  }
  else {
    unaff_r8 = unaff_r9;
    if ((byte)unaff_r4[0xc] == unaff_r9) {
      uVar3 = (uint)unaff_r4[1];
      uVar1 = unaff_r4[2];
      if ((int)((uint)*unaff_r4 << 0x1d) < 0) {
        *unaff_r4 = *unaff_r4 & 0xfffb;
      }
      unaff_r5 = 4;
LAB_0c665114:
      if ((uVar3 & 4) == unaff_r5) {
        unaff_r4[1] = (ushort)uVar3 & 0xfffb;
      }
      uVar3 = unaff_r5;
      if ((uVar1 & 4) == unaff_r5) {
        uVar3 = 4;
        unaff_r4[2] = uVar1 & 0xfffb;
      }
      goto LAB_0c66509e;
    }
    uVar3 = unaff_r5;
    if ((byte)unaff_r4[0x2a] != unaff_r9) goto LAB_0c665028;
    uVar5 = (uint)unaff_r4[0x1e];
  }
  uVar4 = (ushort)uVar5;
  uVar1 = unaff_r4[0x1f];
  uVar2 = unaff_r4[0x20];
  unaff_r9 = unaff_r8;
  if ((uVar1 & 1) == uVar3) {
    unaff_r4[0x1f] = uVar1 & 0xfffe;
    if ((uVar2 & 1) != 0) goto LAB_0c66516a;
  }
  else {
    if ((uVar2 & 1) != uVar3) {
      bVar6 = (uVar5 & 4) == uVar3;
      if (bVar6) {
        uVar4 = uVar4 & 0xfffb;
      }
      if (bVar6) {
        unaff_r4[0x1e] = uVar4;
      }
      if ((uVar1 & 4) == uVar3) {
        unaff_r4[0x1f] = uVar1 & 0xfffb;
      }
      if ((uVar2 & 4) == uVar3) {
        unaff_r4[0x20] = uVar2 & 0xfffb;
        uVar3 = 4;
      }
      goto LAB_0c665028;
    }
LAB_0c66516a:
    unaff_r4[0x20] = uVar2 & 0xfffe;
  }
  uVar3 = 1;
LAB_0c665028:
  if ((byte)unaff_r4[0x48] == unaff_r9) {
    uVar5 = (uint)unaff_r4[0x3c];
    if (unaff_r5 == (uVar5 & 1)) {
      uVar5 = uVar5 & 0xfffffffe;
      unaff_r4[0x3c] = (ushort)uVar5;
    }
    uVar1 = unaff_r4[0x3d];
    uVar2 = unaff_r4[0x3e];
    if ((uVar1 & 1) == uVar3) {
      unaff_r4[0x3d] = uVar1 & 0xfffe;
      if ((uVar2 & 1) == 0) {
        return;
      }
    }
    else if ((uVar2 & 1) != uVar3) {
      if ((uVar5 & 4) == uVar3) {
        unaff_r4[0x3c] = (ushort)uVar5 & 0xfffb;
      }
      if ((uVar1 & 4) == uVar3) {
        unaff_r4[0x3d] = uVar1 & 0xfffb;
      }
      if ((uVar2 & 4) != uVar3) {
        return;
      }
      unaff_r4[0x3e] = uVar2 & 0xfffb;
      return;
    }
    unaff_r4[0x3e] = uVar2 & 0xfffe;
  }
  return;
}


