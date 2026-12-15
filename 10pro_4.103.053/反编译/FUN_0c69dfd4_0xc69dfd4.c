// FUN_0c69dfd4 @ 0xc69dfd4  (thumb)

void FUN_0c69dfd4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  bool bVar18;
  longlong lVar19;
  uint uStack_38;
  undefined4 uStack_34;
  char acStack_30 [16];
  
  if ((piRam20108b58 == (int *)0x0) ||
     (pcVar7 = (char *)func_0x0c595db0(param_2), piVar3 = piRam20108b58, pcVar7 == (char *)0x0)) {
    return;
  }
  cVar1 = *pcVar7;
  cVar2 = *(char *)((int)piRam20108b58 + 0xe);
  *(char *)(piRam20108b58 + 5) = cVar1;
  piVar3[6] = *(int *)(pcVar7 + 4);
  if (cVar2 == '\0') {
    return;
  }
  iVar8 = *piVar3;
  if (iVar8 == 0) {
    return;
  }
  if (cVar1 == '\0') {
    return;
  }
  if ((*(byte *)(iVar8 + 0x10) & 0xfb) != 0) {
    return;
  }
  piVar10 = piVar3 + 5;
  lVar19 = FUN_0ca4fa14(0,piVar10,cVar2,param_4);
  uStack_38 = piVar3[6];
  uStack_34 = 0;
  iVar4 = FUN_0ca52f6c(&uStack_38);
  FUN_0c5f6660(*(undefined4 *)(iVar8 + 0x18),0,0x2cc8e008,(char)*piVar10);
  uVar14 = *(undefined4 *)(iVar8 + 0x18);
  uVar5 = FUN_0ca41990(uRam2cdcb9a0,uRam2cdcb9a4,(char)*piVar10);
  FUN_0c5f6660(uVar14,1,0x2cbe8de4,uVar5);
  lVar19 = lVar19 - CONCAT44(uStack_34,uStack_38);
  uVar12 = (uint)lVar19;
  uVar9 = (uint)((ulonglong)lVar19 >> 0x20);
  if ((int)uVar9 < (int)(uint)(uVar12 < 0x3c)) {
    uVar14 = *(undefined4 *)(iVar8 + 0x20);
    uVar5 = FUN_0ca41974(uRam2cdcba08);
    FUN_0c5f6660(uVar14,0,0x2cbe8de4,uVar5);
  }
  else {
    if ((int)uVar9 < (int)(uint)(uVar12 < 0xe10)) {
      uVar11 = ((uVar12 & 0xfffffff) + (uVar12 >> 0x1c | uVar9 * 0x10 & 0xfffffff) + (uVar9 >> 0x18)
               + ((int)uVar9 >> 0x1f & 0xdU)) % 0xf + ((int)uVar9 >> 0x1f & 0xfffffff2U);
      lVar19 = (ulonglong)(uVar12 - uVar11) * 0xeeeeeeef;
      uVar13 = (uint)lVar19;
      iVar4 = ((uVar9 - ((int)uVar11 >> 0x1f)) - (uint)(uVar12 < uVar11)) * -0x11111111 +
              (uVar12 - uVar11) * -0x11111112 + (int)((ulonglong)lVar19 >> 0x20);
      if (iVar4 < 0) {
        bVar18 = 0xfffffffc < uVar13;
        uVar13 = uVar13 + 3;
        iVar4 = iVar4 + (uint)bVar18;
      }
      uVar9 = uVar13 >> 2 | iVar4 << 0x1e;
      FUN_0c5f6660(*(undefined4 *)(iVar8 + 0x20),0,0x2cbe8de4,0x2ccef414);
      uVar14 = *(undefined4 *)(iVar8 + 0x20);
      uVar5 = FUN_0ca41990(0x2cc656f0,0x2cc656dc,uVar9);
      FUN_0c5f6660(uVar14,1,uVar5,uVar9);
      iVar4 = 0;
      goto LAB_0c69dcee;
    }
    FUN_0c9005fc(acStack_30,10);
    if (acStack_30[0] == '\x01') {
      iVar6 = *(int *)(iVar4 + 8);
      if (iVar6 < 0xd) {
        if (iVar6 == 0) {
          iVar6 = 0xc;
        }
        else if (iVar6 == 0xc) goto LAB_0c69ddc0;
        uVar5 = FUN_0ca41974(uRam2cdcb9bc);
      }
      else {
        iVar6 = iVar6 + -0xc;
LAB_0c69ddc0:
        uVar5 = FUN_0ca41974(uRam2cdcb9b8);
      }
      FUN_0c5f6660(*(undefined4 *)(iVar8 + 0x20),0,uVar5,iVar6,*(undefined4 *)(iVar4 + 4));
    }
    else {
      uVar14 = *(undefined4 *)(iVar8 + 0x20);
      uVar5 = FUN_0ca41974(uRam2cdcb9c0);
      FUN_0c5f6660(uVar14,0,uVar5,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4));
    }
  }
  FUN_0c5f6660(*(undefined4 *)(iVar8 + 0x20),1,0x2cbe8de4,0x2ccef414);
  iVar4 = 0xc;
LAB_0c69dcee:
  uVar15 = *(undefined4 *)(iVar8 + 0x20);
  uVar16 = *(undefined4 *)(iVar8 + 0x18);
  uVar5 = FUN_0c5f67f4(uVar15,0);
  uVar14 = FUN_0c5f67f4(uVar15,1);
  func_0x0c5964b8(uVar16,1);
  func_0x0c5964b8(uVar15,1);
  func_0x0c5964c0(uVar15,0x200007d1);
  func_0x0c596288(uVar5,0x144,0);
  func_0x0c596288(uVar14,0x144,0);
  func_0x0c5974f0(uVar16);
  func_0x0c5974f0(uVar15);
  iVar8 = func_0x0c596de8(uVar15);
  iVar6 = func_0x0c596de8(uVar16);
  iVar17 = (0x144 - iVar6) - iVar4;
  if (iVar17 < 0x14) {
    iVar17 = 0x14;
  }
  if (iVar17 < iVar8) {
    func_0x0c5964c0(uVar15,iVar17);
    func_0x0c596288(uVar5,iVar17,0);
    func_0x0c596288(uVar14,iVar17,0);
    func_0x0c596ca0(uVar5,3);
    func_0x0c596ca0(uVar14,3);
    iVar8 = iVar17;
  }
  iVar8 = iVar4 + iVar6 + iVar8;
  if (0x143 < iVar8) {
    iVar8 = 0x144;
  }
  func_0x0c597290(uVar16,1,(0x150 - iVar8 >> 1) + 4,0x167);
  func_0x0c596ac8(uVar15,uVar16,0x14,iVar4,0);
  return;
}


