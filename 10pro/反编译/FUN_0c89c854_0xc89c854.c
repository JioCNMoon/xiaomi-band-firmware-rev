// FUN_0c89c854 @ 0xc89c854  (thumb)

undefined4 FUN_0c89c854(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined8 in_d1;
  undefined8 uVar6;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [28];
  int iStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  
  if (*param_4 != 0) {
    iVar1 = *(int *)(param_3 + 0x10);
    uVar4 = (*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x10)) - 1;
    puVar5 = (undefined4 *)
             (*(int *)(*(int *)(iVar1 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48);
    uVar2 = func_0x0c4c9138(*(undefined4 *)(iVar1 + 0x24));
    func_0x0c4c8e58();
    uVar3 = func_0x0c4c8eb0(0);
    func_0x0c4c9168();
    func_0x0c4c7b90(*param_4,&uStack_e0);
    func_0x0c4c82b8(auStack_a0);
    iStack_84 = *param_4;
    uStack_80 = uStack_e0;
    uStack_7c = uStack_dc;
    uStack_78 = uStack_d8;
    uStack_d4 = FUN_0c67e40c(param_1,param_2);
    uStack_e8 = (undefined4)in_d1;
    uStack_e4 = (undefined4)((ulonglong)in_d1 >> 0x20);
    uStack_d0 = FUN_0c67e40c(uStack_e8,uStack_e4);
    uVar6 = FUN_0c67ddd8(uStack_dc & 0xffff);
    uVar6 = fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),param_1,param_2);
    FUN_0c67db3c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
    uStack_cc = FUN_0c67e40c();
    uVar6 = FUN_0c67ddd8(uStack_dc._2_2_);
    uVar6 = fusion_center_subscribe_all
                      ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uStack_e8,uStack_e4);
    FUN_0c67db3c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
    uStack_c8 = FUN_0c67e40c();
    uStack_c4 = FUN_0c67e49c(*puVar5,puVar5[1]);
    uStack_c0 = FUN_0c67e49c(puVar5[2],puVar5[3]);
    uStack_bc = FUN_0c67e49c(puVar5[8],puVar5[9]);
    uStack_b8 = FUN_0c67e49c(puVar5[4],puVar5[5]);
    uStack_b4 = FUN_0c67e49c(puVar5[6],puVar5[7]);
    uStack_b0 = FUN_0c67e49c(puVar5[10],puVar5[0xb]);
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0x3f800000;
    func_0x0c4c8a00(uVar2,&uStack_c4);
    func_0x0c4c8b18(0,0,uVar3,&uStack_d4);
    func_0x0c4c87d8(uVar2,auStack_a0);
    func_0x0c4c8b50(uVar2,uVar3);
    func_0x0c4c8a88(uVar2);
    func_0x0c4c8ab0(uVar2);
    func_0x0c4c90c8(uVar3);
    return 0;
  }
  return 1;
}


