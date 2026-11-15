/* four @ 0xc7a646c */

int four(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  int iVar9;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  undefined4 uVar10;
  
  *(uint *)(unaff_r7 + 8) = unaff_r9 | 1;
  *(int *)(unaff_r7 + 0xc) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x10) = param_1;
  func_0x0c4c7dd4(unaff_r5 * 2,unaff_r10 + unaff_r4);
  iVar8 = 0;
  *(undefined1 *)(unaff_r5 * 2 + unaff_r6) = 0;
  bVar1 = *(byte *)(unaff_r7 + 8);
  iVar9 = *(int *)(*unaff_r8 + 0x14);
  iVar5 = *(int *)(*unaff_r8 + 0x18);
  if (0 < iVar9) {
    iVar9 = iVar9 * 3;
code_r0x0c7a6344:
    do {
      uVar10 = *(undefined4 *)(iVar5 + 4 + iVar8 * 4);
      uVar2 = func_0x0c4c8604(uVar10);
      if (uVar2 < 0xb) {
        *(char *)(unaff_r7 + 0x14) = (char)(uVar2 << 1);
        iVar6 = unaff_r7 + 0x15;
        if (uVar2 != 0) goto code_r0x0c7a6418;
      }
      else {
        uVar7 = uVar2 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 4) = uVar7;
        iVar6 = func_0x0c6896b8(uVar7);
        *(uint *)(unaff_r7 + 0x18) = uVar2;
        *(int *)(unaff_r7 + 0x1c) = iVar6;
        *(uint *)(unaff_r7 + 0x14) = *(uint *)(unaff_r7 + 4) | 1;
code_r0x0c7a6418:
        iVar6 = func_0x0c4c7dd4(iVar6,uVar10,uVar2);
      }
      *(undefined1 *)(iVar6 + uVar2) = 0;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
        if ((bVar1 & 1) == 0) {
          if (*(uint *)(unaff_r7 + 0x18) == (uint)(*(byte *)(unaff_r7 + 8) >> 1)) {
            uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
            iVar6 = unaff_r7 + 9;
            goto code_r0x0c7a6322;
          }
        }
        else if (*(uint *)(unaff_r7 + 0xc) == *(uint *)(unaff_r7 + 0x18)) {
          iVar6 = *(int *)(unaff_r7 + 0x10);
          uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
code_r0x0c7a6322:
          iVar6 = func_0x0c130b9c(uVar10,iVar6);
          func_0x0c6888b8(uVar10,*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
          if (iVar6 != 0) goto code_r0x0c7a633c;
code_r0x0c7a639a:
          iVar8 = 1;
          goto code_r0x0c7a639c;
        }
        iVar8 = iVar8 + 3;
        func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
        if (iVar9 == iVar8) break;
        goto code_r0x0c7a6344;
      }
      uVar2 = (uint)(*(byte *)(unaff_r7 + 0x14) >> 1);
      if ((bVar1 & 1) == 0) {
        if (uVar2 == *(byte *)(unaff_r7 + 8) >> 1) {
          iVar6 = unaff_r7 + 9;
          goto code_r0x0c7a637a;
        }
      }
      else if (uVar2 == *(uint *)(unaff_r7 + 0xc)) {
        iVar6 = *(int *)(unaff_r7 + 0x10);
code_r0x0c7a637a:
        if (uVar2 == 0) goto code_r0x0c7a639a;
        pcVar3 = (char *)(unaff_r7 + 0x14);
        pcVar4 = (char *)(iVar6 + -1);
        while( true ) {
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
          if (*pcVar3 != *pcVar4) break;
          if (iVar6 + (uVar2 - (int)pcVar4) + -1 == 0) goto code_r0x0c7a639a;
        }
      }
code_r0x0c7a633c:
      iVar8 = iVar8 + 3;
    } while (iVar9 != iVar8);
    iVar8 = 0;
  }
code_r0x0c7a639c:
  if ((bVar1 & 1) == 0) {
    return iVar8;
  }
  func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
  return iVar8;
}

