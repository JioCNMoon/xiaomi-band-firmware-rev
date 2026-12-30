// FUN_0c333084 @ 0xc333084  (thumb)

int FUN_0c333084(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0;
  piVar4 = (int *)(*piRam200d5140 + 4);
  while (piVar4 = piVar4 + 1, *piVar4 != 0) {
    iVar7 = iVar7 + 1;
    if (iVar7 == 8) {
      return 0;
    }
  }
  iVar8 = param_4;
  iVar2 = FUN_0c30e954(0x70);
  iVar5 = *piRam200d5140;
  *(int *)(iVar5 + (iVar7 + 2) * 4) = iVar2;
  func_0x0c4349f0(iVar2,param_1,8,iVar5,iVar8);
  if (param_2 < 3) {
    uVar3 = 2;
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)(param_1 + 7) = uVar3;
  uVar1 = *(ushort *)(*piRam200d5140 + 4);
  uVar6 = (uint)uVar1;
  *(ushort *)(*piRam200d5140 + 4) = uVar1 + 1;
  *(uint *)(iVar2 + 8) = iVar7 + param_2 * 0x100 + uVar6 * 0x10000;
  if (param_4 != 0) {
    uVar6 = *(ushort *)(iVar2 + 0xc) | 0x100;
    *(short *)(iVar2 + 0xc) = (short)uVar6;
  }
  if (param_2 != 3) {
    return iVar2;
  }
  func_0x0c4349f0(iVar2 + 0x1c,param_3,0x4c,uVar6,iVar8);
  *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) | 0x200;
  return iVar2;
}


