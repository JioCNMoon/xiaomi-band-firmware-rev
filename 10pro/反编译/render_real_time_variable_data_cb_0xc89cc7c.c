// render_real_time_variable_data_cb @ 0xc89cc7c  (FUN_0c3a2658)

undefined4 render_real_time_variable_data_cb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar3 = (*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x10)) - 1;
  uVar5 = *(undefined4 *)(iVar2 + 0x18);
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(iVar2 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
  uStack_40 = CONCAT22(CONCAT11(uStack_40._3_1_,*(undefined1 *)((int)puVar4 + 0x32)),
                       *(undefined2 *)(puVar4 + 0xc));
  uVar1 = func_0x0c4c9138(*(undefined4 *)(iVar2 + 0x24));
  func_0x0c4c8e58();
  func_0x0c4c8c70(uVar1,uStack_40);
  func_0x0c4c8d68(uVar1,0);
  func_0x0c4c83b8(uVar1,0xff);
  uStack_3c = func_0x0c67e49c(*puVar4,puVar4[1]);
  uStack_38 = func_0x0c67e49c(puVar4[2],puVar4[3]);
  uStack_34 = func_0x0c67e49c(puVar4[8],puVar4[9]);
  uStack_30 = func_0x0c67e49c(puVar4[4],puVar4[5]);
  uStack_2c = func_0x0c67e49c(puVar4[6],puVar4[7]);
  uStack_28 = func_0x0c67e49c(puVar4[10],puVar4[0xb]);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  func_0x0c4c8a00(uVar1,&uStack_3c);
  func_0x0c4c8b50(uVar1,uVar5);
  func_0x0c4c8a88(uVar1);
  func_0x0c4c8ab0(uVar1);
  return 0;
}


