// FUN_0c2fdd54 @ 0xc2fdd54  (thumb)

int FUN_0c2fdd54(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  uVar5 = param_1[0x3e];
  iVar2 = param_1[0x17];
  iVar8 = *param_1;
  if (uVar5 != 0) {
    uVar3 = 0;
    do {
      lVar1 = (longlong)(iVar2 >> 6) * (longlong)*(int *)(*(int *)(iVar8 + 0x2c0) + uVar3 * 4);
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      *(uint *)(param_1[0x3f] + uVar3 * 4) =
           (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
      uVar5 = param_1[0x3e];
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar5);
  }
  iVar7 = param_1[0x4b];
  iVar2 = FUN_0c2fdb20(iVar7,iVar8,param_1,uVar5,param_4);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar7 + 0x1b0) = 0;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(undefined1 *)(iVar7 + 0x1ec) = 0;
    *(undefined1 *)(iVar7 + 0x235) = param_2;
    uVar6 = *(undefined4 *)(iVar8 + 0x2b4);
    uVar4 = *(undefined4 *)(iVar8 + 0x2b8);
    *(undefined4 *)(iVar7 + 0x1d0) = 0;
    *(undefined4 *)(iVar7 + 0x1d4) = 0;
    *(undefined4 *)(iVar7 + 0x1c8) = uVar4;
    *(undefined4 *)(iVar7 + 0x1cc) = uVar6;
    if (*(int *)(iVar8 + 0x2b4) != 0) {
      *(undefined4 *)(iVar7 + 0x168) = uVar4;
      *(undefined4 *)(iVar7 + 0x16c) = 0;
      *(undefined4 *)(iVar7 + 0x170) = uVar6;
      *(undefined4 *)(iVar7 + 0x164) = 2;
      iVar2 = (**(code **)(iVar8 + 0x2c4))(iVar7);
    }
    param_1[0x4d] = iVar2;
    *(undefined4 *)(iVar7 + 0x126) = 0x4000;
    *(undefined4 *)(iVar7 + 0x12a) = 0x4000;
    *(undefined4 *)(iVar7 + 0x12e) = 0x4000;
    *(undefined4 *)(iVar7 + 0x15c) = 0x10001;
    *(undefined4 *)(iVar7 + 0x120) = 0;
    *(undefined2 *)(iVar7 + 0x124) = 0;
    *(undefined2 *)(iVar7 + 0x160) = 1;
    *(undefined4 *)(iVar7 + 0x134) = 1;
    func_0x0c595e30(param_1 + 0x2d,iVar7 + 0x120,0x44);
    param_1[0x1f] = *(int *)(iVar7 + 400);
    param_1[0x22] = *(int *)(iVar7 + 0x19c);
    param_1[0x25] = *(int *)(iVar7 + 0x1a8);
    param_1[0x26] = *(int *)(iVar7 + 0x1ac);
    iVar8 = *(int *)(iVar7 + 0x1c4);
    param_1[0x27] = *(int *)(iVar7 + 0x1c0);
    param_1[0x28] = iVar8;
    iVar8 = *(int *)(iVar7 + 0x1cc);
    param_1[0x29] = *(int *)(iVar7 + 0x1c8);
    param_1[0x2a] = iVar8;
    iVar8 = *(int *)(iVar7 + 0x1d4);
    param_1[0x2b] = *(int *)(iVar7 + 0x1d0);
    param_1[0x2c] = iVar8;
  }
  return iVar2;
}


