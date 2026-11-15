/* periodsuperior @ 0xc7c24d8 */

/* WARNING: Removing unreachable block (ram,0x0c7c229e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int periodsuperior(uint param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  
  param_1 = param_1 >> 0x16;
  if ((SBORROW4(param_1,0xc9)) || ((int)(param_1 - 200) < 0)) {
    *(undefined2 *)(param_2 + 0x10) = 0;
    if (-1 < unaff_r5 * 0x4000000 + -0xc9) {
      iVar6 = func_0x0c7c098c();
      if (iVar6 == 0) {
        func_0x0c7c1398(3,uRam0c7c25c4,uRam0c7c25a4,0x273);
      }
      return iVar6;
    }
    iVar6 = *(int *)(unaff_r6 + 4);
    param_1 = *(uint *)(unaff_r6 + 8);
    unaff_r5 = *(int *)(unaff_r6 + 0xc);
    unaff_r6 = unaff_r6 + 0x10;
    pcVar4 = *(char **)(iVar6 + 4);
    if (pcVar4 != (char *)0x0) {
      pcVar2 = *(char **)(unaff_r7 + 4);
      if (*pcVar4 != '\0') {
        pcVar2 = pcVar4;
      }
      *(char **)(unaff_r7 + 4) = pcVar2;
    }
    uVar7 = *(uint *)(iVar6 + 8);
    if (((int)uVar7 < 0) || (uVar3 = func_0x0c4c8604(*(undefined4 *)(unaff_r7 + 4)), uVar3 < uVar7))
    {
      iVar8 = 0;
      uVar5 = 0xca;
      iVar6 = iRam0c7c24d0;
    }
    else {
      iVar8 = func_0x0c7c02c8(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                              *(undefined4 *)(param_1 + 8),*(undefined4 *)(unaff_r7 + 4));
      if (iVar8 != 0) goto code_r0x0c7c242a;
      iVar6 = *piRam0c7c2514;
      uVar5 = 200;
      if (iVar6 == 0) {
        iVar6 = iRam0c7c251c;
      }
    }
code_r0x0c7c22c6:
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar6 = func_0x0c7a20f4(unaff_r5,*(int *)(param_1 + 0x14),iVar6,uVar5), iVar6 == 0)) {
      func_0x0c7c1398(3,uRam0c7c24ec,uRam0c7c24e4,0x25b);
    }
    if ((*(int *)(param_1 + 0x18) != 0) && (iVar6 = func_0x0c7a20f4(unaff_r5), iVar6 == 0))
    goto code_r0x0c7c239c;
  }
  else {
    iVar8 = func_0x0c7c05c0(*(undefined4 *)(param_1 + 8),param_2,unaff_r7 + 0x14,unaff_r7 + 0x13);
    if (iVar8 == 0) {
      iVar6 = *piRam0c7c2514;
      uVar5 = 200;
      if (iVar6 == 0) {
        iVar6 = iRam0c7c2518;
      }
      goto code_r0x0c7c22c6;
    }
code_r0x0c7c242a:
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar5 = 0;
      iVar6 = iRam0c7c24cc;
      goto code_r0x0c7c22c6;
    }
    func_0x0c7a10e0(unaff_r7 + 0x20,unaff_r6);
    cVar1 = *(char *)(unaff_r7 + 0x13);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
    func_0x0c7c1398(3,uRam0c7c24dc,_periodsuperior,0x68);
    if (cVar1 == '\0') {
      func_0x0c7a1024(unaff_r7 + 8,unaff_r6,iVar8,uVar5);
      uVar5 = extraout_r1_00;
    }
    else {
      func_0x0c7a1004(unaff_r7 + 8,unaff_r6,iVar8);
      uVar5 = extraout_r1;
    }
    func_0x0c7a1108(unaff_r6,uVar5,*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24)
                   );
    uVar9 = func_0x0c7a20f4(unaff_r5,*(undefined4 *)(param_1 + 0x10),unaff_r7 + 0x20);
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 == 0) {
      func_0x0c7c1398(3,uRam0c7c2510,uRam0c7c24e4,600);
      uVar5 = extraout_r1_01;
    }
    func_0x0c7a1124(unaff_r6,uVar5,*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24)
                   );
    if ((*(int *)(param_1 + 0x18) == 0) || (iVar6 = func_0x0c7a20f4(unaff_r5), iVar6 != 0)) {
      func_0x0c7a21b8(unaff_r5,*(undefined4 *)(param_1 + 0x10));
      func_0x0c7a21b8(unaff_r5,*(undefined4 *)(param_1 + 0x14));
      func_0x0c7a21b8(unaff_r5,*(undefined4 *)(param_1 + 0x18));
      goto code_r0x0c7c2384;
    }
code_r0x0c7c239c:
    func_0x0c7c1398(3,uRam0c7c24e8,uRam0c7c24e4,0x25f);
  }
  func_0x0c7a21b8(unaff_r5,*(undefined4 *)(param_1 + 0x10));
  func_0x0c7a21b8(unaff_r5,*(undefined4 *)(param_1 + 0x14));
  iVar6 = func_0x0c7a21b8(unaff_r5,*(undefined4 *)(param_1 + 0x18));
  if (iVar8 == 0) {
    return iVar6;
  }
code_r0x0c7c2384:
  iVar6 = func_0x0c13904c(iVar8);
  return iVar6;
}

