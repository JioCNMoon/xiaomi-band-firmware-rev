// get_unhidden_child_count @ 0xc89cd58  (FUN_0c3a2658)

undefined4 get_unhidden_child_count(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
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
  
  iVar3 = *(int *)(param_1 + 0x10);
  uVar4 = (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10)) - 1;
  uVar6 = *(undefined4 *)(iVar3 + 0x18);
  puVar5 = (undefined4 *)
           (*(int *)(*(int *)(iVar3 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48);
  uVar1 = func_0x0c4c9138(*(undefined4 *)(iVar3 + 0x24));
  func_0x0c4c8e58();
  uStack_40 = CONCAT22(CONCAT11(uStack_40._3_1_,*(undefined1 *)((int)puVar5 + 0x3a)),
                       *(undefined2 *)(puVar5 + 0xe));
  func_0x0c4c8758(uVar1,uStack_40);
  uVar2 = func_0x0c67e49c(puVar5[0x10],puVar5[0x11]);
  func_0x0c4c9080(uVar2,uVar1);
  func_0x0c4c8d68(uVar1,0xff);
  func_0x0c4c83b8(uVar1,0);
  uStack_3c = func_0x0c67e49c(*puVar5,puVar5[1]);
  uStack_38 = func_0x0c67e49c(puVar5[2],puVar5[3]);
  uStack_34 = func_0x0c67e49c(puVar5[8],puVar5[9]);
  uStack_30 = func_0x0c67e49c(puVar5[4],puVar5[5]);
  uStack_2c = func_0x0c67e49c(puVar5[6],puVar5[7]);
  uStack_28 = func_0x0c67e49c(puVar5[10],puVar5[0xb]);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  func_0x0c4c8a00(uVar1,&uStack_3c);
  func_0x0c4c8b50(uVar1,uVar6);
  func_0x0c4c8a88(uVar1);
  func_0x0c4c8ab0(uVar1);
  return 0;
}


