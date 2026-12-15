// page_phone_pair @ 0xc71c5a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_phone_pair(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  undefined1 auStack_8c [53];
  undefined1 uStack_57;
  undefined2 auStack_54 [26];
  undefined1 uStack_1f;
  int iStack_1c;
  
  uVar3 = _DAT_0c71c838;
  uVar2 = _DAT_0c71c814;
  uVar6 = _DAT_0c71c810;
  puVar1 = _DAT_0c71c80c;
  if (*(int *)(param_1 + 0x118) == 0) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x114);
  if (*(char *)(iVar9 + 4) != '\x05') {
    return;
  }
  if (*(char *)(iVar9 + 5) == '\0') {
    uVar7 = *_DAT_0c71c80c;
    iVar9 = *(int *)(iVar9 + 8) + *_DAT_0c71c808;
    *_DAT_0c71c808 = iVar9;
    if (uVar7 == 0) {
      uVar7 = 1;
      *puVar1 = 1;
    }
    uVar6 = _DAT_0c71c810;
    uVar7 = (uint)(iVar9 * 100) / uVar7;
    if (99 < uVar7) {
      uVar7 = 100;
    }
    auStack_54[0] = (undefined2)uVar7;
    func_0x0c71d1ac(2,auStack_54);
    func_0x0ca4ef40(6,0,_DAT_0c71c818,_DAT_0c71c814,uVar6,uVar7);
    if (*_DAT_0c71c81c == 0) {
      pcVar8 = (char *)*_DAT_0c71c820;
      pcVar10 = _DAT_0c71c824;
      if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
        pcVar10 = pcVar8;
      }
      func_0x0ca4ef40(6,0,_DAT_0c71c828,_DAT_0c71c814,uVar6,pcVar10);
      return;
    }
    if ((((*(int *)(_DAT_0c71c81c + 2) == 0) || (iVar9 = *_DAT_0c71c830, iVar9 < 1)) ||
        ((int)(uint)*_DAT_0c71c81c < iVar9)) ||
       ((pcVar10 = *(char **)(*(int *)(_DAT_0c71c81c + 2) + iVar9 * 0xc + -0xc),
        pcVar10 == (char *)0x0 || (*pcVar10 == '\0')))) {
      pcVar10 = (char *)*_DAT_0c71c820;
      if ((pcVar10 != (char *)0x0) && (*pcVar10 == '\0')) {
        pcVar10 = (char *)0x0;
      }
    }
    else {
      iVar9 = func_0x0ca4eed4(pcVar10,0x2f);
      if (iVar9 != 0) {
        pcVar10 = (char *)(iVar9 + 1);
      }
    }
    func_0x0c71c264(pcVar10);
    return;
  }
  if (*(char *)(iVar9 + 5) != '\x01') {
    uVar7 = *_DAT_0c71c80c;
    if (uVar7 == 0) {
      uVar7 = 1;
      *_DAT_0c71c80c = 1;
    }
    uVar6 = _DAT_0c71c810;
    uVar7 = (uint)((*(int *)(iVar9 + 8) + *_DAT_0c71c808) * 100) / uVar7;
    if (uVar7 < 0x65) {
      auStack_54[0] = (undefined2)uVar7;
      func_0x0c71d1ac(2,auStack_54);
      func_0x0ca4ef40(6,0,_DAT_0c71c82c,_DAT_0c71c814,uVar6,uVar7,*(undefined4 *)(iVar9 + 8));
      return;
    }
    return;
  }
  *_DAT_0c71c834 = 0;
  func_0x0ca4ef40(6,0,uVar3,uVar2,uVar6);
  if (((*(int *)(_DAT_0c71c81c + 2) == 0) || (iVar9 = *_DAT_0c71c830, iVar9 < 1)) ||
     (((int)(uint)*_DAT_0c71c81c < iVar9 ||
      ((pcVar10 = *(char **)(*(int *)(_DAT_0c71c81c + 2) + iVar9 * 0xc + -0xc),
       pcVar10 == (char *)0x0 || (*pcVar10 == '\0')))))) {
    pcVar10 = (char *)*_DAT_0c71c820;
    if ((pcVar10 == (char *)0x0) || (*pcVar10 == '\0')) goto SUB_0c597040;
  }
  else {
    iVar9 = func_0x0ca4eed4(pcVar10,0x2f);
    if (iVar9 != 0) {
      pcVar10 = (char *)(iVar9 + 1);
    }
  }
  func_0x0c596e18(auStack_8c,0,0x36);
  func_0x0ca4ecfc(auStack_8c,pcVar10,0x36);
  iVar9 = func_0x0ca46f2c(_DAT_0c71c840,_DAT_0c71c83c);
  if (iVar9 != 0) {
    do {
      iVar5 = func_0x0ca47178(auStack_54,0x3c,1,iVar9);
      if (iVar5 != 1) {
        func_0x0ca47014(iVar9);
        goto LAB_0c71c766;
      }
      uStack_1f = 0;
      uStack_57 = 0;
      iVar4 = func_0x0c597140(auStack_54,auStack_8c);
      iVar5 = iStack_1c;
    } while (iVar4 != 0);
    func_0x0ca47014(iVar9);
    if (iVar5 == 1) goto SUB_0c597040;
  }
LAB_0c71c766:
  func_0x0c596e18(auStack_54,0,0x3c);
  func_0x0ca4ecfc(auStack_54,auStack_8c,0x36);
  iStack_1c = 1;
  iVar9 = func_0x0ca46f2c(_DAT_0c71c840,_DAT_0c71c844);
  if (iVar9 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c71c854,_DAT_0c71c814,_DAT_0c71c850);
  }
  else {
    func_0x0ca47704(auStack_54,0x3c,1,iVar9);
    func_0x0ca47014(iVar9);
  }
  if (*_DAT_0c71c848 != '\0') {
    func_0x0c71d1ac(0,0xc);
    func_0x0c71d1ac(0,0xb);
  }
SUB_0c597040:
  uVar6 = func_0x0c596ed8(_DAT_0c71c84c,300,0);
                    /* WARNING: Could not recover jumptable at 0x0c597040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c597044)(uVar6,1);
  return;
}


