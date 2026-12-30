// FUN_0c2a0540 @ 0xc2a0540  (thumb)

int FUN_0c2a0540(int param_1,int param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined1 unaff_r5;
  int iVar5;
  int unaff_r8;
  
  while( true ) {
    *(uint *)(param_2 + param_3 * 4) = param_4;
    param_3 = param_3 + 1;
    if (*(uint *)(unaff_r4 + 0xf8) <= param_3) break;
    lVar1 = (longlong)param_1 * (longlong)*(int *)(*(int *)(unaff_r8 + 0x2c0) + param_3 * 4);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    param_4 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    param_2 = *(int *)(unaff_r4 + 0xfc);
  }
  iVar5 = *(int *)(unaff_r4 + 300);
  iVar2 = FUN_0c2a02cc(iVar5);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar5 + 0x1b0) = 0;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined1 *)(iVar5 + 0x1ec) = 0;
    *(undefined1 *)(iVar5 + 0x235) = unaff_r5;
    uVar4 = *(undefined4 *)(unaff_r8 + 0x2b4);
    uVar3 = *(undefined4 *)(unaff_r8 + 0x2b8);
    *(undefined4 *)(iVar5 + 0x1d0) = 0;
    *(undefined4 *)(iVar5 + 0x1d4) = 0;
    *(undefined4 *)(iVar5 + 0x1c8) = uVar3;
    *(undefined4 *)(iVar5 + 0x1cc) = uVar4;
    if (*(int *)(unaff_r8 + 0x2b4) != 0) {
      *(undefined4 *)(iVar5 + 0x168) = uVar3;
      *(undefined4 *)(iVar5 + 0x16c) = 0;
      *(undefined4 *)(iVar5 + 0x170) = uVar4;
      *(undefined4 *)(iVar5 + 0x164) = 2;
      iVar2 = (**(code **)(unaff_r8 + 0x2c4))(iVar5);
    }
    *(int *)(unaff_r4 + 0x134) = iVar2;
    *(undefined4 *)(iVar5 + 0x126) = 0x4000;
    *(undefined4 *)(iVar5 + 0x12a) = 0x4000;
    *(undefined4 *)(iVar5 + 0x12e) = 0x4000;
    *(undefined4 *)(iVar5 + 0x15c) = 0x10001;
    *(undefined4 *)(iVar5 + 0x120) = 0;
    *(undefined2 *)(iVar5 + 0x124) = 0;
    *(undefined2 *)(iVar5 + 0x160) = 1;
    *(undefined4 *)(iVar5 + 0x134) = 1;
    func_0x0c4c8db0(unaff_r4 + 0xb4,iVar5 + 0x120,0x44);
    *(undefined4 *)(unaff_r4 + 0x7c) = *(undefined4 *)(iVar5 + 400);
    *(undefined4 *)(unaff_r4 + 0x88) = *(undefined4 *)(iVar5 + 0x19c);
    *(undefined4 *)(unaff_r4 + 0x94) = *(undefined4 *)(iVar5 + 0x1a8);
    *(undefined4 *)(unaff_r4 + 0x98) = *(undefined4 *)(iVar5 + 0x1ac);
    uVar3 = *(undefined4 *)(iVar5 + 0x1c4);
    *(undefined4 *)(unaff_r4 + 0x9c) = *(undefined4 *)(iVar5 + 0x1c0);
    *(undefined4 *)(unaff_r4 + 0xa0) = uVar3;
    uVar3 = *(undefined4 *)(iVar5 + 0x1cc);
    *(undefined4 *)(unaff_r4 + 0xa4) = *(undefined4 *)(iVar5 + 0x1c8);
    *(undefined4 *)(unaff_r4 + 0xa8) = uVar3;
    uVar3 = *(undefined4 *)(iVar5 + 0x1d4);
    *(undefined4 *)(unaff_r4 + 0xac) = *(undefined4 *)(iVar5 + 0x1d0);
    *(undefined4 *)(unaff_r4 + 0xb0) = uVar3;
  }
  return iVar2;
}


