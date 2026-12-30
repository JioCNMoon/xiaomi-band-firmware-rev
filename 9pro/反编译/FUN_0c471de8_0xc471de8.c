// FUN_0c471de8 @ 0xc471de8  (thumb)

void FUN_0c471de8(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  short sStack_20;
  short sStack_1e;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(param_1 + 4);
  }
  FUN_0c1c2cf2(param_1);
  if (iVar8 == 0) {
    uVar5 = 0x1002;
  }
  else {
    uVar5 = 0x3302;
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  uVar6 = *(uint *)(param_1 + 0x1c);
  if (iVar8 != 0) {
    uVar6 = uVar6 | 0x8000;
  }
  *(uint *)(param_1 + 0x1c) = uVar6 | 0x74;
  FUN_0c1bba44(param_1,0x4000);
  FUN_0c1bbaba(param_1,0x10);
  sStack_20 = 0;
  sStack_1e = 0;
  uStack_1c = 0;
  FUN_0c1ba580(&sStack_20,param_1 + 0x14);
  sVar1 = *(short *)(param_1 + 0x18);
  sVar2 = *(short *)(param_1 + 0x14);
  sVar3 = *(short *)(param_1 + 0x1a);
  sVar4 = *(short *)(param_1 + 0x16);
  uVar5 = FUN_0c1ba6ba(param_1,0);
  iVar8 = *(int *)(param_1 + 4);
  if (iVar8 != 0) {
    sStack_20 = sStack_20 - *(short *)(iVar8 + 0x14);
    sStack_1e = sStack_1e - *(short *)(iVar8 + 0x16);
  }
  FUN_0c1ba638(param_1);
  release_device_node(param_1);
  FUN_0c3db910(param_1);
  FUN_0c1baf42(param_1,(int)sStack_20,(int)sStack_1e);
  FUN_0c1baf58(param_1,(int)(short)((sVar1 + 1) - sVar2),(int)(short)((sVar3 + 1) - sVar4));
  FUN_0c1c309a(param_1,uVar5,0);
  line_rounded(param_1);
  FUN_0c3dcf68(param_1,0);
  iVar8 = FUN_0c3dd000(param_1);
  if (iVar8 != 0) {
    for (piVar9 = piRam200d165c; piVar9 != (int *)0x0;
        piVar9 = *(int **)((int)piVar9 + iRam200d1658 + 4)) {
      if (param_1 == *piVar9) {
        piVar7 = piRam200d1650;
        goto LAB_0c471ed0;
      }
    }
  }
  return;
LAB_0c471ed0:
  if (piVar7 == (int *)0x0) {
LAB_0c471ef0:
    FUN_0c1d7ece(0x200d1658,piVar9);
    FUN_0c1d8498(piVar9);
    return;
  }
  if ((piVar9[1] == *piVar7) && (piVar7[1] != 0)) {
    iVar8 = piVar7[1] + -1;
    piVar7[1] = iVar8;
    if (iVar8 == 0) {
      FUN_0c1d7ece(0x200d164c,piVar7);
      FUN_0c1d8498(piVar7);
    }
    goto LAB_0c471ef0;
  }
  piVar7 = *(int **)((int)piVar7 + iRam200d164c + 4);
  goto LAB_0c471ed0;
}


