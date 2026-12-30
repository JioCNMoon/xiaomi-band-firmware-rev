// FUN_0c2efd10 @ 0xc2efd10  (thumb)

undefined4 FUN_0c2efd10(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r8;
  undefined4 *unaff_r9;
  
  *param_1 = 0x2c6ef720;
  FUN_0c06b0e8(6,0x2c6edaa3);
  *(char *)(param_1 + 0xb) = (char)unaff_r8;
  uRam200d19e4 = 0x200ab960;
  *(short *)((int)param_1 + 0x2e) = (short)unaff_r8;
  (*pcRam200ab960)();
  uRam200d1a54 = 0x200accd4;
  (*pcRam200accd4)();
  piVar1 = (int *)FUN_0c2efa98();
  param_1[1] = piVar1;
  (**(code **)(*piVar1 + 0x30))(piVar1,param_1);
  puVar2 = (undefined4 *)FUN_0c4916d8(0x14);
  uVar5 = param_1[1];
  *puVar2 = 0x2c6ef7f8;
  puVar2[1] = uVar5;
  puVar2[4] = unaff_r8;
  piVar1 = (int *)FUN_0c4916d8(0x28);
  *piVar1 = 0x2c6ef7c8;
  piVar1[1] = unaff_r8;
  puVar3 = (undefined4 *)FUN_0c4916d8(0x1c);
  puVar3[1] = 16000;
  *(undefined2 *)(puVar3 + 2) = 0x1001;
  *(undefined1 *)((int)puVar3 + 10) = 2;
  puVar3[3] = 32000;
  puVar3[4] = 0x140;
  puVar3[5] = 0x28;
  puVar3[6] = 0x1680;
  piVar1[1] = (int)puVar3;
  *puVar3 = 0x2c6ef6e8;
  iVar4 = hal_dma_get_cur_src_remain_and_addr(500);
  piVar1[3] = iVar4;
  iVar4 = hal_dma_get_cur_src_remain_and_addr(2000);
  iVar6 = *piVar1;
  piVar1[2] = iVar4;
  puVar2[2] = piVar1;
  (**(code **)(iVar6 + 0x24))(piVar1,puVar2);
  puVar3 = (undefined4 *)FUN_0c4916d8(0x38);
  *puVar3 = 0x2c6ef81c;
  FUN_0c06b0e8(7,0x2c6edac1);
  puRam200d1a48 = puVar3;
  puVar2[3] = puVar3;
  puVar3[1] = puVar2[2];
  param_1[2] = puVar2;
  puVar2 = (undefined4 *)FUN_0c4916d8(0xc);
  puVar2[1] = param_1;
  *puVar2 = 0x2c6ef974;
  param_1[4] = puVar2;
  puVar2 = (undefined4 *)FUN_0c4916d8(0x10);
  puVar2[2] = param_1[1];
  *puVar2 = 0x2c6ef884;
  puVar2[1] = param_1;
  param_1[5] = puVar2;
  puVar2 = (undefined4 *)FUN_0c4916d8(0x14);
  uVar5 = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = uVar5;
  *puVar2 = 0x2c6ef8fc;
  puVar2[1] = param_1;
  puVar2[4] = unaff_r8;
  param_1[6] = puVar2;
  puVar2 = (undefined4 *)FUN_0c4916d8(0x10);
  puVar2[2] = param_1[1];
  puVar2[3] = unaff_r8;
  *puVar2 = 0x2c6ef8c0;
  puVar2[1] = param_1;
  param_1[7] = puVar2;
  puVar2 = (undefined4 *)FUN_0c4916d8(0x14);
  uVar5 = param_1[1];
  puVar2[2] = param_1[3];
  puVar2[3] = uVar5;
  puVar2[1] = param_1;
  *puVar2 = 0x2c6ef938;
  puVar2[4] = unaff_r8;
  param_1[8] = puVar2;
  puVar2 = (undefined4 *)FUN_0c4916d8(8);
  puVar2[1] = param_1;
  *puVar2 = 0x2c6ef848;
  param_1[9] = puVar2;
  param_1[10] = param_1[4];
  *unaff_r9 = param_1;
  return 0;
}


