// FUN_0c130424 @ 0xc130424  (thumb)

undefined8 * FUN_0c130424(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if (param_1 != (uint *)0x0) {
    puVar1 = (undefined8 *)FUN_0c12afd0(param_2,param_3,1,param_1[4]);
    if (-1 < (int)puVar1) {
      uVar4 = *param_1;
      *param_1 = uVar4 + (int)puVar1;
      param_1[1] = param_1[1] + (uint)CARRY4(uVar4,(uint)puVar1);
      return puVar1;
    }
    piVar2 = (int *)FUN_0c1245bc();
    return (undefined8 *)-*piVar2;
  }
  uVar5 = FUN_0c124180(0x2cb2a2d0,0x4a,0);
  puVar3 = (uint *)uVar5;
  if (puVar3 == (uint *)0x0) {
    uVar5 = FUN_0c124180(0x2cb2a2d0,0x2e,0);
    puVar1 = (undefined8 *)uVar5;
    *puVar1 = 0;
    *(undefined **)(puVar1 + 1) = &UNK_0c1f0465;
    *(undefined **)((int)puVar1 + 0xc) = &UNK_0c1f0425;
    *(int *)(puVar1 + 2) = (int)((ulonglong)uVar5 >> 0x20);
    return puVar1;
  }
  puVar1 = (undefined8 *)FUN_0c12b3b4(puVar3[4],(int)((ulonglong)uVar5 >> 0x20),&UNK_0c1307a4);
  if (puVar1 != (undefined8 *)0xffffffff) {
    uVar4 = *puVar3;
    *puVar3 = uVar4 + 1;
    puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar4);
    return puVar1;
  }
  piVar2 = (int *)FUN_0c1245bc();
  return (undefined8 *)-*piVar2;
}


