// FUN_0c887ce2 @ 0xc887ce2  (thumb)

/* WARNING: Possible PIC construction at 0x0c887e28: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8868ee: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c887e2c) */
/* WARNING: Removing unreachable block (ram,0x0c8868f2) */
/* WARNING: Removing unreachable block (ram,0x0c88691a) */
/* WARNING: Removing unreachable block (ram,0x0c88690a) */
/* WARNING: Removing unreachable block (ram,0x0c886926) */
/* WARNING: Removing unreachable block (ram,0x0c8869be) */
/* WARNING: Removing unreachable block (ram,0x0c88693c) */
/* WARNING: Removing unreachable block (ram,0x0c886946) */

void FUN_0c887ce2(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  
  puVar9 = *(undefined4 **)(param_1 + 0xdc);
  iVar11 = (param_4 + -1) * 0x18;
  if (param_2 == 0) {
    uVar1 = *puVar9;
    uVar3 = puVar9[1];
    uVar5 = puVar9[2];
    uVar7 = puVar9[3];
    uVar2 = puVar9[4];
    uVar4 = puVar9[5];
    iVar10 = puVar9[3];
    func_0x0c597360(puVar9,puVar9 + 6,iVar11);
    iVar11 = func_0x0c597430(*(undefined4 *)(param_1 + 0xdc),
                             (*(ushort *)(param_1 + 0xe0) - 1) * 0x18);
    if (iVar11 != 0) {
      *(int *)(param_1 + 0xdc) = iVar11;
      if (*(char *)(param_1 + 0x122) < '\x01') {
        *(undefined1 *)(param_1 + 0x122) = 0;
        FUN_0ca4ef40(3,0,0x2ccc1a4c,0x2ccc1a40);
      }
      else {
        *(char *)(param_1 + 0x122) = *(char *)(param_1 + 0x122) + -1;
      }
      sVar6 = *(short *)(param_1 + 0xe0);
      if (sVar6 != 0) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0xe0) = sVar6;
      if (iVar10 != 0) {
        puVar9 = (undefined4 *)func_0x0c5971d0(param_1 + 0xa8);
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = uVar1;
          puVar9[1] = uVar3;
          puVar9[2] = uVar5;
          puVar9[3] = uVar7;
          puVar9[4] = uVar2;
          puVar9[5] = uVar4;
          if (*(int *)(iVar10 + 4) == 0) {
            uVar1 = 0x8cc;
          }
          else {
            if (*(int *)(param_1 + 0xa4) != 0) {
              (*(code *)0x1c02b969)();
              return;
            }
            uVar1 = 0x8d1;
          }
          func_0x0c596c78(2,0x2ccc19f4,uVar1,0x2cdfa61c);
          return;
        }
SUB_0c597748:
        (*(code *)0x1c02f83d)(iVar10);
        return;
      }
    }
  }
  else {
    iVar10 = puVar9[param_4 * 6 + -3];
    uVar1 = puVar9[param_4 * 6 + -6];
    uVar3 = puVar9[param_4 * 6 + -5];
    uVar5 = puVar9[param_4 * 6 + -4];
    uVar7 = puVar9[param_4 * 6 + -3];
    uVar2 = puVar9[param_4 * 6 + -2];
    uVar4 = puVar9[param_4 * 6 + -1];
    iVar11 = func_0x0c597430(puVar9,iVar11);
    if (iVar11 != 0) {
      uVar8 = (uint)*(ushort *)(param_1 + 0xe0);
      *(int *)(param_1 + 0xdc) = iVar11;
      if (uVar8 != 0) {
        uVar8 = uVar8 - 1 & 0xffff;
      }
      *(short *)(param_1 + 0xe0) = (short)uVar8;
      if (iVar10 != 0) {
        puVar9 = (undefined4 *)func_0x0c5971d0(param_1 + 0xa8);
        if (puVar9 == (undefined4 *)0x0) goto SUB_0c597748;
        *puVar9 = uVar1;
        puVar9[1] = uVar3;
        puVar9[2] = uVar5;
        puVar9[3] = uVar7;
        puVar9[4] = uVar2;
        puVar9[5] = uVar4;
        FUN_0c8868d8(iVar10,*(undefined4 *)(param_1 + 0xa4));
        uVar8 = (uint)*(ushort *)(param_1 + 0xe0);
      }
      if ((int)uVar8 <= (int)*(char *)(param_1 + 0x122)) {
        *(char *)(param_1 + 0x122) = (char)uVar8 + -1;
        FUN_0ca4ef40(3,0,0x2ccc1a4c,0x2ccc1a40);
      }
    }
  }
  return;
}


