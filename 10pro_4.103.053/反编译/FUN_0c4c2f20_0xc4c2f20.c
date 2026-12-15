// FUN_0c4c2f20 @ 0xc4c2f20  (thumb)

ulonglong FUN_0c4c2f20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (1 < param_5) {
    uVar9 = FUN_0c4c1968(param_1,param_2,*param_6,param_6[1]);
    uVar1 = (undefined4)uVar9;
    uVar7 = param_6[2];
    uVar8 = param_6[3];
    uVar9 = FUN_0c4c1d88(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar7,uVar8,0x2cc1eb88);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 != 0) {
      uVar9 = FUN_0c4c1d88(param_1,uVar6,uVar7,uVar8,0x2cc1eba8);
      uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0) {
        uVar9 = FUN_0c4c16a4(param_1,uVar6,uVar7,uVar8,0x2cc1eb88);
        uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar10 = FUN_0c4c16a4(param_1,uVar6,uVar7,uVar8,0x2cc1eba8);
        uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
        iVar2 = FUN_0c4f9750(param_1,uVar7,(int)uVar9,uVar6,uVar1);
        FUN_0c4c19e0(param_1,uVar1);
        FUN_0c4c1044(param_1,extraout_r1,(int)uVar9,uVar6);
        FUN_0c4c1044(param_1,extraout_r1_00,(int)uVar10,uVar7);
        if (iVar2 == 0) {
          return 0x300000000;
        }
        goto LAB_0c4c2f84;
      }
    }
    iVar2 = FUN_0c4f9750(param_1,uVar6,0,3,uVar1);
    FUN_0c4c19e0(param_1,uVar1);
    if (iVar2 != 0) {
LAB_0c4c2f84:
      if ((int)*(uint *)(iVar2 + 4) < 0) {
        uVar9 = FUN_0ca9d318();
        uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
        iVar2 = (int)uVar9;
        uVar4 = uVar3 & 0x7fffffff;
        if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar2 == 0)) {
          iVar5 = uVar3 + 0x8007fff4;
        }
        else {
          iVar2 = 0;
          iVar5 = -0xc;
        }
        return CONCAT44(iVar5,iVar2);
      }
      return (ulonglong)*(uint *)(iVar2 + 4);
    }
  }
  return 0x300000000;
}


