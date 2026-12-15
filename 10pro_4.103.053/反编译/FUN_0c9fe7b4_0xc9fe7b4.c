// FUN_0c9fe7b4 @ 0xc9fe7b4  (thumb)

uint FUN_0c9fe7b4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar2 = *(int *)(param_1 + 0x14);
  piVar1 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if ((*piVar1 == 0) || (iVar2 == 0)) {
    FUN_0ca3dfe4(0x2ccf7fbc,0x20c,0,iVar2,param_4);
  }
  else {
    uVar3 = *(int *)(iVar2 + 4) + 1;
    if ((-1 < (int)uVar3) && (uVar3 < (uint)piVar1[6])) {
      iVar7 = piVar1[5] + uVar3 * 0x50;
      uVar5 = *(uint *)(iVar7 + 0x18);
      uVar3 = *(uint *)(param_1 + 8);
      iVar2 = *(int *)(param_1 + 0xc);
      if (uVar5 <= uVar3) {
        return 0xffffffe5;
      }
      uVar9 = uVar3 + param_3;
      if (uVar5 <= uVar3 + param_3) {
        uVar9 = uVar5;
      }
      uVar8 = uVar9 - uVar3;
      if (uVar3 < uVar9) {
        while( true ) {
          uVar4 = *(uint *)(iVar7 + 0x14);
          uVar10 = uVar9 - uVar3;
          if (*(int *)(iVar7 + 0x20) == 0) {
            uVar6 = uVar5 - uVar3;
            if (uVar10 <= uVar5 - uVar3) {
              uVar6 = uVar10;
            }
            func_0x0cbbb388(*(int *)(iVar7 + 0x1c) + uVar3,param_2,uVar6);
          }
          else {
            iVar2 = uVar3 - uVar4 * (uVar3 / uVar4);
            uVar6 = uVar4 - iVar2;
            if (uVar10 <= uVar6) {
              uVar6 = uVar10;
            }
            func_0x0cbbb388(*(int *)(iVar7 + (uVar3 / uVar4) * 4 + 0x1c) + iVar2,param_2,uVar6);
          }
          uVar3 = uVar3 + uVar6;
          if (uVar9 <= uVar3) break;
          param_2 = param_2 + uVar6;
          uVar5 = *(uint *)(iVar7 + 0x18);
        }
        uVar3 = *(uint *)(param_1 + 8);
        iVar2 = *(int *)(param_1 + 0xc);
      }
      *(uint *)(param_1 + 8) = uVar8 + uVar3;
      *(uint *)(param_1 + 0xc) = iVar2 + (uint)CARRY4(uVar8,uVar3);
      return uVar8;
    }
  }
  FUN_0ca3dfe4(0x2ccf7fbc,0xcb,0);
  return 0xffffffe5;
}


