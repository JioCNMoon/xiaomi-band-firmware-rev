// FUN_0c1304f0 @ 0xc1304f0  (FUN_0c3a2658)

int * FUN_0c1304f0(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  
  if ((param_1 != (uint *)0x0) && (uVar4 = param_1[6], uVar4 != 0)) {
    while( true ) {
      piVar2 = (int *)func_0x0c12b54c(param_2,1,param_3,uVar4);
      if (-1 < (int)piVar2) {
        uVar4 = *param_1;
        *param_1 = uVar4 + (int)piVar2;
        param_1[1] = param_1[1] + ((int)piVar2 >> 0x1f) + (uint)CARRY4(uVar4,(uint)piVar2);
        return piVar2;
      }
      piVar2 = (int *)func_0x0c1245bc();
      if (*piVar2 != 4) break;
      uVar4 = param_1[6];
    }
    return (int *)-*piVar2;
  }
  uVar6 = func_0x0c124180(0x2cb2a300,0x51,0);
  puVar1 = (uint *)uVar6;
  if ((puVar1 != (uint *)0x0) && (uVar4 = puVar1[6], uVar4 != 0)) {
    while( true ) {
      iVar3 = j2j((int)((ulonglong)uVar6 >> 0x20),uVar4);
      if ((int *)(iVar3 + 1) != (int *)0x0) {
        uVar4 = *puVar1;
        *puVar1 = uVar4 + 1;
        puVar1[1] = puVar1[1] + (uint)(0xfffffffe < uVar4);
        return (int *)(iVar3 + 1);
      }
      piVar2 = (int *)func_0x0c1245bc();
      if (*piVar2 != 4) break;
      uVar4 = puVar1[6];
    }
    return piVar2;
  }
  uVar6 = func_0x0c124180(0x2cb2a300,0x30,0);
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  piVar2 = (int *)uVar6;
  piVar2[2] = (int)&UNK_0c1f0541;
  piVar2[3] = (int)&UNK_0c1f04f1;
  if (*(int *)(iVar3 + 0x2c) == 0) {
    puVar5 = &UNK_0c1ed71d;
  }
  else {
    puVar5 = &UNK_0c1f04d1;
    if ((*(ushort *)(iVar3 + 0x7c) & 0x100) == 0) {
      puVar5 = &UNK_0c1ed71d;
    }
  }
  piVar2[4] = (int)puVar5;
  piVar2[0] = 0;
  piVar2[1] = 0;
  piVar2[6] = iVar3;
  return piVar2;
}


