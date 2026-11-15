/* eK @ 0xc0b3f6a */

void eK(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar6;
  int unaff_r10;
  uint uVar7;
  int iVar8;
  int unaff_r11;
  int iVar9;
  int *piVar10;
  int in_r12;
  int iVar11;
  uint uVar12;
  
  iVar9 = unaff_r7;
code_r0x0c0b3f6c:
  func_0x0c0a77c4(iVar9 + unaff_r5 * 4,(unaff_r4 - (param_2 + in_r12)) + unaff_r11,
                  *(undefined4 *)(unaff_r7 + 0x40),(unaff_r4 - (param_4 + unaff_r8)) + unaff_r11);
  unaff_r5 = unaff_r5 + 4;
  unaff_r8 = unaff_r8 + *(int *)(unaff_r7 + 0x44);
  if (unaff_r5 == *(int *)(unaff_r7 + 0x30)) {
    iVar11 = *(int *)(unaff_r7 + 4);
    iVar9 = *(int *)(unaff_r7 + 8);
    uVar3 = *(uint *)(unaff_r7 + 0x14);
code_r0x0c0b3efa:
    uVar4 = *(uint *)(unaff_r9 + 0x44);
    piVar10 = (int *)(iVar11 + (iVar9 + 1) * 4);
    do {
      *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + *(int *)(unaff_r7 + 0x18);
      if (uVar4 <= *(uint *)(unaff_r7 + 0x2c)) {
        func_0x0c077350();
        func_0x0c078798();
        return;
      }
      *(uint *)(unaff_r7 + 0x2c) = *(uint *)(unaff_r7 + 0x2c) + 1;
      iVar9 = *piVar10;
      if (iVar9 != 0) {
        iVar11 = 0;
        uVar7 = 0;
        unaff_r5 = *(int *)(unaff_r7 + 0x28) << 2;
        iVar5 = *(int *)(unaff_r7 + 0x28) * 4 - (int)piVar10;
        *(int **)(unaff_r7 + 0x40) = piVar10;
        while ((iVar9 = func_0x0c0adac0(iVar9,uRam0c0b3f34), iVar9 != 0 &&
               (*(char *)*piVar10 != '\0'))) {
          iVar11 = iVar11 + 1;
          puVar1 = (uint *)((int)piVar10 + *(int *)(unaff_r9 + 0x3c) + iVar5);
          piVar10 = piVar10 + 1;
          iVar9 = *piVar10;
          uVar4 = *puVar1 & 0xf;
          if (uVar4 == 0) {
            uVar7 = uVar7 + 1;
          }
          else {
            uVar7 = uVar7 + uVar4;
          }
          if (iVar9 == 0) {
            *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r9 + 0x3c);
            piVar10 = *(int **)(unaff_r7 + 0x40);
            uVar4 = *(uint *)(unaff_r9 + 0x44);
            goto code_r0x0c0b3e4a;
          }
        }
        piVar10 = *(int **)(unaff_r7 + 0x40);
        uVar4 = *(uint *)(unaff_r9 + 0x44);
        if (iVar11 != 0) goto code_r0x0c0b3faa;
      }
      piVar10 = piVar10 + 1;
      uVar3 = *(int *)(unaff_r7 + 0x1c) + uVar3;
    } while( true );
  }
  iVar9 = *(int *)(unaff_r9 + 0x3c);
  goto code_r0x0c0b3f3c;
code_r0x0c0b3faa:
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r9 + 0x3c);
code_r0x0c0b3e4a:
  uVar2 = *(int *)(unaff_r7 + 0x1c) + uVar3;
  uVar12 = *(int *)(unaff_r7 + 0x24) - *(int *)(unaff_r7 + 0x44) * (iVar11 + -1);
  uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
  *(uint *)(unaff_r7 + 0x3c) = uVar2 / uVar4 + *(int *)(unaff_r7 + 0x38) + -1;
  *(uint *)(unaff_r7 + 0x40) = uVar3 / uVar4 + *(int *)(unaff_r7 + 0x38);
  if (*(int *)(unaff_r7 + 0xc) == 1) goto code_r0x0c0b3f08;
  iVar5 = 0;
  *(int *)(unaff_r7 + 0x20) = iVar11;
  iVar11 = *(int *)(unaff_r7 + 0x28) + iVar11;
  *(int *)(unaff_r7 + 0x34) = iVar11 * 4;
  iVar6 = 0;
  iVar9 = *(int *)(unaff_r7 + 0x14);
  uVar3 = 0;
  iVar8 = *(int *)(unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0x28) = iVar11;
  *(uint *)(unaff_r7 + 0x30) = uVar12;
  *(int **)(unaff_r7 + 8) = piVar10;
  *(uint *)(unaff_r7 + 0x14) = uVar2;
  while( true ) {
    uVar4 = uVar3 / uVar7;
    uVar3 = *(uint *)(iVar9 + unaff_r5) & 0xf;
    if (uVar3 == 0) {
      iVar6 = iVar6 + 1;
    }
    else {
      iVar6 = iVar6 + uVar3;
    }
    uVar3 = *(int *)(unaff_r7 + 0x30) * iVar6;
    func_0x0c0a77c4(*(int *)(unaff_r9 + 0x38) + unaff_r5 * 4,uVar4 + iVar5 + iVar8,
                    *(undefined4 *)(unaff_r7 + 0x40),uVar3 / uVar7 + iVar5 + -1 + iVar8);
    unaff_r5 = unaff_r5 + 4;
    iVar5 = iVar5 + *(int *)(unaff_r7 + 0x44);
    if (*(int *)(unaff_r7 + 0x34) == unaff_r5) break;
    iVar9 = *(int *)(unaff_r9 + 0x3c);
  }
  iVar9 = *(int *)(unaff_r7 + 0x20);
  iVar11 = *(int *)(unaff_r7 + 8);
  uVar3 = *(uint *)(unaff_r7 + 0x14);
  goto code_r0x0c0b3efa;
code_r0x0c0b3f08:
  unaff_r8 = 0;
  *(int *)(unaff_r7 + 8) = iVar11;
  iVar11 = *(int *)(unaff_r7 + 0x28) + iVar11;
  *(int *)(unaff_r7 + 0x28) = iVar11;
  *(int *)(unaff_r7 + 0x30) = iVar11 * 4;
  unaff_r10 = 0;
  iVar9 = *(int *)(unaff_r7 + 0x14);
  unaff_r6 = 0;
  unaff_r11 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(unaff_r7 + 0x34) = uVar7;
  *(uint *)(unaff_r7 + 0x20) = uVar12;
  *(int **)(unaff_r7 + 4) = piVar10;
  *(uint *)(unaff_r7 + 0x14) = uVar2;
code_r0x0c0b3f3c:
  uVar3 = *(uint *)(iVar9 + unaff_r5) & 0xf;
  if (uVar3 == 0) {
    unaff_r10 = unaff_r10 + 1;
  }
  else {
    unaff_r10 = unaff_r10 + uVar3;
  }
  param_4 = unaff_r6 / *(uint *)(unaff_r7 + 0x34);
  unaff_r6 = *(int *)(unaff_r7 + 0x20) * unaff_r10;
  param_2 = unaff_r6 / *(uint *)(unaff_r7 + 0x34);
  unaff_r4 = *(int *)(unaff_r7 + 0x24);
  in_r12 = unaff_r8 + -1;
  iVar9 = *(int *)(unaff_r9 + 0x38);
  goto code_r0x0c0b3f6c;
}

