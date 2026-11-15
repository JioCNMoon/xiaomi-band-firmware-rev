//  @ 0xc394cfc  (thumb)

void FUN_0c394cfc(void)

{
  int iVar1;
  undefined4 *in_r3;
  int unaff_r7;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)*in_r3;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
    if ((piVar2 == (int *)0x0) || (iVar3 = *(int *)(unaff_r7 + 0x4c), iVar3 == 0))
    goto LAB_0c394d70;
  }
  else {
    if (piVar2 == (int *)0x0) goto LAB_0c394d70;
    iVar3 = unaff_r7 + 0x45;
  }
  iVar4 = *piVar2;
  if ((iVar4 == 0) || ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0)) {
    iVar4 = func_0x0c434888(iVar3);
    iVar4 = func_0x0c1d78e8(iVar4 + 1);
  }
  else {
    iVar1 = func_0x0c434888(iVar3);
    iVar4 = func_0x0c1d998c(iVar4,iVar1 + 1);
  }
  *piVar2 = iVar4;
  *(byte *)(piVar2 + 4) = *(byte *)(piVar2 + 4) & 0xfe;
  func_0x0c0669b4(iVar4,iVar3);
  func_0x0c1d1e32(piVar2[1]);
LAB_0c394d70:
  func_0x0c0761d8(unaff_r7 + 0x44);
  func_0x0c34f82c(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x44);
  func_0x0c34f414(unaff_r7 + 0x44);
  iVar3 = *(int *)(unaff_r7 + 0x24);
  if ((iVar3 != *(int *)(unaff_r7 + 0x44)) && (*(short *)(iVar3 + 0x1e) == 4)) {
    func_0x0c34f460(unaff_r7 + 0x44,iVar3 + 0x10);
    for (iVar3 = func_0x0c34f514(*(undefined4 *)(unaff_r7 + 0x44));
        iVar4 = func_0x0c34f534(*(undefined4 *)(unaff_r7 + 0x44)), iVar3 != iVar4;
        iVar3 = iVar3 + 0x10) {
      FUN_0c394a30();
    }
  }
  return;
}


