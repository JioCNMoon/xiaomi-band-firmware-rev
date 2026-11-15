/* FwMs @ 0xc2421bc */

int FwMs(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int unaff_r4;
  undefined4 uVar3;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  undefined4 unaff_r8;
  uint uVar5;
  int iVar6;
  int unaff_r10;
  int unaff_r11;
  bool in_CY;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  *(undefined4 *)(unaff_r7 + 8) = unaff_r8;
  *(uint *)(unaff_r7 + 0xc) = (*(int *)(unaff_r7 + 0xc) - unaff_r10) - (uint)!in_CY;
  if (*(int *)(unaff_r7 + 0xc) < (int)(uint)(*(int *)(unaff_r7 + 8) == 0)) {
    if (param_3 != 0 || unaff_r10 != 0) {
      *(int *)(unaff_r7 + 0xc) = param_3;
      uVar8 = func_0x0c110578(*(undefined4 *)(unaff_r7 + 4));
      if (unaff_r10 != (int)((ulonglong)uVar8 >> 0x20) || *(int *)(unaff_r7 + 0xc) != (int)uVar8) {
        return 0x24;
      }
    }
    func_0x0c25ad74(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
    do {
      iVar6 = func_0x0c1112f0(uVar3);
      if (iVar6 < 1) goto code_r0x0c2421ca;
      *(undefined1 *)(unaff_r11 + iVar6) = 0;
      iVar6 = func_0x0c25c728();
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar6 = func_0x0c25b058();
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar6 = func_0x0c25b1c0();
      if (iVar6 != 0) goto code_r0x0c24202a;
      func_0x0c26159c(unaff_r7 + 0x38);
      iVar6 = func_0x0c260e78();
    } while (iVar6 == 0);
  }
  else {
    uVar5 = *(uint *)(unaff_r7 + 8);
    iVar4 = *(int *)(unaff_r7 + 0xc);
    func_0x0c25b160();
    iVar6 = *(int *)(unaff_r6 + -8);
    lVar1 = *(longlong *)(unaff_r6 + -8);
    if ((iVar6 != 0 || *(int *)(unaff_r6 + -4) != 0) &&
       (lVar9 = func_0x0c110578(*(undefined4 *)(unaff_r7 + 4),extraout_r1,iVar6,
                                *(int *)(unaff_r6 + -4)), lVar9 != lVar1)) {
      return 0x24;
    }
    func_0x0c25ad74(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
    do {
      if (iVar4 < (int)(uint)(uVar5 < *(uint *)(unaff_r4 + 0x468))) {
        func_0x0c26d344(uVar5,iVar4);
      }
      uVar2 = func_0x0c1112f0(uVar3);
      if (((int)uVar2 < 1) || (*(undefined1 *)(unaff_r11 + uVar2) = 0, uVar5 == 0 && iVar4 == 0))
      goto code_r0x0c2421ca;
      bVar7 = uVar5 < uVar2;
      uVar5 = uVar5 - uVar2;
      iVar4 = (iVar4 - ((int)uVar2 >> 0x1f)) - (uint)bVar7;
      iVar6 = func_0x0c25c728();
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar6 = func_0x0c25b058();
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar6 = func_0x0c25b1c0();
      if (iVar6 != 0) goto code_r0x0c24202a;
      func_0x0c26159c(unaff_r7 + 0x38);
      iVar6 = func_0x0c260e78();
    } while (iVar6 == 0);
  }
code_r0x0c24202c:
  iVar4 = func_0x0c25b1c0();
  if (iVar4 != 0) {
    iVar6 = 0x2a;
  }
  return iVar6;
code_r0x0c2421ca:
  iVar6 = *(int *)(unaff_r7 + 0xc);
  goto code_r0x0c24202c;
code_r0x0c24202a:
  iVar6 = 0x2a;
  goto code_r0x0c24202c;
}

