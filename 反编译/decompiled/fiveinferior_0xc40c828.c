/* fiveinferior @ 0xc40c828 */

void fiveinferior(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *unaff_r7;
  int unaff_r8;
  int iVar12;
  int unaff_r9;
  int iVar13;
  
  func_0x0c410d34();
  func_0x0c410e1c();
  func_0x0c4c89b4();
  iVar8 = func_0x0c4c8234(param_3 << 4,0);
  if (iVar8 != 0) {
    func_0x0c4c867c(iVar8,uRam0c40c864);
    func_0x0c4c91dc(iVar8,1,0);
    func_0x0c4c844c(iVar8,0);
    func_0x0c4c87c4(iVar8,0);
    func_0x0c4c8a14(iVar8,0);
    func_0x0c4c7cb4(iVar8,0);
    func_0x0c4c80f4(iVar8,0);
    func_0x0c4c9414(iVar8,0);
    func_0x0c4c89b4(iVar8,0x4000);
    func_0x0c4c89b4(iVar8,2);
  }
  iVar13 = 0;
  iVar10 = 0;
  *unaff_r7 = unaff_r8;
  unaff_r7[1] = unaff_r9;
  uVar2 = uRam0c40c560;
  iVar8 = iRam0c40c554;
  do {
    if ((*(char *)(iVar8 + 1) != '\0') && (iVar10 < 3)) {
      if (1 < iVar13) {
        uVar4 = func_0x0c4c8734(unaff_r7[iVar10 + 8],0);
        func_0x0c4c7ff4(uVar4,*(undefined4 *)(iRam0c40c558 + iVar13 * 4));
      }
      iVar12 = unaff_r7[iVar10 + 8];
      uVar4 = func_0x0c4c8734(iVar12,1);
      if (*(int *)(iVar8 + 4) == 0) {
        iVar5 = func_0x0c3fb888();
        if (iVar5 == 0) {
          func_0x0c4c8db4(uVar4,uRam0c40c568);
        }
        else {
          func_0x0c4c8db4(uVar4,uRam0c40c55c);
        }
      }
      else {
        func_0x0c4c8db4(uVar4,uRam0c40c560);
      }
      uVar6 = func_0x0c4c8734(iVar12,2);
      if (*(int *)(iVar8 + 4) == 0) {
        func_0x0c4c8f44(uVar6,uVar4,0x15,0xfffffffe);
      }
      else {
        func_0x0c4c8f44(uVar6,uVar4,0x15,4);
      }
      uVar4 = func_0x0c4c8734(iVar12,3);
      if (iVar13 == 2) {
        uVar7 = func_0x0c408014();
      }
      else if (iVar13 == 3) {
        uVar7 = func_0x0c407fd4();
      }
      else if (iVar13 == 1) {
        uVar7 = func_0x0c407f5c();
      }
      else {
        uVar7 = func_0x0c407f18();
      }
      func_0x0c4c8db4(uVar4,uVar2,uVar7);
      func_0x0c4c8f44(uVar4,uVar6,0x14,3);
      iVar10 = iVar10 + 1;
    }
    piVar3 = piRam0c40c564;
    iVar13 = iVar13 + 1;
    iVar8 = iVar8 + 0x68;
  } while (iVar13 != 4);
  iVar8 = *unaff_r7;
  iVar10 = unaff_r7[1];
  if (iVar10 == 0) {
    func_0x0c130d74(3,uRam0c40c870,uRam0c40c86c,uRam0c40c868);
    goto code_r0x0c40c4f2;
  }
  cVar1 = *(char *)(iVar8 + 0xd1);
  piVar11 = piRam0c40c564 + 3;
  iVar13 = piRam0c40c564[1];
  iVar12 = piRam0c40c564[2];
  unaff_r7[0xb] = *piRam0c40c564;
  unaff_r7[0xc] = iVar13;
  unaff_r7[0xd] = iVar12;
  iVar13 = piVar3[4];
  iVar12 = piVar3[5];
  unaff_r7[0xe] = *piVar11;
  unaff_r7[0xf] = iVar13;
  unaff_r7[0x10] = iVar12;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0x4a;
    *(undefined2 *)(unaff_r7 + 4) = 0xb6ff;
    func_0x0c410dbc(iVar10,unaff_r7 + 0xe,3,unaff_r7[4]);
  }
  else {
    *(undefined2 *)(unaff_r7 + 5) = 0xaf42;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 1;
    func_0x0c410dbc(iVar10,unaff_r7 + 0xb,3,unaff_r7[5]);
  }
  uVar9 = (uint)*(byte *)(iVar8 + 1);
  unaff_r7[0x1a] = 0;
  unaff_r7[0x24] = 0;
  unaff_r7[0x1b] = 0;
  unaff_r7[0x1c] = 0;
  unaff_r7[0x25] = 0;
  unaff_r7[0x26] = 0;
  if (uVar9 != 0) {
    iVar13 = func_0x0c407f18();
    uVar9 = 1;
    iVar12 = *(int *)(iVar8 + 4);
    unaff_r7[0x1a] = iVar13;
    unaff_r7[0x24] = iVar12;
  }
  if (*(char *)(iVar8 + 0x69) == '\0') {
    if (*(char *)(iVar8 + 0xd1) != '\0') goto code_r0x0c40c4a2;
code_r0x0c40c80a:
    if (*(char *)(iVar8 + 0x139) != '\0') {
code_r0x0c40c4c6:
      iVar13 = func_0x0c407fd4();
      iVar8 = *(int *)(iVar8 + 0x13c);
      unaff_r7[uVar9 + 0x1a] = iVar13;
      unaff_r7[uVar9 + 0x24] = iVar8;
    }
  }
  else {
    iVar13 = func_0x0c407f5c();
    iVar12 = *(int *)(iVar8 + 0x6c);
    cVar1 = *(char *)(iVar8 + 0xd1);
    unaff_r7[uVar9 + 0x1a] = iVar13;
    unaff_r7[uVar9 + 0x24] = iVar12;
    uVar9 = uVar9 + 1;
    if (cVar1 == '\0') goto code_r0x0c40c80a;
code_r0x0c40c4a2:
    iVar13 = func_0x0c408014();
    iVar12 = *(int *)(iVar8 + 0xd4);
    cVar1 = *(char *)(iVar8 + 0x139);
    unaff_r7[uVar9 + 0x1a] = iVar13;
    unaff_r7[uVar9 + 0x24] = iVar12;
    if ((cVar1 != '\0') && (uVar9 = uVar9 + 1, uVar9 != 3)) goto code_r0x0c40c4c6;
  }
  func_0x0c410cf0(iVar10,unaff_r7 + 0x1a,3);
  func_0x0c410d10(iVar10,unaff_r7 + 0x24,3);
code_r0x0c40c4f2:
  func_0x0c4c91dc(iVar10,6,0xfffffffc,0xffffffec);
  return;
}

