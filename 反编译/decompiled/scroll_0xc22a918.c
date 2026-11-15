/* scroll @ 0xc22a918 */

int scroll(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *unaff_r7;
  uint uVar12;
  uint uVar13;
  
  iVar2 = func_0x0c139090(0x404);
  unaff_r7[4] = iVar2;
  if (iVar2 == 0) {
    uVar11 = 0;
    iVar2 = -1;
    uVar3 = 0;
  }
  else {
    uVar10 = 4;
    uVar13 = 0;
code_r0x0c22a61c:
    do {
      if ((uint)unaff_r7[5] < uVar13 || uVar13 - unaff_r7[5] < (uint)((uint)unaff_r7[6] <= uVar10))
      {
code_r0x0c22a926:
        uVar11 = 0;
        iVar2 = -1;
        func_0x0c13904c(unaff_r7[4]);
        uVar3 = uVar11;
        goto code_r0x0c22a3a4;
      }
      uVar11 = uVar10 + 0x400;
      uVar3 = unaff_r7[5];
      uVar13 = uVar13 + (0xfffffbff < uVar10);
      uVar10 = uVar11;
      if (uVar3 <= uVar13 && (uint)(uVar11 <= (uint)unaff_r7[6]) <= uVar3 - uVar13) {
        uVar13 = uVar3;
        uVar10 = unaff_r7[6];
      }
      uVar7 = unaff_r7[2];
      uVar12 = uVar7 - uVar10;
      iVar8 = unaff_r7[1];
      uVar3 = uVar10;
      if (uVar13 != 0 || uVar13 < (0x404 < uVar10)) {
        uVar3 = 0x404;
      }
      iVar2 = func_0x0c229a7c();
      unaff_r7[3] = iVar2;
      if ((iVar2 != 0) ||
         (uVar11 = (*(code *)unaff_r7[0x11])(unaff_r7[0x17],unaff_r7[7],unaff_r7[4],uVar3),
         uVar3 != uVar11)) goto code_r0x0c22a926;
      uVar9 = uVar3 - 4;
      pcVar4 = (char *)(unaff_r7[4] + uVar9) + -1;
      iVar2 = unaff_r7[3];
      uVar3 = uVar3 - 5;
      if (*(char *)(unaff_r7[4] + uVar9) == 'P') goto code_r0x0c22a6b4;
      do {
        do {
          uVar11 = uVar3;
          if (uVar9 == 0) goto code_r0x0c22a61c;
          pcVar5 = pcVar4 + -1;
          cVar1 = *pcVar4;
          uVar3 = uVar11 - 1;
          pcVar4 = pcVar5;
          uVar9 = uVar11;
        } while (cVar1 != 'P');
code_r0x0c22a6b4:
      } while (((pcVar4[2] != 'K') || (pcVar4[3] != '\x05')) || (pcVar4[4] != '\x06'));
      uVar11 = uVar9 + uVar12;
      uVar3 = ((iVar8 - uVar13) - (uint)(uVar7 < uVar10)) + (uint)CARRY4(uVar9,uVar12);
      unaff_r7[3] = iVar2;
    } while (uVar11 == 0 && uVar3 == 0);
    func_0x0c13904c(unaff_r7[4]);
  }
code_r0x0c22a3a4:
  unaff_r7[0x4a] = 0;
  iVar8 = func_0x0c229a7c();
  if (iVar8 != 0) {
    iVar2 = -1;
  }
  iVar8 = func_0x0c229b90();
  if (iVar8 != 0) {
    iVar2 = -1;
  }
  iVar8 = func_0x0c229b18();
  if (iVar8 != 0) {
    iVar2 = -1;
  }
  iVar8 = func_0x0c229b18();
  if (iVar8 != 0) {
    iVar2 = -1;
  }
  iVar8 = func_0x0c229b18();
  if (iVar8 != 0) {
    iVar2 = -1;
  }
  unaff_r7[0x1e] = unaff_r7[8];
  unaff_r7[0x1f] = 0;
  iVar8 = func_0x0c229b18();
  iVar6 = unaff_r7[8];
  *(int *)*unaff_r7 = iVar6;
  if (iVar8 != 0) {
    iVar2 = -1;
  }
  unaff_r7[0xd] = 0;
  if (unaff_r7[0x1f] == 0 && iVar6 == unaff_r7[0x1e]) {
    if (unaff_r7[10] != 0 || unaff_r7[9] != 0) {
      iVar2 = -0x67;
    }
  }
  else {
    iVar2 = -0x67;
  }
  iVar8 = func_0x0c229b90();
  if (iVar8 != 0) {
    iVar2 = -1;
  }
  unaff_r7[0x2c] = unaff_r7[8];
  unaff_r7[0x2d] = 0;
  iVar8 = func_0x0c229b90();
  if (iVar8 != 0) {
    iVar2 = -1;
  }
  unaff_r7[0x2f] = 0;
  unaff_r7[0x2e] = unaff_r7[8];
  iVar8 = func_0x0c229b18();
  if (iVar8 == 0) {
    uVar7 = unaff_r7[0x2e];
    iVar8 = unaff_r7[0x2f];
    uVar13 = uVar7 + unaff_r7[0x2c];
    uVar10 = iVar8 + unaff_r7[0x2d] + (uint)CARRY4(uVar7,unaff_r7[0x2c]);
    if ((uVar10 < uVar3 || uVar3 - uVar10 < (uint)(uVar13 <= uVar11)) && (iVar2 == 0)) {
      unaff_r7[0x48] = 0;
      unaff_r7[0x49] = 0;
      unaff_r7[0x22] = uVar11 - uVar13;
      unaff_r7[0x2a] = uVar11;
      unaff_r7[0x23] = (uVar3 - uVar10) - (uint)(uVar11 < uVar13);
      unaff_r7[0x2b] = uVar3;
      iVar2 = func_0x0c139090(0xf0,(uVar3 - uVar10) - (uint)(uVar13 > uVar11));
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c4c8e04();
      *(uint *)(iVar2 + 0x58) = uVar7;
      *(undefined4 *)(iVar2 + 0x50) = 0;
      *(undefined4 *)(iVar2 + 0x54) = 0;
      *(int *)(iVar2 + 0x5c) = iVar8;
      iVar8 = func_0x0c229de4(iVar2,iVar2 + 0x80,iVar2 + 0xd8,0);
      *(uint *)(iVar2 + 0x60) = (uint)(iVar8 == 0);
      *(undefined4 *)(iVar2 + 100) = 0;
      return iVar2;
    }
  }
  (*(code *)unaff_r7[0x15])(unaff_r7[0x17],unaff_r7[0x1c]);
  return 0;
}

