// FUN_0c4fc006 @ 0xc4fc006  (thumb)

undefined4 FUN_0c4fc006(int param_1,int param_2,int param_3)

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
  uVar1 = FUN_0c4fbc28(*(undefined4 *)(param_1 + 0x70),&uStack_44);
  uVar2 = FUN_0c4fbc28(*(undefined4 *)(param_1 + 0x70),&uStack_40);
  uVar3 = FUN_0c4fbc28(*(undefined4 *)(param_1 + 0x70),&uStack_3c);
  uVar4 = FUN_0c4fbc28(*(undefined4 *)(param_1 + 0x70),&uStack_38);
  uVar5 = FUN_0c4fbc28(*(undefined4 *)(param_1 + 0x70),auStack_34);
  func_0x0c500f60(uVar1,param_3,2,param_1);
  func_0x0c500f60(uVar2,param_3 + 0x20,2,param_1);
  func_0x0c500f60(uVar2,uVar2,2,param_1);
  FUN_0c4fbf48(uVar2,uVar2,param_1 + 0x10,param_1);
  func_0x0c500d68(uVar2,uVar1,3);
  func_0x0c500f60(uVar3,param_3 + 0x10,2,param_1);
  func_0x0c500bfc(uVar4,uVar3,4);
  iVar6 = param_2 + 0x20;
  func_0x0c500c50(uVar4,uVar4,param_3);
  func_0x0c500e10(uVar4,uVar4,param_1);
  func_0x0c500bfc(iVar6,param_3 + 0x20,2);
  func_0x0c500c50(iVar6,iVar6,param_3 + 0x10);
  func_0x0c500e10(iVar6,iVar6,param_1);
  func_0x0c500f60(param_2,uVar2,2,param_1);
  func_0x0c500d94(param_2,uVar4,2);
  iVar6 = param_2 + 0x10;
  func_0x0c500e10(param_2,param_2,param_1);
  func_0x0c5005a6(iVar6,uVar4,param_2);
  FUN_0c4fbf48(iVar6,iVar6,uVar2,param_1);
  func_0x0c500f60(uVar5,uVar3,2,param_1);
  func_0x0c500d94(iVar6,uVar5,8);
  FUN_0c4fbc5c(*(undefined4 *)(param_1 + 0x70),uStack_44);
  FUN_0c4fbc5c(*(undefined4 *)(param_1 + 0x70),uStack_40);
  FUN_0c4fbc5c(*(undefined4 *)(param_1 + 0x70),uStack_3c);
  FUN_0c4fbc5c(*(undefined4 *)(param_1 + 0x70),uStack_38);
  FUN_0c4fbc5c(*(undefined4 *)(param_1 + 0x70),auStack_34[0]);
  return 0;
}


