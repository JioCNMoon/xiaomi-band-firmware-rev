// FUN_0c9c2098 @ 0xc9c2098  (thumb)

void FUN_0c9c2098(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_38 [20];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbccd4);
    return;
  }
  pcVar2 = *(char **)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc);
  if ((iVar6 == 0) || (pcVar2 == (char *)0x0)) {
    FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbccd4);
    return;
  }
  if (*(short *)(iVar6 + 0x18) != 0x1320) {
    return;
  }
  if ((*pcVar2 == '\0') ||
     (pcVar2[0x85] == 0 && ((pcVar2[0x82] == 0 && pcVar2[0x83] == 0) && pcVar2[0x84] == 0))) {
    fRam200eb820 = 0.0;
  }
  else {
    fRam200eb820 = 1.0;
    iVar4 = (short)(ushort)(byte)pcVar2[0x84] * 0x3c + (uint)(byte)pcVar2[0x85];
    iVar1 = (short)(ushort)(byte)pcVar2[0x82] * 0x3c + (uint)(byte)pcVar2[0x83];
    uRam200eb834 = 0x5a0;
    uVar3 = (iVar4 + -0x78) - iVar1;
    iVar5 = iVar1 + 0x3c;
    uRam200eb824 = iVar1 - 0x3cU & 0xffff | iVar5 * 0x10000;
    uRam200eb828 = iVar5 + uVar3 / 5 & 0xffff | (iVar5 + (uVar3 * 2) / 5) * 0x10000;
    uRam200eb82c = iVar5 + (uVar3 * 3) / 5 & 0xffff | (iVar5 + (uVar3 * 4) / 5) * 0x10000;
    uRam200eb830 = iVar4 - 0x3cU & 0xffff | (iVar4 + 0x3c) * 0x10000;
  }
  iVar1 = FUN_0c141fe0(0,auStack_38);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2ccb1700,0x2cb8991c,0x2cdbccd4);
    return;
  }
  iVar1 = FUN_0c134990(auStack_38);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb1a04,0x2cb8991c,0x2cdbccd4);
    return;
  }
  uVar3 = (uint)*(byte *)(iVar1 + 4) + (uint)*(byte *)(iVar1 + 8) * 0x3c;
  if (fRam200eb820 == 0.0) {
    if (uVar3 < uRam200eb836) goto LAB_0c9c22a6;
    if (uVar3 < uRam200eb838) goto LAB_0c9c22ac;
    if (uVar3 < uRam200eb83a) goto LAB_0c9c22b2;
    if (uVar3 < uRam200eb83c) goto LAB_0c9c2292;
    if (uVar3 < uRam200eb83e) goto LAB_0c9c22b8;
    if (uVar3 < uRam200eb840) goto LAB_0c9c22be;
    if (uVar3 < uRam200eb842) goto LAB_0c9c22c4;
    if (uRam200eb844 <= uVar3) {
      uRam2013fed0 = 0x41000000;
      if (uRam200eb846 <= uVar3) {
        uRam2013fed0 = 0x41100000;
      }
      goto LAB_0c9c2166;
    }
  }
  else {
    if (uVar3 < (uRam200eb824 & 0xffff)) {
LAB_0c9c22a6:
      uRam2013fed0 = 0;
      goto LAB_0c9c2166;
    }
    if (uVar3 < uRam200eb824 >> 0x10) {
LAB_0c9c22ac:
      uRam2013fed0 = 0x3f800000;
      goto LAB_0c9c2166;
    }
    if (uVar3 < (uRam200eb828 & 0xffff)) {
LAB_0c9c22b2:
      uRam2013fed0 = 0x40000000;
      goto LAB_0c9c2166;
    }
    if (uVar3 < uRam200eb828 >> 0x10) {
LAB_0c9c2292:
      uRam2013fed0 = 0x40400000;
      goto LAB_0c9c2166;
    }
    if (uVar3 < (uRam200eb82c & 0xffff)) {
LAB_0c9c22b8:
      uRam2013fed0 = 0x40800000;
      goto LAB_0c9c2166;
    }
    if (uVar3 < uRam200eb82c >> 0x10) {
LAB_0c9c22be:
      uRam2013fed0 = 0x40a00000;
      goto LAB_0c9c2166;
    }
    if (uVar3 < (uRam200eb830 & 0xffff)) {
LAB_0c9c22c4:
      uRam2013fed0 = 0x40c00000;
      goto LAB_0c9c2166;
    }
    if (uRam200eb830 >> 0x10 <= uVar3) {
      uRam2013fed0 = 0x41000000;
      if (uRam200eb834 <= uVar3) {
        uRam2013fed0 = 0x41100000;
      }
      goto LAB_0c9c2166;
    }
  }
  uRam2013fed0 = 0x40e00000;
LAB_0c9c2166:
  FUN_0c9c1d0c(iVar6,1);
  return;
}


