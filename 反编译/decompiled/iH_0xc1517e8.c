/* iH @ 0xc1517e8 */

int * iH(void)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  bool bVar4;
  
  func_0x0c4c89d4(&stack0x000003ac + *(int *)(unaff_r7 + 4),0);
  bVar2 = *(byte *)(unaff_r7 + 8);
  bVar4 = -1 < (int)((uint)bVar2 << 0x1f);
  if (bVar4) {
    bVar2 = (byte)(unaff_r5 << 1);
  }
  if (bVar4) {
    *(byte *)(unaff_r7 + 8) = bVar2;
  }
  if (!bVar4) {
    *(int *)(unaff_r7 + 0xc) = unaff_r5;
  }
  *(undefined1 *)(unaff_r7 + 9 + unaff_r5) = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r7 + 0x10);
  }
  else {
    iVar3 = unaff_r7 + 9;
  }
  uVar1 = func_0x0c150e0c();
  iVar3 = func_0x0c150dcc(iVar3,uVar1,uRam0c1516b4,*(undefined4 *)(unaff_r7 + 0x5c));
  if (iVar3 != 1) {
    **(undefined4 **)(unaff_r7 + 0x58) = 4;
  }
  if ((unaff_r4 == (int *)0x0) ||
     ((unaff_r4[3] == unaff_r4[4] && (iVar3 = (**(code **)(*unaff_r4 + 0x24))(), iVar3 == -1)))) {
    if ((unaff_r8 != (int *)0x0) &&
       ((unaff_r8[4] != unaff_r8[3] || (iVar3 = (**(code **)(*unaff_r8 + 0x24))(), iVar3 != -1)))) {
      unaff_r4 = (int *)0x0;
      goto code_r0x0c1516d4;
    }
    unaff_r4 = (int *)0x0;
  }
  else if ((unaff_r8 == (int *)0x0) ||
          ((unaff_r8[3] == unaff_r8[4] && (iVar3 = (**(code **)(*unaff_r8 + 0x24))(), iVar3 == -1)))
          ) goto code_r0x0c1516d4;
  **(uint **)(unaff_r7 + 0x58) = **(uint **)(unaff_r7 + 0x58) | 2;
code_r0x0c1516d4:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f)) {
    return unaff_r4;
  }
  func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
  return unaff_r4;
}

