// FUN_0c889fe8 @ 0xc889fe8  (thumb)

void FUN_0c889fe8(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar4 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
  if (*(char *)(param_1 + 0xd8) != '\0') {
    return;
  }
  iVar4 = iVar4 + -1;
  iVar3 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
  if (-1 < iVar3) {
    bVar1 = *(byte *)(param_1 + 0xd9);
    uVar5 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      iVar8 = *(int *)(param_1 + 0xdc);
      *(byte *)(param_1 + 0xd9) = bVar1 | 4;
      if ((iVar8 != 0) && (uVar2 = *(ushort *)(param_1 + 0xe0), uVar2 != 0)) {
        *(uint *)(param_1 + 0xdc) = uVar5;
        *(short *)(param_1 + 0xe0) = (short)uVar5;
        do {
          if (*(int *)(iVar8 + 0xc + uVar5 * 4) != 0) {
            func_0x0c597748();
          }
          uVar5 = uVar5 + 6;
        } while ((uint)uVar2 * 6 != uVar5);
        func_0x0c596b38(iVar8);
      }
      iVar8 = 0;
      *(int *)(param_1 + 0xb4) = iVar4;
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(int *)(param_1 + 0xbc) = iVar3;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 200) = 0;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      *(undefined4 *)(param_1 + 0x54c) = 0;
      if (iVar3 != 0) {
        iVar3 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
        if (iVar3 < 1) {
          iVar3 = 0;
        }
        else if (*(code **)(param_1 + 0xa0) == (code *)0x0) {
          iVar8 = 0;
          iVar6 = 0;
          iVar7 = 0;
          iVar3 = 0;
          if (0 < iVar4) {
            do {
              iVar3 = FUN_0c887240(param_1,iVar6);
              iVar6 = iVar6 + 1;
              iVar7 = iVar7 + iVar3;
            } while (iVar4 != iVar6);
            iVar8 = -iVar7;
            iVar3 = iVar7;
          }
        }
        else {
          iVar3 = (**(code **)(param_1 + 0xa0))(param_1,*(undefined4 *)(param_1 + 0x7c));
          iVar8 = -iVar3;
        }
        *(int *)(param_1 + 0x54c) = iVar3;
        *(int *)(param_1 + 0xc4) = iVar3;
        *(int *)(param_1 + 0xcc) = iVar8;
        *(int *)(*(int *)(param_1 + 8) + 0x28) = iVar8;
        *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb4);
        FUN_0c886db4(param_1);
        func_0x0c5974f0(param_1);
        while (*(int *)(param_1 + 0xb8) < *(int *)(param_1 + 0xbc) + -1) {
          *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
          FUN_0c886db4(param_1);
          func_0x0c5974f0(param_1);
          if (((*(ushort *)(param_1 + 0xe0) != 0) &&
              (iVar4 = *(int *)(*(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xe0) * 0x18
                               + -0xc), iVar4 != 0)) &&
             ((iVar3 = func_0x0c597298(iVar4), iVar3 == 0 ||
              ((*(int *)(iVar4 + 0x28) < *(int *)(iVar3 + 0x20) ||
               (*(int *)(iVar3 + 0x28) < *(int *)(iVar4 + 0x20))))))) break;
        }
        func_0x0c596558(param_1,0);
        while (0 < *(int *)(param_1 + 0xb4)) {
          *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
          FUN_0c886ebc(param_1);
          func_0x0c5974f0(param_1);
          if (((*(short *)(param_1 + 0xe0) != 0) &&
              (iVar4 = *(int *)(*(int *)(param_1 + 0xdc) + 0xc), iVar4 != 0)) &&
             ((iVar3 = func_0x0c597298(iVar4), iVar3 == 0 ||
              ((*(int *)(iVar4 + 0x28) < *(int *)(iVar3 + 0x20) ||
               (*(int *)(iVar3 + 0x28) < *(int *)(iVar4 + 0x20))))))) break;
        }
      }
      FUN_0c886868(param_1);
      *(byte *)(param_1 + 0xd9) = *(byte *)(param_1 + 0xd9) & 0xf9 | 2;
      (*(code *)0x1c02b969)(param_1);
      return;
    }
  }
  return;
}


