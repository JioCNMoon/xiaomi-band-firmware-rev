/* doRejectPromise @ 0xc4e9100 */

void doRejectPromise(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  uint uVar9;
  int iVar10;
  undefined4 unaff_r11;
  undefined8 uVar11;
  undefined1 uStack00000002;
  
  uVar2 = func_0x0c98e060();
  iVar8 = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
  uStack00000002 = (undefined1)((uint)*(undefined4 *)(unaff_r7 + 0x30) >> 0x10);
  func_0x0c98b020();
  if (*(int *)(unaff_r7 + 0x28) == 0) {
    func_0x0c4c949c();
    func_0x0c98ac20();
  }
  else {
    *(undefined4 *)(unaff_r7 + 4) = unaff_r11;
    uVar9 = 0;
    iVar10 = *(int *)(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 0x70;
    *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r8;
    if (*(int *)(unaff_r7 + 0x10) < *(int *)(unaff_r7 + 0x14)) {
      do {
        iVar3 = func_0x0c4e5f40(*(undefined4 *)(unaff_r7 + 0x1c),uVar9 & 0xff);
        iVar5 = -iVar3;
        iVar4 = func_0x0c4e5f40(*(undefined4 *)(unaff_r7 + 0x24),uVar9 & 0xff);
        iVar8 = iVar8 + iVar4;
        func_0x0c98e2ec();
        func_0x0c98e2ec();
        if (unaff_r9 + iVar3 < 0 != SBORROW4(unaff_r9,iVar5)) {
          unaff_r9 = iVar5;
        }
        uVar9 = uVar9 + 1;
        if (iVar10 + iVar3 < 0 == SBORROW4(iVar10,iVar5)) {
          iVar10 = iVar5;
        }
      } while (*(uint *)(unaff_r7 + 0x28) != uVar9);
    }
    else {
      do {
        iVar5 = func_0x0c4e5f40(*(undefined4 *)(unaff_r7 + 0x1c),uVar9 & 0xff);
        iVar3 = func_0x0c4e5f40(*(undefined4 *)(unaff_r7 + 0x24),uVar9 & 0xff);
        iVar8 = iVar8 + iVar3;
        func_0x0c98e2ec();
        func_0x0c98e2ec();
        if (unaff_r9 < iVar5) {
          unaff_r9 = iVar5;
        }
        uVar9 = uVar9 + 1;
        if (iVar5 <= iVar10) {
          iVar10 = iVar5;
        }
      } while (*(uint *)(unaff_r7 + 0x28) != uVar9);
    }
    *(int *)(unaff_r7 + 0x18) = iVar10;
    unaff_r11 = *(undefined4 *)(unaff_r7 + 4);
    iVar10 = func_0x0c4c949c();
    func_0x0c98ac20();
    if ((((*(int *)(unaff_r7 + 8) != iVar8) && (*(int *)(unaff_r7 + 0xc) != 0)) &&
        (*(int *)(unaff_r7 + 0x14) <= *(int *)(unaff_r7 + 0x10))) &&
       (iVar10 < *(int *)(unaff_r7 + 8) - iVar8)) {
      func_0x0c98ab2c();
      func_0x0c98e2ec();
    }
  }
  func_0x0c4c91dc();
  pcVar7 = *(char **)(unaff_r7 + 0x20);
  func_0x0c4e5bd8(unaff_r11,pcVar7);
  uVar11 = func_0x0c125c8c(uRam0c4e9148);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar2 = (undefined4)uVar11;
  cVar1 = *pcVar7;
  if (cVar1 == '\x0f') {
    uVar2 = func_0x0c125c8c(uRam0c4e914c,uVar6,uVar2);
  }
  else if (cVar1 == '\r') {
    uVar2 = func_0x0c125c8c(uRam0c4e9150,uVar6,uVar2);
  }
  func_0x0c4e5dbc(unaff_r11,*(undefined4 *)(unaff_r7 + 0x20),uVar2);
  return;
}

