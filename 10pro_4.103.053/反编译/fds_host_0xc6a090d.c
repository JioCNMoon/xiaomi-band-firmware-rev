// fds_host @ 0xc6a090d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fds_host(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  char acStack_60 [8];
  undefined1 auStack_58 [68];
  
  piVar2 = _DAT_0c6a0ac8;
  piVar7 = (int *)*_DAT_0c6a0ac8;
  if (piVar7 == (int *)0x0) {
    return;
  }
  if ((char)piVar7[7] == '\0') {
    return;
  }
  if (*piVar7 == 0) {
    return;
  }
  pcVar3 = (char *)func_0x0c595db0(param_2);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    func_0x0c5f6660(*(undefined4 *)(*(int *)*piVar2 + 0xc),0,_DAT_0c6a0acc,_DAT_0c6a0ad0);
    func_0x0c597290(*(undefined4 *)(*(int *)*piVar2 + 0xc),5,0,0xffffffa3);
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c596cf4)(*(undefined4 *)(*(int *)*piVar2 + 0x10),1);
    return;
  }
  func_0x0c5f6660(*(undefined4 *)(*(int *)*piVar2 + 0xc),0,_DAT_0c6a0ad4);
  func_0x0c597290(*(undefined4 *)(*(int *)*piVar2 + 0xc),5,0,0xffffffa3);
  iVar14 = *(int *)(*(int *)*piVar2 + 0x14);
  if (iVar14 != 0) {
    return;
  }
  func_0x0c5964b8(*(undefined4 *)(*(int *)*piVar2 + 0x10),1);
  func_0x0ca4fa14(&uStack_70);
  func_0x0c596e18(auStack_58,0,0x40);
  uVar6 = *(uint *)(pcVar3 + 4);
  if ((int)(-(uint)(uVar6 < uStack_70) - iStack_6c) < 0 ==
      (SBORROW4(0,iStack_6c) != SBORROW4(-iStack_6c,(uint)(uVar6 < uStack_70)))) {
LAB_0c6a0a38:
    uVar12 = *(undefined4 *)(*(int *)*piVar2 + 0x10);
    uVar4 = func_0x0ca41974(*_DAT_0c6a0ae4);
    func_0x0c5973b8(uVar12,_DAT_0c6a0acc,uVar4);
  }
  else {
    uVar8 = uStack_70 - uVar6;
    uVar5 = iStack_6c - (uint)(uStack_70 < uVar6);
    if ((int)uVar5 < (int)(uint)(uVar8 < 0xe10)) {
      if ((int)uVar5 < (int)(uint)(uVar8 < 0x3c)) goto LAB_0c6a0a38;
      uVar6 = uVar8 + uVar5 + (uint)CARRY4(uVar8,uVar5);
      uVar6 = uVar6 + (uint)((ulonglong)_DAT_0c6a0ad8 * (ulonglong)uVar6 >> 0x23) * -0xf;
      uVar9 = uVar8 - uVar6;
      lVar1 = (ulonglong)uVar9 * (ulonglong)_DAT_0c6a0adc;
      uVar6 = (uint)lVar1 >> 2 |
              (_DAT_0c6a0adc * (uVar5 - (uVar8 < uVar6)) + uVar9 * -0x11111112 +
              (int)((ulonglong)lVar1 >> 0x20)) * 0x40000000;
      uVar4 = func_0x0ca41990(*_DAT_0c6a0ae0,_DAT_0c6a0ae0[1],uVar6);
      func_0x0ca46938(auStack_58,0x3f,uVar4,uVar6);
    }
    else {
      uStack_68 = uVar6;
      iStack_64 = iVar14;
      iVar14 = func_0x0ca52f6c(&uStack_68);
      func_0x0c9005fc(acStack_60,10);
      if (acStack_60[0] == '\x01') {
        iVar10 = *(int *)(iVar14 + 8);
        iVar13 = iVar10 + ((int)((longlong)_DAT_0c6a0aec * (longlong)iVar10 >> 0x21) -
                          (iVar10 >> 0x1f)) * -0xc;
        if (iVar13 == 0) {
          iVar13 = 0xc;
        }
        if (iVar10 < 0xc) {
          puVar11 = _DAT_0c6a0af4;
        }
        else {
          puVar11 = _DAT_0c6a0af0;
        }
        uVar4 = func_0x0ca41974(*puVar11,(int)((longlong)_DAT_0c6a0aec * (longlong)iVar10));
        func_0x0c5973b8(*(undefined4 *)(*(int *)*piVar2 + 0x10),uVar4,iVar13,
                        *(undefined4 *)(iVar14 + 4));
        return;
      }
      uVar4 = func_0x0ca41974(*_DAT_0c6a0ae8);
      func_0x0ca46938(auStack_58,0x3f,uVar4,*(undefined4 *)(iVar14 + 8),*(undefined4 *)(iVar14 + 4))
      ;
    }
    func_0x0c5973b8(*(undefined4 *)(*(int *)*piVar2 + 0x10),_DAT_0c6a0acc,auStack_58);
  }
  return;
}


