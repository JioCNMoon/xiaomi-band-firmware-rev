// FUN_0c7d81b0 @ 0xc7d81b0  (thumb)

undefined4
FUN_0c7d81b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (1 < param_5) {
    uVar6 = FUN_0c7d6d04(param_1,param_2,*param_6,param_6[1]);
    uVar2 = (undefined4)uVar6;
    uVar4 = param_6[2];
    uVar5 = param_6[3];
    uVar6 = FUN_0c7d7130(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar4,uVar5,0x2cc96004);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) {
      uVar6 = FUN_0c7d7130(param_1,uVar3,uVar4,uVar5,0x2cc96024);
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 != 0) {
        uVar6 = FUN_0c7d6a38(param_1,uVar3,uVar4,uVar5,0x2cc96004);
        uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
        uVar7 = FUN_0c7d6a38(param_1,uVar3,uVar4,uVar5,0x2cc96024);
        uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar1 = FUN_0c801968(param_1,uVar4,(int)uVar6,uVar3,uVar2);
        detail_refresh(param_1,uVar2);
        FUN_0c7d63f8(param_1,extraout_r1,(int)uVar6,uVar3);
        FUN_0c7d63f8(param_1,extraout_r1_00,(int)uVar7,uVar4);
        if (iVar1 == 0) {
          return 0;
        }
        goto LAB_0c7d8214;
      }
    }
    iVar1 = FUN_0c801968(param_1,uVar3,0,3,uVar2);
    detail_refresh(param_1,uVar2);
    if (iVar1 != 0) {
LAB_0c7d8214:
      uVar2 = FUN_0c7d6b60(param_1,*(undefined4 *)(iVar1 + 4));
      return uVar2;
    }
  }
  return 0;
}


