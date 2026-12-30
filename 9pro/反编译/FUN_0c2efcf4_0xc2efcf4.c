// FUN_0c2efcf4 @ 0xc2efcf4  (thumb)

undefined4 FUN_0c2efcf4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (puRam200d225c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c4916d8(0x34);
    *puVar1 = 0x2c6ef720;
    FUN_0c06b0e8(6,0x2c6edaa3);
    *(undefined1 *)(puVar1 + 0xb) = 0;
    uRam200d19e4 = 0x200ab960;
    *(undefined2 *)((int)puVar1 + 0x2e) = 0;
    (*pcRam200ab960)();
    uRam200d1a54 = 0x200accd4;
    (*pcRam200accd4)();
    piVar2 = (int *)FUN_0c2efa98();
    puVar1[1] = piVar2;
    (**(code **)(*piVar2 + 0x30))(piVar2,puVar1);
    puVar3 = (undefined4 *)FUN_0c4916d8(0x14);
    uVar6 = puVar1[1];
    *puVar3 = 0x2c6ef7f8;
    puVar3[1] = uVar6;
    puVar3[4] = 0;
    piVar2 = (int *)FUN_0c4916d8(0x28);
    *piVar2 = 0x2c6ef7c8;
    piVar2[1] = 0;
    puVar4 = (undefined4 *)FUN_0c4916d8(0x1c);
    puVar4[1] = 16000;
    *(undefined2 *)(puVar4 + 2) = 0x1001;
    *(undefined1 *)((int)puVar4 + 10) = 2;
    puVar4[3] = 32000;
    puVar4[4] = 0x140;
    puVar4[5] = 0x28;
    puVar4[6] = 0x1680;
    piVar2[1] = (int)puVar4;
    *puVar4 = 0x2c6ef6e8;
    iVar5 = hal_dma_get_cur_src_remain_and_addr(500);
    piVar2[3] = iVar5;
    iVar5 = hal_dma_get_cur_src_remain_and_addr(2000);
    iVar7 = *piVar2;
    piVar2[2] = iVar5;
    puVar3[2] = piVar2;
    (**(code **)(iVar7 + 0x24))(piVar2,puVar3);
    puVar4 = (undefined4 *)FUN_0c4916d8(0x38);
    *puVar4 = 0x2c6ef81c;
    FUN_0c06b0e8(7,0x2c6edac1);
    puRam200d1a48 = puVar4;
    puVar3[3] = puVar4;
    puVar4[1] = puVar3[2];
    puVar1[2] = puVar3;
    puVar3 = (undefined4 *)FUN_0c4916d8(0xc);
    puVar3[1] = puVar1;
    *puVar3 = 0x2c6ef974;
    puVar1[4] = puVar3;
    puVar3 = (undefined4 *)FUN_0c4916d8(0x10);
    puVar3[2] = puVar1[1];
    *puVar3 = 0x2c6ef884;
    puVar3[1] = puVar1;
    puVar1[5] = puVar3;
    puVar3 = (undefined4 *)FUN_0c4916d8(0x14);
    uVar6 = puVar1[1];
    puVar3[2] = puVar1[2];
    puVar3[3] = uVar6;
    *puVar3 = 0x2c6ef8fc;
    puVar3[1] = puVar1;
    puVar3[4] = 0;
    puVar1[6] = puVar3;
    puVar3 = (undefined4 *)FUN_0c4916d8(0x10);
    puVar3[2] = puVar1[1];
    puVar3[3] = 0;
    *puVar3 = 0x2c6ef8c0;
    puVar3[1] = puVar1;
    puVar1[7] = puVar3;
    puVar3 = (undefined4 *)FUN_0c4916d8(0x14);
    uVar6 = puVar1[1];
    puVar3[2] = puVar1[3];
    puVar3[3] = uVar6;
    puVar3[1] = puVar1;
    *puVar3 = 0x2c6ef938;
    puVar3[4] = 0;
    puVar1[8] = puVar3;
    puVar3 = (undefined4 *)FUN_0c4916d8(8);
    puVar3[1] = puVar1;
    *puVar3 = 0x2c6ef848;
    puVar1[9] = puVar3;
    puVar1[10] = puVar1[4];
    puRam200d225c = puVar1;
  }
  else {
    FUN_0c06b0e8(6,0x2c6edadd,param_3,param_4,param_4);
  }
  return 0;
}


