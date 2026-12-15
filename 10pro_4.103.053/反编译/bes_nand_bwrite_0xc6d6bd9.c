// bes_nand_bwrite @ 0xc6d6bd9  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d6dec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d6df0) */
/* WARNING: Removing unreachable block (ram,0x0c6d6df6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bes_nand_bwrite(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c6d6eb4,_DAT_0c6d6ea8,_DAT_0c6d6ea4);
    return;
  }
  if ((param_4 == 0) || (iVar2 = *(int *)(param_4 + 0x20), iVar2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c6d6ebc,_DAT_0c6d6ea8,_DAT_0c6d6ea4);
    return;
  }
  if ((int)(uint)*(ushort *)(iVar2 + 8) <= param_3) {
    func_0x0ca4ef40(3,0,_DAT_0c6d6eb8,_DAT_0c6d6ea8,_DAT_0c6d6ea4);
    return;
  }
  piVar3 = *(int **)(param_4 + 0xc);
  iVar6 = *(int *)(iVar2 + 0xc) + param_3 * 0x20;
  if (piVar3 == (int *)0x0) {
    iVar7 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = *piVar3;
    iVar7 = piVar3[1];
  }
  iVar1 = *(int *)(iVar6 + 0x18);
  iVar4 = *(int *)(iVar6 + 0x1c);
  if (iVar4 == _DAT_0c6d6e94 && iVar1 == _DAT_0c6d6ec4) {
    iVar1 = 0;
  }
  else if (iVar4 == _DAT_0c6d6e94 && iVar1 == _DAT_0c6d6ec4 + -0x2800000) {
    iVar1 = 1;
  }
  else if (iVar4 == _DAT_0c6d6e98 && iVar1 == _DAT_0c6d6ec8) {
    iVar1 = 2;
  }
  else if (iVar4 == _DAT_0c6d6e9c && iVar1 == _DAT_0c6d6ecc) {
    iVar1 = 3;
  }
  else if (iVar4 == _DAT_0c6d6ea0 && iVar1 == _DAT_0c6d6ed0) {
    iVar1 = 4;
  }
  else if (iVar4 == _DAT_0c6d6ea0 + -0x1c9 && iVar1 == _DAT_0c6d6ed0 + -0x3a800000) {
    iVar1 = 5;
  }
  else if (iVar4 == _DAT_0c6d6ea0 + -0x511e4 && iVar1 == _DAT_0c6d6ed4) {
    iVar1 = 6;
  }
  else if (iVar4 == _DAT_0c6d6ea0 + -0x51174 && iVar1 == _DAT_0c6d6ed8) {
    iVar1 = 7;
  }
  else if (iVar4 == _DAT_0c6d6ea0 + -0xc97c4 && iVar1 == _DAT_0c6d6ed8 + 0x1a800000) {
    iVar1 = 8;
  }
  else {
    if (iVar4 != _DAT_0c6d6ea0 + -0x3a6fc || iVar1 != _DAT_0c6d6edc) {
      uVar5 = _DAT_0c6d6ee0;
      goto LAB_0c6d6cdc;
    }
    iVar1 = 9;
  }
  uVar5 = *(undefined4 *)(_DAT_0c6d6ec0 + iVar1 * 0x10 + 8);
LAB_0c6d6cdc:
  if ((*(char *)(param_4 + 0x11) == '\0') ||
     (*(int *)(iVar6 + 4) == iVar7 && *(int *)(*(int *)(iVar2 + 0xc) + param_3 * 0x20) == iVar8)) {
    uStack_34 = func_0x0c5f77ac(param_2);
    uStack_38 = func_0x0c5f7758(param_2);
    func_0x0c5f7a38(param_2);
    func_0x0ca4ef40(6,0,_DAT_0c6d6eac,_DAT_0c6d6ea8,_DAT_0c6d6ea4,param_3,*(undefined4 *)(iVar6 + 8)
                   );
    func_0x0c5f7534(param_2,uVar5,*(undefined4 *)(iVar6 + 8),0,0,0);
    func_0x0c5964a8(param_2,_DAT_0c6d6eb0);
    func_0x0c595e50(param_2,_DAT_0c6d6eb0,7,param_4);
    uVar5 = 0xff;
  }
  else {
    uStack_34 = func_0x0c5f77ac(param_2);
    uStack_38 = func_0x0c5f7758(param_2);
    func_0x0c5f7a38(param_2);
    func_0x0ca4ef40(6,0,_DAT_0c6d6eac,_DAT_0c6d6ea8,_DAT_0c6d6ea4,param_3,*(undefined4 *)(iVar6 + 8)
                   );
    func_0x0c5f7534(param_2,uVar5,*(undefined4 *)(iVar6 + 8),0,0,0);
    func_0x0c5964a8(param_2,_DAT_0c6d6eb0);
    func_0x0c595e50(param_2,_DAT_0c6d6eb0,7,param_4);
    uVar5 = 0x66;
  }
  *(int *)(param_2 + 0x18) = param_3;
  func_0x0c596868(uStack_34,uVar5,0);
                    /* WARNING: Could not recover jumptable at 0x0c596790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596794)(uStack_38,uVar5,0);
  return;
}


