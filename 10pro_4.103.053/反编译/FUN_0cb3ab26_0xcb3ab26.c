// FUN_0cb3ab26 @ 0xcb3ab26  (thumb)

undefined4 FUN_0cb3ab26(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [2];
  
  iVar1 = FUN_0cb3ed76(param_3,param_4);
  if (((iVar1 == 0) && (iVar1 = FUN_0cb3ed76(param_3 + 0x10,param_4 + 0x10), iVar1 == 0)) &&
     (iVar1 = FUN_0cb3ed76(param_3 + 0x20,param_4 + 0x20), iVar1 == 0)) {
    FUN_0cb3a9c6(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_0cb3ed38(param_3);
    if (((iVar1 != 0) || (iVar1 = FUN_0cb3ed38(param_3 + 0x10), iVar1 != 0)) ||
       (iVar2 = FUN_0cb3ed38(param_3 + 0x20), iVar1 = param_4, iVar2 != 0)) {
      iVar1 = FUN_0cb3ed38(param_4);
      iVar2 = param_4 + 0x20;
      if (((iVar1 != 0) || (iVar1 = FUN_0cb3ed38(param_4 + 0x10), iVar1 != 0)) ||
         (iVar3 = FUN_0cb3ed38(iVar2), iVar1 = param_3, iVar3 != 0)) {
        auStack_44[0] = 0;
        uVar4 = FUN_0cb3a5e8(*(undefined4 *)(param_1 + 0x70),&uStack_58);
        uVar5 = FUN_0cb3a5e8(*(undefined4 *)(param_1 + 0x70),&uStack_54);
        uVar6 = FUN_0cb3a5e8(*(undefined4 *)(param_1 + 0x70),&uStack_50);
        uVar7 = FUN_0cb3a5e8(*(undefined4 *)(param_1 + 0x70),&uStack_4c);
        uVar8 = FUN_0cb3a5e8(*(undefined4 *)(param_1 + 0x70),&uStack_48);
        uVar9 = FUN_0cb3a5e8(*(undefined4 *)(param_1 + 0x70),auStack_44);
        FUN_0cb3f920(uVar5,iVar2,2,param_1);
        iVar1 = param_3 + 0x20;
        FUN_0cb3f920(uVar4,iVar1,3,param_1);
        FUN_0cb3a908(uVar4,uVar4,param_4 + 0x10,param_1);
        FUN_0cb3f920(uVar8,iVar2,3,param_1);
        FUN_0cb3f780(uVar4,uVar8,param_3 + 0x10);
        FUN_0cb3f7d0(uVar4,uVar4,param_1);
        FUN_0cb3f920(uVar7,iVar1,2,param_1);
        FUN_0cb3a908(uVar7,uVar7,param_4,param_1);
        FUN_0cb3f920(uVar8,iVar2,2,param_1);
        FUN_0cb3f780(uVar7,uVar8,param_3);
        FUN_0cb3f7d0(uVar7,uVar7,param_1);
        FUN_0cb3f920(uVar6,uVar7,2,param_1);
        FUN_0cb3f920(uVar8,uVar4,2,param_1);
        FUN_0cb3f920(uVar9,uVar7,3,param_1);
        FUN_0cb3ef66(uVar8,uVar8,uVar9);
        FUN_0cb3f5bc(uVar9,uVar5,2);
        FUN_0cb3a908(uVar9,uVar9,param_3,param_1);
        FUN_0cb3a908(uVar9,uVar9,uVar6,param_1);
        FUN_0cb3ef66(param_2,uVar8,uVar9);
        FUN_0cb3a908(uVar8,uVar5,param_3,param_1);
        FUN_0cb3a908(uVar8,uVar8,uVar6,param_1);
        FUN_0cb3ef66(uVar8,uVar8,param_2);
        FUN_0cb3a908(uVar8,uVar8,uVar4,param_1);
        FUN_0cb3a908(uVar9,uVar5,iVar2,param_1);
        FUN_0cb3a908(uVar9,uVar9,param_3 + 0x10,param_1);
        FUN_0cb3a908(uVar9,uVar9,uVar6,param_1);
        FUN_0cb3a908(uVar9,uVar9,uVar7,param_1);
        FUN_0cb3ef66(param_2 + 0x10,uVar8,uVar9);
        FUN_0cb3a908(uVar8,iVar1,iVar2,param_1);
        FUN_0cb3a908(param_2 + 0x20,uVar8,uVar7,param_1);
        FUN_0cb3a61c(*(undefined4 *)(param_1 + 0x70),uStack_58);
        FUN_0cb3a61c(*(undefined4 *)(param_1 + 0x70),uStack_54);
        FUN_0cb3a61c(*(undefined4 *)(param_1 + 0x70),uStack_50);
        FUN_0cb3a61c(*(undefined4 *)(param_1 + 0x70),uStack_4c);
        FUN_0cb3a61c(*(undefined4 *)(param_1 + 0x70),uStack_48);
        FUN_0cb3a61c(*(undefined4 *)(param_1 + 0x70),auStack_44[0]);
        return 0;
      }
    }
    FUN_0cb3a7d2(param_2,iVar1);
  }
  return 0;
}


