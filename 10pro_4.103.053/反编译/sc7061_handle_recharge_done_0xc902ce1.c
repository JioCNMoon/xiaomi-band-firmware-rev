// sc7061_handle_recharge_done @ 0xc902ce1  (thumb)

/* WARNING: Possible PIC construction at 0x0c902d38: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c902d3c) */
/* WARNING: Removing unreachable block (ram,0x0c902db0) */
/* WARNING: Removing unreachable block (ram,0x0c902dbc) */
/* WARNING: Removing unreachable block (ram,0x0c902d60) */
/* WARNING: Removing unreachable block (ram,0x0c902d62) */
/* WARNING: Removing unreachable block (ram,0x0c901740) */
/* WARNING: Removing unreachable block (ram,0x0c9017b2) */
/* WARNING: Removing unreachable block (ram,0x0c90179c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sc7061_handle_recharge_done(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  char *unaff_r4;
  char *pcVar5;
  undefined4 unaff_r5;
  undefined1 *unaff_r7;
  undefined4 unaff_lr;
  undefined1 auStack_198 [368];
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined1 auStack_18 [4];
  
  uVar4 = _DAT_0c902df4;
  if ((param_1 == 0) || (pcVar5 = *(char **)(param_1 + 0x114), pcVar5 == (char *)0x0)) {
    uStack_28 = _DAT_0c902e08;
    uStack_24 = 0x2f;
    func_0x0ca4ef40(3,0,_DAT_0c902e18,_DAT_0c902df8);
    return;
  }
  if (*pcVar5 != '\x02') {
    return;
  }
  if (pcVar5[1] != '/') {
    return;
  }
  if ((*(short *)(pcVar5 + 2) != 4) || (*(ushort *)(pcVar5 + 8) != 0x27)) {
    uStack_28 = _DAT_0c902e08;
    uStack_24 = 0x2f;
    uStack_20 = (uint)*(ushort *)(pcVar5 + 8);
    func_0x0ca4ef40(3,0,_DAT_0c902e0c,_DAT_0c902df8);
    return;
  }
  uStack_24 = (uint)(byte)pcVar5[0x10];
  if (uStack_24 == 6) {
    uVar4 = _DAT_0c902e1c;
  }
  else {
    if (uStack_24 - 1 < 8) {
      uStack_20 = (uint)(byte)pcVar5[0x11];
      uStack_28 = _DAT_0c902df4;
      func_0x0ca4ef40(6,0,_DAT_0c902dfc,_DAT_0c902df8);
      func_0x0c901888(pcVar5 + 0x10);
      uVar3 = 0;
      unaff_lr = 0xc902d3d;
      unaff_r4 = pcVar5;
      unaff_r5 = uVar4;
      unaff_r7 = auStack_18;
      register0x00000054 = (BADSPACEBASE *)&uStack_28;
      goto SUB_0c9017cc;
    }
    uVar4 = _DAT_0c902e04;
  }
  uStack_28 = _DAT_0c902df4;
  func_0x0ca4ef40(3,0,uVar4,_DAT_0c902df8);
  uVar3 = 2;
SUB_0c9017cc:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(char **)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar1 = (undefined1 *)((int)register0x00000054 + -0x170);
  func_0x0c596e18(puVar1,0,0x160);
  *(undefined2 *)((int)register0x00000054 + -0x168) = 0x2b;
  *puVar1 = 2;
  *(undefined1 *)((int)register0x00000054 + -0x160) = uVar3;
  *(undefined1 *)((int)register0x00000054 + -0x16f) = 0x2f;
  *(undefined2 *)((int)register0x00000054 + -0x16e) = 4;
  iVar2 = func_0x0c8ee6ac(puVar1,0);
  if (iVar2 < 0) {
    *(undefined4 *)((int)register0x00000054 + -0x178) = _DAT_0c901824;
    *(undefined4 *)((int)register0x00000054 + -0x174) = 0x2f;
    func_0x0ca4ef40(3,0,_DAT_0c90182c,_DAT_0c901828);
    return;
  }
  return;
}


