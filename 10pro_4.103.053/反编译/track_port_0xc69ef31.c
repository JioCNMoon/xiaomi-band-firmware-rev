// track_port @ 0xc69ef31  (thumb)

/* WARNING: Possible PIC construction at 0x0c69ef9e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c69efa2) */
/* WARNING: Removing unreachable block (ram,0x0c69efb2) */
/* WARNING: Removing unreachable block (ram,0x0c69efe2) */
/* WARNING: Removing unreachable block (ram,0x0c69efb6) */
/* WARNING: Removing unreachable block (ram,0x0c69efba) */
/* WARNING: Removing unreachable block (ram,0x0c69efc2) */
/* WARNING: Removing unreachable block (ram,0x0c597040) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_port(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_r4;
  int iVar7;
  undefined4 uVar8;
  int *unaff_r5;
  undefined4 unaff_r6;
  undefined1 *puVar9;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined1 *puVar10;
  undefined4 unaff_lr;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [4];
  
  piVar4 = _DAT_0c69eff8;
  if (param_1 == 0) {
    return;
  }
  puVar10 = auStack_20;
  puVar9 = auStack_18;
  piVar5 = (int *)*_DAT_0c69eff8;
  if (((piVar5 == (int *)0x0) || (*piVar5 == 0)) || (piVar5[4] == 0)) {
    return;
  }
  if (param_3 == 0) {
    *(undefined1 *)((int)piVar5 + 0xe) = 0;
    if (piVar5[2] != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(*piVar4 + 8) = 0;
    }
    func_0x0c65e884(0);
    if ((*(int *)*piVar4 != 0) && (*(int *)(*(int *)*piVar4 + 0x34) != 0)) {
      func_0x0c597748();
      *(undefined4 *)(*(int *)*piVar4 + 0x34) = 0;
    }
    bVar3 = false;
    uVar2 = 5;
    param_3 = unaff_r4;
    piVar4 = unaff_r5;
    puVar9 = unaff_r7;
    puVar10 = (undefined1 *)register0x00000054;
  }
  else {
    *(undefined1 *)((int)piVar5 + 0xe) = 1;
    func_0x0c65e884();
    if (*(char *)(*piVar4 + 0xc) != '\0') {
      *(undefined1 *)(*piVar4 + 0xc) = 0;
    }
    bVar3 = true;
    unaff_lr = 0xc69efa3;
    uVar2 = 4;
  }
  *(undefined4 *)(puVar10 + -4) = unaff_lr;
  *(undefined4 *)(puVar10 + -8) = unaff_r8;
  *(undefined1 **)(puVar10 + -0xc) = puVar9;
  *(undefined4 *)(puVar10 + -0x10) = unaff_r6;
  *(int **)(puVar10 + -0x14) = piVar4;
  *(int *)(puVar10 + -0x18) = param_3;
  piVar4 = (int *)*_DAT_0c69ec34;
  if (piVar4 == (int *)0x0) {
    uVar6 = _DAT_0c69ec10;
    uVar8 = _DAT_0c69ec0c;
  }
  else {
    if (piVar4[4] != 0) {
      iVar7 = *piVar4;
      if (iVar7 == 0) {
        return;
      }
      bVar1 = *(byte *)(iVar7 + 0x10);
      *(char *)(iVar7 + 0x10) = (char)uVar2;
      if (bVar1 != uVar2) {
        if (bVar1 == 4) {
          func_0x0c8a9ea4(_DAT_0c69edcc);
        }
        if (uVar2 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c69e8fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((uint)*(ushort *)(uVar2 * 2 + 0xc69e900) * 2 + 0xc69e900))();
          return;
        }
      }
      if (!bVar3) {
        return;
      }
      if (uVar2 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c69e952. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(uVar2 * 4 + 0xc69e958))();
        return;
      }
      return;
    }
    uVar6 = _DAT_0c69edd4;
    uVar8 = _DAT_0c69edd0;
  }
  *(undefined4 *)(puVar10 + -0x30) = uVar6;
  *(undefined4 *)(puVar10 + -0x2c) = uVar8;
  func_0x0ca4ef40(3,0,_DAT_0c69ec18,_DAT_0c69ec14);
  return;
}


