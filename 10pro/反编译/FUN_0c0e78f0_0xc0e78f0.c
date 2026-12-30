// FUN_0c0e78f0 @ 0xc0e78f0  (thumb)

void FUN_0c0e78f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte unaff_r4;
  undefined4 uVar5;
  int unaff_r5;
  int iVar6;
  int *piVar7;
  int in_r12;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb24c10,0x15e,0,param_4,param_4);
LAB_0c0e798e:
    piVar2 = (int *)0x0;
    param_1 = FUN_0c124180(0x2cb24c10,0x168);
LAB_0c0e799a:
    *(int **)(in_r12 + 0x200ee97c) = piVar2;
    *(int **)(in_r12 + 0x200ee980) = piVar2;
  }
  else {
    unaff_r5 = *(int *)(param_1 + 0x20);
    unaff_r4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      unaff_r4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar3 = *(int *)(param_1 + 0x28);
    if (iVar3 == -1) goto LAB_0c0e798e;
    *(int *)(param_1 + 0x28) = iVar3 + 1;
    if (iVar3 != 0) goto LAB_0c0e7942;
    iVar3 = (int)*(char *)(param_1 + 0x24) + unaff_r5 * 0x20 + 1;
    *(undefined4 *)(param_1 + 0x30) = 0;
    iVar4 = *(int *)(iVar3 * 8 + 0x200ee954);
    iVar6 = param_1 + 0x2c;
    *(int *)(param_1 + 0x2c) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = iVar6;
      *(int *)(iVar3 * 8 + 0x200ee954) = iVar6;
      if (*(int *)(param_1 + 0x50) != 0) goto LAB_0c0e793c;
LAB_0c0e7962:
      piVar2 = (int *)(param_1 + 0x50);
      iVar3 = *(int *)(param_1 + 0x20) * 0x100;
      piVar7 = *(int **)(iVar3 + 0x200ee980);
      in_r12 = *(int *)(param_1 + 0x20) << 8;
      if (piVar7 == piVar2) goto LAB_0c0e793c;
      *(int **)(param_1 + 0x54) = piVar7;
      if (*(int *)(iVar3 + 0x200ee97c) != 0) {
        *piVar7 = (int)piVar2;
        *(int **)(iVar3 + 0x200ee980) = piVar2;
        goto LAB_0c0e793c;
      }
      goto LAB_0c0e799a;
    }
    *(int *)(iVar3 * 8 + 0x200ee954) = iVar6;
    *(int *)(iVar3 * 8 + 0x200ee958) = iVar6;
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_0c0e7962;
  }
LAB_0c0e793c:
  FUN_0c142194(param_1 + 0x58);
LAB_0c0e7942:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r4);
  }
  FUN_0c0e8180(unaff_r5);
  return;
}


