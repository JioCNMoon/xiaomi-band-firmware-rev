// sc7061_wdt_enable @ 0xc90246d  (thumb)

/* WARNING: Possible PIC construction at 0x0c9024ec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9024f0) */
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

void sc7061_wdt_enable(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  uint unaff_r4;
  char *unaff_r5;
  char *pcVar7;
  undefined1 *unaff_r7;
  int iVar8;
  undefined4 unaff_lr;
  undefined1 auStack_1a0 [368];
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined1 auStack_24 [4];
  
  uVar4 = _DAT_0c90255c;
  uVar3 = _DAT_0c902550;
  uVar2 = _DAT_0c902548;
  if ((param_1 == 0) || (pcVar7 = *(char **)(param_1 + 0x114), pcVar7 == (char *)0x0)) {
    uStack_30 = _DAT_0c90254c;
    uStack_2c = 0x3d;
    func_0x0ca4ef40(3,0,_DAT_0c902558,_DAT_0c902550);
    return;
  }
  if ((*pcVar7 == '\x02') && (pcVar7[1] == '=')) {
    uStack_28 = (uint)*(ushort *)(pcVar7 + 8);
    if ((*(short *)(pcVar7 + 2) == 4) && (uStack_28 == 0x2a)) {
      iVar6 = *(int *)(pcVar7 + 0x14);
      if ((iVar6 != 0) && (*(short *)(pcVar7 + 0x10) != 0)) {
        unaff_r4 = 0;
        iVar8 = 0;
        do {
          uStack_2c = (uint)*(byte *)(iVar6 + unaff_r4);
          uStack_30 = uVar4;
          func_0x0ca4ef40(6,0,uVar2,uVar3);
          iVar6 = func_0x0c9019c8(*(undefined1 *)(*(int *)(pcVar7 + 0x14) + unaff_r4),0);
          unaff_r4 = unaff_r4 + 1;
          if (iVar6 == 0) {
            if ((uint)*(ushort *)(pcVar7 + 0x10) <= (unaff_r4 & 0xffff)) goto LAB_0c9024e8;
          }
          else {
            iVar8 = iVar6;
            if ((uint)*(ushort *)(pcVar7 + 0x10) <= (unaff_r4 & 0xffff)) goto LAB_0c9024e8;
          }
          iVar6 = *(int *)(pcVar7 + 0x14);
        } while( true );
      }
      uVar5 = 2;
      goto SUB_0c9017cc;
    }
    uStack_30 = _DAT_0c90254c;
    uStack_2c = 0x3d;
    func_0x0ca4ef40(3,0,_DAT_0c902554,_DAT_0c902550);
  }
  return;
LAB_0c9024e8:
  uVar5 = (undefined1)iVar8;
  unaff_lr = 0xc9024f1;
  unaff_r5 = pcVar7;
  unaff_r7 = auStack_24 + 4;
  register0x00000054 = (BADSPACEBASE *)&uStack_30;
SUB_0c9017cc:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(char **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar1 = (undefined1 *)((int)register0x00000054 + -0x170);
  func_0x0c596e18(puVar1,0,0x160);
  *(undefined2 *)((int)register0x00000054 + -0x168) = 0x2b;
  *puVar1 = 2;
  *(undefined1 *)((int)register0x00000054 + -0x160) = uVar5;
  *(undefined1 *)((int)register0x00000054 + -0x16f) = 0x3d;
  *(undefined2 *)((int)register0x00000054 + -0x16e) = 4;
  iVar6 = func_0x0c8ee6ac(puVar1,0);
  if (iVar6 < 0) {
    *(undefined4 *)((int)register0x00000054 + -0x178) = _DAT_0c901824;
    *(undefined4 *)((int)register0x00000054 + -0x174) = 0x3d;
    func_0x0ca4ef40(3,0,_DAT_0c90182c,_DAT_0c901828);
    return;
  }
  return;
}


