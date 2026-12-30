// FUN_0c989d4c @ 0xc989d4c  (thumb)

void FUN_0c989d4c(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r9;
  uint uVar4;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar4 = 0;
    puVar1 = (undefined4 *)(param_1 + -4);
    do {
      uVar2 = *(ushort *)(unaff_r8 + 0x6c) + uVar4;
      uVar4 = uVar4 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *(undefined4 *)(*unaff_r5 + (uVar2 - unaff_r4 * (uVar2 / unaff_r4)) * 4);
    } while (unaff_r6 != uVar4);
  }
  else {
    uVar4 = unaff_r6 - unaff_r4;
    if (unaff_r4 != 0) {
      uVar2 = 0;
      puVar1 = unaff_r9 + uVar4 + 0x3fffffff;
      do {
        uVar3 = *(ushort *)(unaff_r8 + 0x6c) + uVar2;
        uVar2 = uVar2 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *(undefined4 *)(*unaff_r5 + (uVar3 - unaff_r4 * (uVar3 / unaff_r4)) * 4);
      } while (unaff_r4 != uVar2);
      if (unaff_r6 == unaff_r4) goto LAB_0c989db8;
    }
    uVar2 = uVar4;
    if (uVar4 == 0) {
      uVar2 = 1;
    }
    if (uVar4 < 2) {
      uVar2 = 0;
    }
    else {
      puVar1 = unaff_r9;
      do {
        *puVar1 = 0x7fff;
        puVar1[1] = 0x7fff;
        puVar1 = puVar1 + 2;
      } while (unaff_r9 + (uVar2 & 0xfffffffe) != puVar1);
      if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c989db8;
      uVar2 = uVar2 & 0xfffffffe;
    }
    unaff_r9[uVar2] = 0x7fff;
  }
LAB_0c989db8:
  func_0x0ca008d0(*unaff_r5);
  *unaff_r5 = (int)unaff_r9;
  return;
}


