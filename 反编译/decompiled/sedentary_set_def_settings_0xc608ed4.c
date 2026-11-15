/* sedentary_set_def_settings @ 0xc608ed4 */

undefined4 sedentary_set_def_settings(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int in_r3;
  undefined4 unaff_r4;
  int iVar7;
  int *unaff_r7;
  int iVar8;
  int unaff_r9;
  uint uVar9;
  bool bVar10;
  
  iVar8 = 1;
  unaff_r7[1] = in_r3;
  unaff_r7[2] = in_r3;
  func_0x0c623b6c();
  iVar4 = unaff_r7[3];
  func_0x0c60a420();
  if (0 < iVar4) {
    uVar5 = unaff_r7[3];
    uVar9 = -(uint)(iVar4 != 1);
    uVar6 = uVar5 + uVar9;
    iVar8 = (int)uVar9 >> 0x1f;
    iVar4 = iVar8 + (uint)CARRY4(uVar5,uVar9);
    *unaff_r7 = 1;
    do {
      func_0x0c609e74();
      func_0x0c60a9d4();
      bVar10 = 0xfffffffe < uVar9;
      uVar9 = uVar9 + 1;
      iVar8 = iVar8 + (uint)bVar10;
    } while ((uint)(uVar5 == 0) + iVar4 != iVar8 || uVar6 != uVar9);
    iVar8 = *unaff_r7;
  }
  func_0x0c60a5b0();
  func_0x0c60add8();
  if ((unaff_r7[1] == 0) &&
     ((pcVar2 = (char *)func_0x0c142608(uRam0c608bf0), pcVar2 != (char *)0x0 ||
      (pcVar2 = (char *)func_0x0c142608(uRam0c608f18), pcVar2 != (char *)0x0)))) {
    if (*pcVar2 == '@') {
      iVar4 = func_0x0c60c790();
    }
    else {
      func_0x0c4c8604(pcVar2);
      iVar4 = func_0x0c60c96c();
    }
    if (iVar4 != 0) goto code_r0x0c6089e0;
    func_0x0c6090f8();
    func_0x0c609f08();
    func_0x0c60917c();
    uVar3 = uRam0c608c10;
    *puRam0c608c0c = unaff_r4;
    func_0x0c12a5fc(2,uVar3);
    iVar4 = func_0x0c60ac54();
    func_0x0c12a5fc(2,0);
    func_0x0c60917c();
    func_0x0c609110();
    if (iVar4 != 0) goto code_r0x0c6089e0;
  }
  if (1 < iVar8) {
    iVar4 = 1;
    do {
      while( true ) {
        iVar7 = *(int *)(unaff_r9 + iVar4 * 4);
        cVar1 = *(char *)(iVar7 + 1);
        if (cVar1 != 'e') break;
        if (*(char *)(iVar7 + 2) == '\0') {
          iVar7 = *(int *)(iVar4 * 4 + unaff_r9 + 4);
          iVar4 = iVar4 + 1;
        }
        else {
          iVar7 = iVar7 + 2;
        }
        func_0x0c4c8604(iVar7);
        iVar7 = func_0x0c60c96c();
        if (iVar7 != 0) goto code_r0x0c6089e0;
        func_0x0c6090f8();
        func_0x0c609f08();
        func_0x0c60917c();
        uVar3 = uRam0c608c10;
        *puRam0c608c0c = unaff_r4;
        func_0x0c12a5fc(2,uVar3);
        iVar7 = func_0x0c60ac54();
        func_0x0c12a5fc(2,0);
        func_0x0c60917c();
        func_0x0c609110();
        if (iVar7 != 0) goto code_r0x0c6089e0;
        iVar4 = iVar4 + 1;
        if (iVar8 <= iVar4) goto code_r0x0c608bb0;
      }
      if (cVar1 == 'l') {
        if (*(char *)(iVar7 + 2) == '\0') {
          iVar4 = iVar4 + 1;
        }
        func_0x0c609ff4();
        func_0x0c609e74();
        func_0x0c6090f8();
        func_0x0c609f08();
        func_0x0c60917c();
        uVar3 = uRam0c608ef8;
        *puRam0c608ef4 = unaff_r4;
        func_0x0c12a5fc(2,uVar3);
        iVar7 = func_0x0c60ac54();
        func_0x0c12a5fc(2,0);
        func_0x0c60917c();
        func_0x0c609110();
        if (iVar7 != 0) goto code_r0x0c6089e0;
        func_0x0c60a5b0();
      }
      else if (cVar1 == 'W') {
        func_0x0c60b0f8();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar8);
  }
code_r0x0c608bb0:
  if (unaff_r7[3] <= iVar8) {
    if (-1 < unaff_r7[2] << 0x1e) {
      if ((unaff_r7[3] != iVar8) || ((unaff_r7[2] & 0xcU) != 0)) {
code_r0x0c608bc8:
        func_0x0c609f90();
        return 1;
      }
      uVar3 = func_0x0c12bce0(1);
      func_0x0c12b5a0(uRam0c608efc,1,0x33,uVar3);
      uVar3 = func_0x0c12bce0(1);
      func_0x0c12b5a0(uRam0c608f00,1,1,uVar3);
      func_0x0c12bce0(1);
      func_0x0c12b6cc();
    }
code_r0x0c608d6a:
    func_0x0c6084e8();
    func_0x0c609f90();
    return 1;
  }
  iVar8 = func_0x0c60c790();
  if (iVar8 == 0) {
    iVar8 = func_0x0c609ff4();
    if (iVar8 != 5) {
      func_0x0c60b8b8();
    }
    iVar8 = func_0x0c60ca5c();
    func_0x0c60c2a4();
    if (0 < iVar8) {
      iVar4 = 1;
      do {
        func_0x0c60a38c();
        iVar4 = iVar4 + 1;
      } while (iVar4 <= iVar8);
    }
    func_0x0c60917c();
    func_0x0c609110();
    func_0x0c6090f8();
    func_0x0c609f08();
    func_0x0c60917c();
    uVar3 = uRam0c608ef8;
    *puRam0c608ef4 = unaff_r4;
    func_0x0c12a5fc(2,uVar3);
    iVar8 = func_0x0c60ac54();
    func_0x0c12a5fc(2,0);
    func_0x0c60917c();
    func_0x0c609110();
    if (iVar8 == 0) {
      if (-1 < unaff_r7[2] << 0x1e) goto code_r0x0c608bc8;
      goto code_r0x0c608d6a;
    }
  }
code_r0x0c6089e0:
  func_0x0c608488();
  return 0;
}

