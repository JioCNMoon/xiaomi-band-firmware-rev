// FUN_0c0eed60 @ 0xc0eed60  (FUN_0c3a2658)

undefined4 FUN_0c0eed60(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *extraout_r1;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined4 unaff_r4;
  int iStack_14;
  
  uVar6 = *(uint *)(param_1 + 0x14);
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  iStack_14 = param_2;
  if ((*piVar4 == 0) || (uVar6 == 0)) {
    func_0x0c124180(0x2cb25444,0x4ef,0);
    goto LAB_0c0eedf2;
  }
  unaff_r4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    unaff_r4 = getBasePriority();
  }
  bVar7 = (byte)unaff_r4;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_3 == 0) {
    if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
      **(undefined4 **)(param_2 + 0x14) = 0;
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
  }
  else {
    iVar5 = *(int *)(uVar6 + 8);
    if (iVar5 == 0) goto LAB_0c0eedfc;
    uVar2 = 0xfffffff0;
    if (*(int *)(uVar6 + 0xc) != 0) goto LAB_0c0eed92;
    iVar3 = 0xc;
    iVar5 = 1;
    while( true ) {
      bVar7 = (byte)unaff_r4;
      *(int *)(uVar6 + (iVar5 + 2) * 4) = iStack_14;
      *(uint *)(iStack_14 + 0x14) = iVar3 + uVar6;
      uVar6 = *(int *)(uVar6 + 4) + 1;
      if ((-1 < (int)uVar6) && (uVar6 < (uint)piVar4[6])) break;
LAB_0c0eedf2:
      iVar5 = 0;
      func_0x0c124180(0x2cb25444,0xb4);
      piVar4 = extraout_r1;
LAB_0c0eedfc:
      iVar3 = 8;
    }
    iVar5 = func_0x0c1263c4(piVar4[5] + uVar6 * 0x38);
    if (iVar5 == 0) {
      func_0x0c110b44(&iStack_14,1);
    }
  }
  uVar2 = 0;
LAB_0c0eed92:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar7);
  }
  return uVar2;
}


