//  @ 0xc394cc6  (thumb)

void FUN_0c394cc6(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x44)) goto LAB_0c394d78;
  if ((unaff_r5 == 0) && (*unaff_r6 != 0)) {
    uVar1 = func_0x0c1d1e50();
    **(undefined4 **)(unaff_r7 + 0x80) = uVar1;
  }
  uVar1 = func_0x0c34f43c(*(int *)(unaff_r7 + 0x24) + 0x10);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
  uVar1 = func_0x0c434888();
  func_0x0c0781a8(unaff_r7 + 0x44,*(undefined4 *)(unaff_r7 + 0x1c),uVar1);
  piVar3 = (int *)**(undefined4 **)(unaff_r7 + 0x80);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
    if ((piVar3 != (int *)0x0) && (iVar4 = *(int *)(unaff_r7 + 0x4c), iVar4 != 0)) {
LAB_0c394d1a:
      iVar5 = *piVar3;
      if ((iVar5 == 0) || ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0)) {
        iVar5 = func_0x0c434888(iVar4);
        iVar5 = func_0x0c1d78e8(iVar5 + 1);
      }
      else {
        iVar2 = func_0x0c434888(iVar4);
        iVar5 = func_0x0c1d998c(iVar5,iVar2 + 1);
      }
      *piVar3 = iVar5;
      *(byte *)(piVar3 + 4) = *(byte *)(piVar3 + 4) & 0xfe;
      func_0x0c0669b4(iVar5,iVar4);
      func_0x0c1d1e32(piVar3[1]);
    }
  }
  else if (piVar3 != (int *)0x0) {
    iVar4 = unaff_r7 + 0x45;
    goto LAB_0c394d1a;
  }
  func_0x0c0761d8(unaff_r7 + 0x44);
LAB_0c394d78:
  func_0x0c34f82c(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x44);
  func_0x0c34f414(unaff_r7 + 0x44);
  iVar4 = *(int *)(unaff_r7 + 0x24);
  if ((iVar4 != *(int *)(unaff_r7 + 0x44)) && (*(short *)(iVar4 + 0x1e) == 4)) {
    func_0x0c34f460(unaff_r7 + 0x44,iVar4 + 0x10);
    for (iVar4 = func_0x0c34f514(*(undefined4 *)(unaff_r7 + 0x44));
        iVar5 = func_0x0c34f534(*(undefined4 *)(unaff_r7 + 0x44)), iVar4 != iVar5;
        iVar4 = iVar4 + 0x10) {
      FUN_0c394a30();
    }
  }
  return;
}


