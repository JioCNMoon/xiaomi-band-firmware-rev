// FUN_0c9fe4d8 @ 0xc9fe4d8  (thumb)

undefined4 FUN_0c9fe4d8(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if ((*piVar3 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    FUN_0ca3dfe4(0x2ccf7fbc,0x4e4,0);
  }
  else {
    uVar6 = *(int *)(*(int *)(param_1 + 0x14) + 4) + 1;
    if ((-1 < (int)uVar6) && (uVar6 < (uint)piVar3[6])) {
      uVar4 = *(uint *)(param_2 + 0x10);
      iVar7 = piVar3[5] + uVar6 * 0x50;
      if (*(int *)(param_2 + 0x14) < 0) {
        return 0xffffffea;
      }
      uVar6 = *(uint *)(param_2 + 8);
      if (uVar6 == 0) {
        return 0xffffffea;
      }
      uVar1 = *(uint *)(iVar7 + 0x18);
      if ((int)-(*(int *)(param_2 + 0x14) + (uint)CARRY4(uVar6,uVar4)) <
          (int)(uint)(uVar1 < uVar6 + uVar4)) {
        return 0xffffffea;
      }
      if (*(int *)(iVar7 + 0x20) == 0) {
        uVar5 = 0;
      }
      else {
        uVar1 = *(uint *)(iVar7 + 0x14);
        uVar5 = uVar4 / uVar1;
        uVar4 = uVar4 - uVar1 * uVar5;
      }
      uVar2 = uVar1 - uVar4;
      if (uVar6 <= uVar1 - uVar4) {
        uVar2 = uVar6;
      }
      if (uVar2 < uVar6) {
        return 0xffffffea;
      }
      *(uint *)(param_2 + 4) = *(int *)(iVar7 + uVar5 * 4 + 0x1c) + uVar4;
      return 0;
    }
  }
  FUN_0ca3dfe4(0x2ccf7fbc,0xcb,0);
  return 0xffffffea;
}


