// FUN_0c8b9fc4 @ 0xc8b9fc4  (thumb)

void FUN_0c8b9fc4(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_38 [20];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfca28);
    return;
  }
  pcVar2 = *(char **)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc);
  if ((iVar6 == 0) || (pcVar2 == (char *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfca28);
    return;
  }
  if (*(short *)(iVar6 + 0x18) != 0x1320) {
    return;
  }
  if ((*pcVar2 == '\0') ||
     (pcVar2[0x69] == 0 && ((pcVar2[0x66] == 0 && pcVar2[0x67] == 0) && pcVar2[0x68] == 0))) {
    fRam200eb2d8 = 0.0;
  }
  else {
    fRam200eb2d8 = 1.0;
    iVar4 = (short)(ushort)(byte)pcVar2[0x68] * 0x3c + (uint)(byte)pcVar2[0x69];
    iVar1 = (short)(ushort)(byte)pcVar2[0x66] * 0x3c + (uint)(byte)pcVar2[0x67];
    uRam200eb2ec = 0x5a0;
    uVar3 = (iVar4 + -0x78) - iVar1;
    iVar5 = iVar1 + 0x3c;
    uRam200eb2dc = iVar1 - 0x3cU & 0xffff | iVar5 * 0x10000;
    uRam200eb2e0 = iVar5 + uVar3 / 5 & 0xffff | (iVar5 + (uVar3 * 2) / 5) * 0x10000;
    uRam200eb2e4 = iVar5 + (uVar3 * 3) / 5 & 0xffff | (iVar5 + (uVar3 * 4) / 5) * 0x10000;
    uRam200eb2e8 = iVar4 - 0x3cU & 0xffff | (iVar4 + 0x3c) * 0x10000;
  }
  iVar1 = FUN_0ca61a5c(1,auStack_38);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2ccc8d9c,0x2cc66bd0,0x2cdfca28);
    return;
  }
  iVar1 = FUN_0ca52f6c(auStack_38);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc907c,0x2cc66bd0,0x2cdfca28);
    return;
  }
  uVar3 = (uint)*(byte *)(iVar1 + 4) + (uint)*(byte *)(iVar1 + 8) * 0x3c;
  if (fRam200eb2d8 == 0.0) {
    if (uVar3 < uRam200eb2ee) goto LAB_0c8ba1e2;
    if (uVar3 < uRam200eb2f0) goto LAB_0c8ba1e8;
    if (uVar3 < uRam200eb2f2) goto LAB_0c8ba1ee;
    if (uVar3 < uRam200eb2f4) goto LAB_0c8ba1ca;
    if (uVar3 < uRam200eb2f6) goto LAB_0c8ba1f4;
    if (uVar3 < uRam200eb2f8) goto LAB_0c8ba1fa;
    if (uVar3 < uRam200eb2fa) goto LAB_0c8ba200;
    if (uRam200eb2fc <= uVar3) {
      uRam20117028 = 0x41000000;
      if (uRam200eb2fe <= uVar3) {
        uRam20117028 = 0x41100000;
      }
      goto LAB_0c8ba092;
    }
  }
  else {
    if (uVar3 < (uRam200eb2dc & 0xffff)) {
LAB_0c8ba1e2:
      uRam20117028 = 0;
      goto LAB_0c8ba092;
    }
    if (uVar3 < uRam200eb2dc >> 0x10) {
LAB_0c8ba1e8:
      uRam20117028 = 0x3f800000;
      goto LAB_0c8ba092;
    }
    if (uVar3 < (uRam200eb2e0 & 0xffff)) {
LAB_0c8ba1ee:
      uRam20117028 = 0x40000000;
      goto LAB_0c8ba092;
    }
    if (uVar3 < uRam200eb2e0 >> 0x10) {
LAB_0c8ba1ca:
      uRam20117028 = 0x40400000;
      goto LAB_0c8ba092;
    }
    if (uVar3 < (uRam200eb2e4 & 0xffff)) {
LAB_0c8ba1f4:
      uRam20117028 = 0x40800000;
      goto LAB_0c8ba092;
    }
    if (uVar3 < uRam200eb2e4 >> 0x10) {
LAB_0c8ba1fa:
      uRam20117028 = 0x40a00000;
      goto LAB_0c8ba092;
    }
    if (uVar3 < (uRam200eb2e8 & 0xffff)) {
LAB_0c8ba200:
      uRam20117028 = 0x40c00000;
      goto LAB_0c8ba092;
    }
    if (uRam200eb2e8 >> 0x10 <= uVar3) {
      uRam20117028 = 0x41000000;
      if (uRam200eb2ec <= uVar3) {
        uRam20117028 = 0x41100000;
      }
      goto LAB_0c8ba092;
    }
  }
  uRam20117028 = 0x40e00000;
LAB_0c8ba092:
  FUN_0c8b9c40(iVar6,1);
  return;
}


