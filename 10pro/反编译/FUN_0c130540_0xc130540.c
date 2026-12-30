// FUN_0c130540 @ 0xc130540  (thumb)

void FUN_0c130540(uint *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  
  if ((param_1 != (uint *)0x0) && (uVar4 = param_1[6], uVar4 != 0)) {
    while( true ) {
      iVar2 = FUN_0c12b8a4(param_2,uVar4);
      if (iVar2 != -1) {
        uVar4 = *param_1;
        *param_1 = uVar4 + 1;
        param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar4);
        return;
      }
      piVar1 = (int *)FUN_0c1245bc();
      if (*piVar1 != 4) break;
      uVar4 = param_1[6];
    }
    return;
  }
  uVar6 = FUN_0c124180(0x2cb2a300,0x30,0);
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  puVar3 = (undefined8 *)uVar6;
  *(undefined **)(puVar3 + 1) = &UNK_0c1f0541;
  *(undefined **)((int)puVar3 + 0xc) = &UNK_0c1f04f1;
  if (*(int *)(iVar2 + 0x2c) == 0) {
    puVar5 = &UNK_0c1ed71d;
  }
  else {
    puVar5 = &UNK_0c1f04d1;
    if ((*(ushort *)(iVar2 + 0x7c) & 0x100) == 0) {
      puVar5 = &UNK_0c1ed71d;
    }
  }
  *(undefined **)(puVar3 + 2) = puVar5;
  *puVar3 = 0;
  *(int *)(puVar3 + 3) = iVar2;
  return;
}


