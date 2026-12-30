// FUN_0c6f9572 @ 0xc6f9572  (thumb)

undefined4 FUN_0c6f9572(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 auStack_34 [2];
  
  auStack_34[0] = 0;
  uVar1 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),&uStack_44);
  uVar2 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),&uStack_40);
  uVar3 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),&uStack_3c);
  uVar4 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),&uStack_38);
  uVar5 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),auStack_34);
  FUN_0c6fe4cc(uVar1,param_3,2,param_1);
  FUN_0c6fe4cc(uVar2,param_3 + 0x20,2,param_1);
  FUN_0c6fe4cc(uVar2,uVar2,2,param_1);
  FUN_0c6f94b4(uVar2,uVar2,param_1 + 0x10,param_1);
  FUN_0c6fe2d4(uVar2,uVar1,3);
  FUN_0c6fe4cc(uVar3,param_3 + 0x10,2,param_1);
  FUN_0c6fe168(uVar4,uVar3,4);
  iVar6 = param_2 + 0x20;
  FUN_0c6fe1bc(uVar4,uVar4,param_3);
  FUN_0c6fe37c(uVar4,uVar4,param_1);
  FUN_0c6fe168(iVar6,param_3 + 0x20,2);
  FUN_0c6fe1bc(iVar6,iVar6,param_3 + 0x10);
  FUN_0c6fe37c(iVar6,iVar6,param_1);
  FUN_0c6fe4cc(param_2,uVar2,2,param_1);
  FUN_0c6fe300(param_2,uVar4,2);
  iVar6 = param_2 + 0x10;
  FUN_0c6fe37c(param_2,param_2,param_1);
  FUN_0c6fdb12(iVar6,uVar4,param_2);
  FUN_0c6f94b4(iVar6,iVar6,uVar2,param_1);
  FUN_0c6fe4cc(uVar5,uVar3,2,param_1);
  FUN_0c6fe300(iVar6,uVar5,8);
  FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),uStack_44);
  FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),uStack_40);
  FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),uStack_3c);
  FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),uStack_38);
  FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),auStack_34[0]);
  return 0;
}


