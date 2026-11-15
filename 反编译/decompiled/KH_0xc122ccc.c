/* KH @ 0xc122ccc */

undefined4 KH(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  uint unaff_r11;
  int iVar6;
  
  if (param_1 == 0) {
    func_0x0c114424(0xffffffe4);
    func_0x0c121914();
    unaff_r4 = 0xffffffff;
    goto code_r0x0c12294a;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r9;
  iVar1 = func_0x0c1184e0(param_1);
  uVar4 = *(uint *)(unaff_r7 + 0x10);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c1184e0();
    uVar4 = *(uint *)(unaff_r7 + 0x10);
  }
  iVar6 = iRam0c122cf8;
  iVar5 = 0;
  do {
    if (*(int *)(iRam0c122ac0 + iVar5 * 8) == iVar2) goto code_r0x0c122ac8;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 100);
  iVar5 = 0;
  do {
    if (*(int *)(iRam0c122ac0 + iVar5 * 8) == 0) goto code_r0x0c122ac8;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 100);
  iVar5 = -1;
  iVar2 = -8;
  iVar6 = iRam0c122abc;
  goto code_r0x0c122aec;
code_r0x0c122ac8:
  iVar2 = iVar5 * 8;
  if (*(int *)(iRam0c122cf8 + iVar2 + 4) == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = *(int *)(iRam0c122cf8 + iVar5 * 8) + 1;
  }
  *(int *)(iRam0c122cf8 + iVar5 * 8) = iVar3;
  *(int *)(iVar6 + iVar2 + 4) = iVar1;
code_r0x0c122aec:
  iVar1 = unaff_r5 + unaff_r6;
  *(uint *)(unaff_r5 + unaff_r6) =
       uRam0c122cf4 & iVar5 << 6 |
       (unaff_r11 & 1) << 1 | uVar4 | (uint)(*(uint *)(unaff_r7 + 0x18) < 2) << 2 |
       *(uint *)(unaff_r7 + 0x14) >> 1 & 8 | (*(uint *)(unaff_r7 + 0x58) & 1) << 4 |
       (*(uint *)(unaff_r7 + 8) & 1) << 5 | *(uint *)(unaff_r5 + unaff_r6) & 0xfffc0000;
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(int *)(param_1 + 0x74) = iVar6 + iVar2;
    if ((*(int *)(unaff_r7 + 0x14) << 0x1a < 0) &&
       ((int)((uint)*(byte *)(unaff_r5 + unaff_r6) << 0x1d) < 0)) {
      func_0x0c11af34(param_1);
    }
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 0;
    *(int *)(param_1 + 0x74) = iVar6 + iVar2;
  }
code_r0x0c12294a:
  func_0x0c114408();
  return unaff_r4;
}

