// charge_state_handle_worker @ 0xc902781  (thumb)

/* WARNING: Possible PIC construction at 0x0c9027e6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9027ea) */
/* WARNING: Removing unreachable block (ram,0x0c9027ec) */
/* WARNING: Removing unreachable block (ram,0x0c90283e) */
/* WARNING: Removing unreachable block (ram,0x0c9027f2) */
/* WARNING: Removing unreachable block (ram,0x0c8f7474) */
/* WARNING: Removing unreachable block (ram,0x0c8f74f2) */
/* WARNING: Removing unreachable block (ram,0x0c8f748a) */
/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */
/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */
/* WARNING: Removing unreachable block (ram,0x0c8f74ce) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void charge_state_handle_worker(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *unaff_r4;
  char *pcVar4;
  undefined4 unaff_r5;
  undefined1 *unaff_r7;
  undefined4 unaff_lr;
  undefined1 auStack_1a8 [368];
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined1 auStack_28 [12];
  
  uVar3 = _DAT_0c90287c;
  if ((param_1 == 0) || (pcVar4 = *(char **)(param_1 + 0x114), pcVar4 == (char *)0x0)) {
    uStack_38 = _DAT_0c902888;
    uStack_34 = 0x3a;
    func_0x0ca4ef40(3,0,_DAT_0c902890,_DAT_0c902880);
    return;
  }
  if ((*pcVar4 == '\x02') && (pcVar4[1] == ':')) {
    uStack_30 = (uint)*(ushort *)(pcVar4 + 8);
    if ((*(short *)(pcVar4 + 2) == 4) && (uStack_30 == 0x28)) {
      uStack_30 = (uint)*(ushort *)(pcVar4 + 0x18);
      uStack_34 = (uint)(byte)pcVar4[0x10];
      uStack_38 = _DAT_0c90287c;
      func_0x0ca4ef40(6,0,_DAT_0c902884,_DAT_0c902880);
      if ((pcVar4[0x20] == '\0') || ((byte)pcVar4[0x21] != 6)) {
        uVar3 = func_0x0c902560(pcVar4 + 0x10);
        unaff_lr = 0xc9027eb;
        unaff_r4 = pcVar4;
        unaff_r5 = uVar3;
        unaff_r7 = auStack_28;
        register0x00000054 = (BADSPACEBASE *)&uStack_38;
      }
      else {
        uStack_38 = uVar3;
        uStack_34 = (uint)(byte)pcVar4[0x21];
        func_0x0ca4ef40(3,0,_DAT_0c902894,_DAT_0c902880);
        uVar3 = 2;
      }
      *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
      *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
      *(char **)((int)register0x00000054 + -0x10) = unaff_r4;
      puVar1 = (undefined1 *)((int)register0x00000054 + -0x170);
      func_0x0c596e18(puVar1,0,0x160);
      *(undefined2 *)((int)register0x00000054 + -0x168) = 0x2b;
      *puVar1 = 2;
      *(char *)((int)register0x00000054 + -0x160) = (char)uVar3;
      *(undefined1 *)((int)register0x00000054 + -0x16f) = 0x3a;
      *(undefined2 *)((int)register0x00000054 + -0x16e) = 4;
      iVar2 = func_0x0c8ee6ac(puVar1,0);
      if (iVar2 < 0) {
        *(undefined4 *)((int)register0x00000054 + -0x178) = _DAT_0c901824;
        *(undefined4 *)((int)register0x00000054 + -0x174) = 0x3a;
        func_0x0ca4ef40(3,0,_DAT_0c90182c,_DAT_0c901828);
        return;
      }
      return;
    }
    uStack_38 = _DAT_0c902888;
    uStack_34 = 0x3a;
    func_0x0ca4ef40(3,0,_DAT_0c90288c,_DAT_0c902880);
  }
  return;
}


