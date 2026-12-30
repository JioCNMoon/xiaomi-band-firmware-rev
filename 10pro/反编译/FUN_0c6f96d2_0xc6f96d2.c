// FUN_0c6f96d2 @ 0xc6f96d2  (thumb)

undefined4 FUN_0c6f96d2(int param_1,int param_2,int param_3,int param_4)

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
  
  iVar1 = FUN_0c6fd922(param_3,param_4);
  if (((iVar1 == 0) && (iVar1 = FUN_0c6fd922(param_3 + 0x10,param_4 + 0x10), iVar1 == 0)) &&
     (iVar1 = FUN_0c6fd922(param_3 + 0x20,param_4 + 0x20), iVar1 == 0)) {
    FUN_0c6f9572(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_0c6fd8e4(param_3);
    if (((iVar1 != 0) || (iVar1 = FUN_0c6fd8e4(param_3 + 0x10), iVar1 != 0)) ||
       (iVar2 = FUN_0c6fd8e4(param_3 + 0x20), iVar1 = param_4, iVar2 != 0)) {
      iVar1 = FUN_0c6fd8e4(param_4);
      iVar2 = param_4 + 0x20;
      if (((iVar1 != 0) || (iVar1 = FUN_0c6fd8e4(param_4 + 0x10), iVar1 != 0)) ||
         (iVar3 = FUN_0c6fd8e4(iVar2), iVar1 = param_3, iVar3 != 0)) {
        auStack_44[0] = 0;
        uVar4 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),&uStack_58);
        uVar5 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),&uStack_54);
        uVar6 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),&uStack_50);
        uVar7 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),&uStack_4c);
        uVar8 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),&uStack_48);
        uVar9 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),auStack_44);
        FUN_0c6fe4cc(uVar5,iVar2,2,param_1);
        iVar1 = param_3 + 0x20;
        FUN_0c6fe4cc(uVar4,iVar1,3,param_1);
        FUN_0c6f94b4(uVar4,uVar4,param_4 + 0x10,param_1);
        FUN_0c6fe4cc(uVar8,iVar2,3,param_1);
        FUN_0c6fe32c(uVar4,uVar8,param_3 + 0x10);
        FUN_0c6fe37c(uVar4,uVar4,param_1);
        FUN_0c6fe4cc(uVar7,iVar1,2,param_1);
        FUN_0c6f94b4(uVar7,uVar7,param_4,param_1);
        FUN_0c6fe4cc(uVar8,iVar2,2,param_1);
        FUN_0c6fe32c(uVar7,uVar8,param_3);
        FUN_0c6fe37c(uVar7,uVar7,param_1);
        FUN_0c6fe4cc(uVar6,uVar7,2,param_1);
        FUN_0c6fe4cc(uVar8,uVar4,2,param_1);
        FUN_0c6fe4cc(uVar9,uVar7,3,param_1);
        FUN_0c6fdb12(uVar8,uVar8,uVar9);
        FUN_0c6fe168(uVar9,uVar5,2);
        FUN_0c6f94b4(uVar9,uVar9,param_3,param_1);
        FUN_0c6f94b4(uVar9,uVar9,uVar6,param_1);
        FUN_0c6fdb12(param_2,uVar8,uVar9);
        FUN_0c6f94b4(uVar8,uVar5,param_3,param_1);
        FUN_0c6f94b4(uVar8,uVar8,uVar6,param_1);
        FUN_0c6fdb12(uVar8,uVar8,param_2);
        FUN_0c6f94b4(uVar8,uVar8,uVar4,param_1);
        FUN_0c6f94b4(uVar9,uVar5,iVar2,param_1);
        FUN_0c6f94b4(uVar9,uVar9,param_3 + 0x10,param_1);
        FUN_0c6f94b4(uVar9,uVar9,uVar6,param_1);
        FUN_0c6f94b4(uVar9,uVar9,uVar7,param_1);
        FUN_0c6fdb12(param_2 + 0x10,uVar8,uVar9);
        FUN_0c6f94b4(uVar8,iVar1,iVar2,param_1);
        FUN_0c6f94b4(param_2 + 0x20,uVar8,uVar7,param_1);
        FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),uStack_58);
        FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),uStack_54);
        FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),uStack_50);
        FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),uStack_4c);
        FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),uStack_48);
        FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),auStack_44[0]);
        return 0;
      }
    }
    FUN_0c6f937e(param_2,iVar1);
  }
  return 0;
}


