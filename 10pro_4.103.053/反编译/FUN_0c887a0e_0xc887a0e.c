// FUN_0c887a0e @ 0xc887a0e  (thumb)

/* WARNING: Possible PIC construction at 0x0c8868ee: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8868f2) */
/* WARNING: Removing unreachable block (ram,0x0c88691a) */
/* WARNING: Removing unreachable block (ram,0x0c88690a) */
/* WARNING: Removing unreachable block (ram,0x0c886926) */
/* WARNING: Removing unreachable block (ram,0x0c8869be) */
/* WARNING: Removing unreachable block (ram,0x0c88693c) */
/* WARNING: Removing unreachable block (ram,0x0c886946) */

void FUN_0c887a0e(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar11 = *(int *)(param_1 + 0xdc);
  if (param_2 == 0) {
    iVar10 = *(int *)(iVar11 + 8);
    iVar11 = func_0x0c596100(param_1,0,0x14);
    if (*(int *)(param_1 + 0xb8) < *(int *)(param_1 + 0xbc) + -1) {
      *(int *)(param_1 + 0x54c) = *(int *)(param_1 + 0x54c) + iVar10 + iVar11;
    }
    puVar3 = *(undefined4 **)(param_1 + 0xdc);
    iVar10 = puVar3[3];
    uVar1 = *puVar3;
    uVar4 = puVar3[1];
    uVar6 = puVar3[2];
    uVar8 = puVar3[3];
    uVar2 = puVar3[4];
    uVar5 = puVar3[5];
    func_0x0c597360(puVar3,puVar3 + 6,(*(ushort *)(param_1 + 0xe0) - 1) * 0x18);
    iVar11 = func_0x0c597430(*(undefined4 *)(param_1 + 0xdc),
                             (*(ushort *)(param_1 + 0xe0) - 1) * 0x18);
    if (iVar11 != 0) {
      sVar7 = *(short *)(param_1 + 0xe0);
      *(int *)(param_1 + 0xdc) = iVar11;
      if (sVar7 != 0) {
        sVar7 = sVar7 + -1;
      }
      *(short *)(param_1 + 0xe0) = sVar7;
      if (iVar10 != 0) {
        puVar3 = (undefined4 *)func_0x0c5971d0(param_1 + 0xa8);
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c887b46;
        *puVar3 = uVar1;
        puVar3[1] = uVar4;
        puVar3[2] = uVar6;
        puVar3[3] = uVar8;
        puVar3[4] = uVar2;
        puVar3[5] = uVar5;
        goto LAB_0c887b24;
      }
    }
  }
  else {
    iVar9 = iVar11 + param_3 * 0x18;
    iVar10 = *(int *)(iVar9 + -0xc);
    uVar1 = *(undefined4 *)(iVar9 + -0x18);
    uVar4 = *(undefined4 *)(iVar9 + -0x14);
    uVar6 = *(undefined4 *)(iVar9 + -0x10);
    uVar8 = *(undefined4 *)(iVar9 + -0xc);
    uVar2 = *(undefined4 *)(iVar9 + -8);
    uVar5 = *(undefined4 *)(iVar9 + -4);
    iVar11 = func_0x0c597430(iVar11,(param_3 + -1) * 0x18);
    if (iVar11 != 0) {
      sVar7 = *(short *)(param_1 + 0xe0);
      *(int *)(param_1 + 0xdc) = iVar11;
      if (sVar7 != 0) {
        sVar7 = sVar7 + -1;
      }
      *(short *)(param_1 + 0xe0) = sVar7;
      if (iVar10 != 0) {
        puVar3 = (undefined4 *)func_0x0c5971d0(param_1 + 0xa8);
        if (puVar3 == (undefined4 *)0x0) {
LAB_0c887b46:
          (*(code *)0x1c02f83d)(iVar10);
          return;
        }
        *puVar3 = uVar1;
        puVar3[1] = uVar4;
        puVar3[2] = uVar6;
        puVar3[3] = uVar8;
        puVar3[4] = uVar2;
        puVar3[5] = uVar5;
LAB_0c887b24:
        if (*(int *)(iVar10 + 4) == 0) {
          uVar1 = 0x8cc;
          uVar2 = 0x2cbda598;
        }
        else {
          if (*(int *)(param_1 + 0xa4) != 0) {
            (*(code *)0x1c02b969)();
            return;
          }
          uVar1 = 0x8d1;
          uVar2 = 0x2cbda5bc;
        }
        func_0x0c596c78(2,0x2ccc19f4,uVar1,0x2cdfa61c,uVar2);
        return;
      }
    }
  }
  return;
}


