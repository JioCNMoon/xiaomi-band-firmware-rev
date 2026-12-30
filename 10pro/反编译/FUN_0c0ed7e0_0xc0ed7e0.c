// FUN_0c0ed7e0 @ 0xc0ed7e0  (thumb)

uint FUN_0c0ed7e0(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  byte unaff_r6;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *(int *)(param_1 + 0x14);
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  iVar10 = *piVar3;
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getCurrentExceptionNumber();
    uVar7 = uVar7 & 0x1f;
  }
  uVar8 = param_3;
  if (uVar7 == 0) {
    unaff_r6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      unaff_r6 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (param_3 != 0) {
      uVar8 = 0;
      do {
        while( true ) {
          if (*(int *)(iVar10 + 4) == *(int *)(iVar9 + 8)) goto LAB_0c0ed8a6;
          uVar7 = piVar3[1];
          if (uVar7 < (uint)(*(int *)(iVar10 + 4) - *(int *)(iVar9 + 8))) {
            *(uint *)(iVar9 + 8) = *(int *)(iVar10 + 4) - uVar7;
            uVar7 = piVar3[1];
          }
          uVar2 = *(int *)(iVar10 + 4) - *(int *)(iVar9 + 8);
          uVar4 = param_3 - uVar8;
          if (uVar2 <= param_3 - uVar8) {
            uVar4 = uVar2;
          }
          iVar5 = *(uint *)(iVar9 + 8) - uVar7 * (*(uint *)(iVar9 + 8) / uVar7);
          if (uVar4 <= uVar7 - iVar5) break;
          func_0x0c4c8db0(param_2 + uVar8,iVar5 + 8 + iVar10);
          func_0x0c4c8db0(uVar8 + (uVar7 - iVar5) + param_2,iVar10 + 8,(iVar5 - uVar7) + uVar4);
          uVar8 = uVar8 + uVar4;
          *(uint *)(iVar9 + 8) = *(int *)(iVar9 + 8) + uVar4;
          if (param_3 <= uVar8) goto LAB_0c0ed8a6;
        }
        func_0x0c4c8db0(param_2 + uVar8,iVar5 + 8 + iVar10,uVar4);
        uVar8 = uVar8 + uVar4;
        *(uint *)(iVar9 + 8) = uVar4 + *(int *)(iVar9 + 8);
      } while (uVar8 < param_3);
    }
  }
  else {
    FUN_0c124180(0x2cb25324,0x17a,0);
  }
LAB_0c0ed8a6:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r6);
  }
  return uVar8;
}


