/* exponentialInOut @ 0xc3aa4a0 */

/* WARNING: Instruction at (ram,0x0c3aa4a2) overlaps instruction at (ram,0x0c3aa4a0)
    */

undefined4 exponentialInOut(void)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint *unaff_r4;
  int iVar7;
  uint unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  char *unaff_r9;
  undefined1 unaff_r10;
  char *pcVar8;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr5;
  
  func_0x0cb364a2();
  uVar9 = coprocessor_movefromRt(9,7,0,in_cr5,in_cr0);
code_r0x0c3aa4a8:
  *(uint *)(unaff_r7 + 0xc) = uVar9 + 1;
code_r0x0c3aa4ae:
  if (*(uint *)(*(int *)(unaff_r7 + 0x10) + 4) <= *(uint *)(unaff_r7 + 0xc)) {
code_r0x0c3aa43e:
    return *(undefined4 *)(unaff_r7 + 0x10);
  }
  unaff_r5 = unaff_r5 + 1;
  if (unaff_r5 != 0) {
    pcVar8 = (char *)*unaff_r6;
    goto code_r0x0c3aa404;
  }
  *unaff_r4 = 0;
  *unaff_r6 = unaff_r9;
  pcVar8 = unaff_r9;
  do {
    cVar1 = *pcVar8;
    while( true ) {
      if (cVar1 == '\0') goto code_r0x0c3aa43e;
      puVar2 = (undefined1 *)func_0x0c130890(pcVar8);
      uVar9 = *unaff_r4 + 1;
      *unaff_r4 = uVar9;
      if (puVar2 == (undefined1 *)0x0) break;
      pcVar3 = puVar2 + 2;
      *puVar2 = unaff_r10;
      *unaff_r6 = pcVar3;
      if (unaff_r5 <= uVar9) goto code_r0x0c3aa3f6;
      if (*(int *)(unaff_r7 + 0x14) <= (int)pcVar3 - (int)unaff_r9) goto code_r0x0c3aa43e;
      cVar1 = *pcVar3;
      pcVar8 = pcVar3;
    }
    *unaff_r6 = 0;
    if (uVar9 < unaff_r5) {
      return *(undefined4 *)(unaff_r7 + 0x10);
    }
code_r0x0c3aa3f6:
    if (unaff_r5 == 1) {
      puVar2 = (undefined1 *)func_0x0c130c04(pcVar8,0x2c);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = unaff_r10;
      }
      iVar5 = func_0x0c12c1f4(pcVar8,0,10);
      iVar7 = iVar5 * 0xc + 8;
      *(int *)(unaff_r7 + 8) = iVar5;
      puVar4 = (undefined4 *)func_0x0c139020(iVar7,1);
      uVar6 = *(undefined4 *)(unaff_r7 + 8);
      *(undefined4 **)(unaff_r7 + 0x10) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        func_0x0c130d74(3,uRam0c3aa4f0,uRam0c3aa4ec,iVar7);
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        goto code_r0x0c3aa43e;
      }
      unaff_r5 = 2;
      *puVar4 = unaff_r9;
      puVar4[1] = uVar6;
      pcVar8 = (char *)*unaff_r6;
    }
    else {
      if (2 < unaff_r5) break;
      pcVar8 = (char *)*unaff_r6;
      unaff_r5 = unaff_r5 + 1;
    }
code_r0x0c3aa404:
    if (pcVar8 == (char *)0x0) goto code_r0x0c3aa43e;
  } while( true );
  uVar9 = *(uint *)(unaff_r7 + 0xc);
  iVar5 = func_0x0c3aa290(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 0x10),pcVar8,
                          uVar9 & 0xff);
  if (iVar5 == 0) goto code_r0x0c3aa4a8;
  goto code_r0x0c3aa4ae;
}

