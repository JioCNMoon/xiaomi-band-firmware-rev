// FUN_0c887a04 @ 0xc887a04  (thumb)

/* WARNING: Possible PIC construction at 0x0c8868ee: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8868f2) */
/* WARNING: Removing unreachable block (ram,0x0c88691a) */
/* WARNING: Removing unreachable block (ram,0x0c88690a) */
/* WARNING: Removing unreachable block (ram,0x0c886926) */
/* WARNING: Removing unreachable block (ram,0x0c8869be) */
/* WARNING: Removing unreachable block (ram,0x0c88693c) */
/* WARNING: Removing unreachable block (ram,0x0c886946) */

void FUN_0c887a04(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  short sVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0xe0);
  if (uVar6 == 0) {
    return;
  }
  iVar12 = *(int *)(param_1 + 0xdc);
  if (param_2 == 0) {
    iVar11 = *(int *)(iVar12 + 8);
    iVar12 = func_0x0c596100(param_1,0,0x14);
    if (*(int *)(param_1 + 0xb8) < *(int *)(param_1 + 0xbc) + -1) {
      *(int *)(param_1 + 0x54c) = *(int *)(param_1 + 0x54c) + iVar11 + iVar12;
    }
    puVar3 = *(undefined4 **)(param_1 + 0xdc);
    iVar11 = puVar3[3];
    uVar1 = *puVar3;
    uVar4 = puVar3[1];
    uVar7 = puVar3[2];
    uVar9 = puVar3[3];
    uVar2 = puVar3[4];
    uVar5 = puVar3[5];
    func_0x0c597360(puVar3,puVar3 + 6,(*(ushort *)(param_1 + 0xe0) - 1) * 0x18);
    iVar12 = func_0x0c597430(*(undefined4 *)(param_1 + 0xdc),
                             (*(ushort *)(param_1 + 0xe0) - 1) * 0x18);
    if (iVar12 != 0) {
      sVar8 = *(short *)(param_1 + 0xe0);
      *(int *)(param_1 + 0xdc) = iVar12;
      if (sVar8 != 0) {
        sVar8 = sVar8 + -1;
      }
      *(short *)(param_1 + 0xe0) = sVar8;
      if (iVar11 != 0) {
        puVar3 = (undefined4 *)func_0x0c5971d0(param_1 + 0xa8);
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c887b46;
        *puVar3 = uVar1;
        puVar3[1] = uVar4;
        puVar3[2] = uVar7;
        puVar3[3] = uVar9;
        puVar3[4] = uVar2;
        puVar3[5] = uVar5;
        goto LAB_0c887b24;
      }
    }
  }
  else {
    iVar10 = iVar12 + uVar6 * 0x18;
    iVar11 = *(int *)(iVar10 + -0xc);
    uVar1 = *(undefined4 *)(iVar10 + -0x18);
    uVar4 = *(undefined4 *)(iVar10 + -0x14);
    uVar7 = *(undefined4 *)(iVar10 + -0x10);
    uVar9 = *(undefined4 *)(iVar10 + -0xc);
    uVar2 = *(undefined4 *)(iVar10 + -8);
    uVar5 = *(undefined4 *)(iVar10 + -4);
    iVar12 = func_0x0c597430(iVar12,(uVar6 - 1) * 0x18);
    if (iVar12 != 0) {
      sVar8 = *(short *)(param_1 + 0xe0);
      *(int *)(param_1 + 0xdc) = iVar12;
      if (sVar8 != 0) {
        sVar8 = sVar8 + -1;
      }
      *(short *)(param_1 + 0xe0) = sVar8;
      if (iVar11 != 0) {
        puVar3 = (undefined4 *)func_0x0c5971d0(param_1 + 0xa8);
        if (puVar3 == (undefined4 *)0x0) {
LAB_0c887b46:
          (*(code *)0x1c02f83d)(iVar11);
          return;
        }
        *puVar3 = uVar1;
        puVar3[1] = uVar4;
        puVar3[2] = uVar7;
        puVar3[3] = uVar9;
        puVar3[4] = uVar2;
        puVar3[5] = uVar5;
LAB_0c887b24:
        if (*(int *)(iVar11 + 4) == 0) {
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


