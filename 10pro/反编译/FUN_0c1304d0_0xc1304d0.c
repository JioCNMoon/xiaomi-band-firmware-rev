// FUN_0c1304d0 @ 0xc1304d0  (thumb)

int * FUN_0c1304d0(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    piVar1 = (int *)FUN_0c12b784();
    return piVar1;
  }
  uVar4 = 0;
  uVar7 = FUN_0c124180(0x2cb2a300,0x75,0);
  puVar2 = (uint *)uVar7;
  if ((puVar2 != (uint *)0x0) && (uVar5 = puVar2[6], uVar5 != 0)) {
    while( true ) {
      piVar1 = (int *)FUN_0c12b54c((int)((ulonglong)uVar7 >> 0x20),1,uVar4,uVar5);
      if (-1 < (int)piVar1) {
        uVar5 = *puVar2;
        *puVar2 = uVar5 + (int)piVar1;
        puVar2[1] = puVar2[1] + ((int)piVar1 >> 0x1f) + (uint)CARRY4(uVar5,(uint)piVar1);
        return piVar1;
      }
      piVar1 = (int *)FUN_0c1245bc();
      if (*piVar1 != 4) break;
      uVar5 = puVar2[6];
    }
    return (int *)-*piVar1;
  }
  uVar7 = FUN_0c124180(0x2cb2a300,0x51,0);
  puVar2 = (uint *)uVar7;
  if ((puVar2 != (uint *)0x0) && (uVar5 = puVar2[6], uVar5 != 0)) {
    while( true ) {
      iVar3 = FUN_0c12b8a4((int)((ulonglong)uVar7 >> 0x20),uVar5);
      if ((int *)(iVar3 + 1) != (int *)0x0) {
        uVar5 = *puVar2;
        *puVar2 = uVar5 + 1;
        puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar5);
        return (int *)(iVar3 + 1);
      }
      piVar1 = (int *)FUN_0c1245bc();
      if (*piVar1 != 4) break;
      uVar5 = puVar2[6];
    }
    return piVar1;
  }
  uVar7 = FUN_0c124180(0x2cb2a300,0x30,0);
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  piVar1 = (int *)uVar7;
  piVar1[2] = (int)&UNK_0c1f0541;
  piVar1[3] = (int)&UNK_0c1f04f1;
  if (*(int *)(iVar3 + 0x2c) == 0) {
    puVar6 = &UNK_0c1ed71d;
  }
  else {
    puVar6 = &UNK_0c1f04d1;
    if ((*(ushort *)(iVar3 + 0x7c) & 0x100) == 0) {
      puVar6 = &UNK_0c1ed71d;
    }
  }
  piVar1[4] = (int)puVar6;
  piVar1[0] = 0;
  piVar1[1] = 0;
  piVar1[6] = iVar3;
  return piVar1;
}


