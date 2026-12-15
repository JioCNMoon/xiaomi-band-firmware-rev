// FUN_0c8875e0 @ 0xc8875e0  (thumb)

void FUN_0c8875e0(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
  if (-1 < iVar3) {
    bVar1 = *(byte *)(param_1 + 0xd9);
    uVar4 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      iVar7 = *(int *)(param_1 + 0xdc);
      *(byte *)(param_1 + 0xd9) = bVar1 | 4;
      if ((iVar7 != 0) && (uVar2 = *(ushort *)(param_1 + 0xe0), uVar2 != 0)) {
        *(uint *)(param_1 + 0xdc) = uVar4;
        *(short *)(param_1 + 0xe0) = (short)uVar4;
        do {
          if (*(int *)(iVar7 + 0xc + uVar4 * 4) != 0) {
            func_0x0c597748();
          }
          uVar4 = uVar4 + 6;
        } while ((uint)uVar2 * 6 != uVar4);
        func_0x0c596b38(iVar7);
      }
      iVar7 = 0;
      *(int *)(param_1 + 0xb4) = param_2;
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
          iVar7 = 0;
          iVar5 = 0;
          iVar6 = 0;
          iVar3 = 0;
          if (0 < param_2) {
            do {
              iVar3 = FUN_0c887240(param_1,iVar5);
              iVar5 = iVar5 + 1;
              iVar6 = iVar6 + iVar3;
            } while (param_2 != iVar5);
            iVar7 = -iVar6;
            iVar3 = iVar6;
          }
        }
        else {
          iVar3 = (**(code **)(param_1 + 0xa0))(param_1,*(undefined4 *)(param_1 + 0x7c));
          iVar7 = -iVar3;
        }
        *(int *)(param_1 + 0x54c) = iVar3;
        *(int *)(param_1 + 0xc4) = iVar3;
        *(int *)(param_1 + 0xcc) = iVar7;
        *(int *)(*(int *)(param_1 + 8) + 0x28) = iVar7;
        *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb4);
        FUN_0c886db4(param_1);
        func_0x0c5974f0(param_1);
        while (*(int *)(param_1 + 0xb8) < *(int *)(param_1 + 0xbc) + -1) {
          *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
          FUN_0c886db4(param_1);
          func_0x0c5974f0(param_1);
          if (((*(ushort *)(param_1 + 0xe0) != 0) &&
              (iVar3 = *(int *)(*(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xe0) * 0x18
                               + -0xc), iVar3 != 0)) &&
             ((iVar7 = func_0x0c597298(iVar3), iVar7 == 0 ||
              ((*(int *)(iVar3 + 0x28) < *(int *)(iVar7 + 0x20) ||
               (*(int *)(iVar7 + 0x28) < *(int *)(iVar3 + 0x20))))))) break;
        }
        func_0x0c596558(param_1,0);
        while (0 < *(int *)(param_1 + 0xb4)) {
          *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
          FUN_0c886ebc(param_1);
          func_0x0c5974f0(param_1);
          if (((*(short *)(param_1 + 0xe0) != 0) &&
              (iVar3 = *(int *)(*(int *)(param_1 + 0xdc) + 0xc), iVar3 != 0)) &&
             ((iVar7 = func_0x0c597298(iVar3), iVar7 == 0 ||
              ((*(int *)(iVar3 + 0x28) < *(int *)(iVar7 + 0x20) ||
               (*(int *)(iVar7 + 0x28) < *(int *)(iVar3 + 0x20))))))) break;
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


