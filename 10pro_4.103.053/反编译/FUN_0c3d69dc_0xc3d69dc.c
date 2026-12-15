// FUN_0c3d69dc @ 0xc3d69dc  (thumb)

void FUN_0c3d69dc(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_stack_00000000;
  
  piVar4 = *(int **)*in_stack_00000000;
  puVar1 = (undefined4 *)FUN_0ca57fd4(0x128);
  uVar2 = FUN_0c3a1168(param_1);
  *puVar1 = uVar2;
  iVar3 = *piVar4;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  *(undefined1 *)(puVar1 + 10) = 0;
  *(undefined1 *)(puVar1 + 1) = 3;
  if (iVar3 != 0) {
    iVar3 = FUN_0ca4e878();
  }
  iVar5 = piVar4[1];
  puVar1[3] = piVar4[2];
  iVar6 = piVar4[3];
  puVar1[7] = iVar3;
  puVar1[2] = iVar5;
  puVar1[4] = iVar6;
  iVar3 = FUN_0c3d6ab0(puVar1);
  if (iVar3 == 0) {
    FUN_0c3d6cdc(0,param_1,piVar4[1],piVar4[2],piVar4[3],0x2cbc4d90,puVar1);
    return;
  }
  FUN_0c3d6a68(3,0x2cc184e4,0x2cc184c8,0x183);
  FUN_0c3d6cdc(0xca,param_1,piVar4[1],piVar4[2],piVar4[3],0x2cc1831c,puVar1);
  return;
}


