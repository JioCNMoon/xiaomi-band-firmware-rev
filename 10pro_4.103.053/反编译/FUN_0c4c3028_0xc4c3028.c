// FUN_0c4c3028 @ 0xc4c3028  (thumb)

ulonglong FUN_0c4c3028(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if (((1 < in_stack_00000000) &&
      (uVar10 = FUN_0c4c0fec(*in_stack_00000004,in_stack_00000004[1]), (int)uVar10 != 0)) &&
     (uVar10 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar10 >> 0x20),in_stack_00000004[2],
                            in_stack_00000004[3]), (int)uVar10 != 0)) {
    uVar6 = *in_stack_00000004;
    uVar7 = in_stack_00000004[1];
    uVar8 = in_stack_00000004[2];
    uVar9 = in_stack_00000004[3];
    uVar10 = FUN_0c4c1d88(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar6,uVar7,0x2cc1eb88);
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if (((int)uVar10 == 0) ||
       (uVar10 = FUN_0c4c1d88(param_1,uVar5,uVar6,uVar7,0x2cc1eba8),
       uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20), (int)uVar10 == 0)) {
      iVar1 = FUN_0c4f98b0(param_1,uVar5,0,3,uVar6,uVar7,uVar8,uVar9);
    }
    else {
      uVar10 = FUN_0c4c16a4(param_1,uVar5,uVar6,uVar7,0x2cc1eb88);
      uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar11 = FUN_0c4c16a4(param_1,uVar5,uVar6,uVar7,0x2cc1eba8);
      uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar12 = FUN_0c4f98b0(param_1,uVar6,(int)uVar10,uVar5,uVar11,uVar8,uVar9);
      iVar1 = (int)uVar12;
      FUN_0c4c1044(param_1,(int)((ulonglong)uVar12 >> 0x20),(int)uVar10,uVar5);
      FUN_0c4c1044(param_1,extraout_r1,(int)uVar11,uVar6);
    }
    if (iVar1 != 0) {
      if ((int)*(uint *)(iVar1 + 4) < 0) {
        uVar10 = FUN_0ca9d318();
        uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
        iVar1 = (int)uVar10;
        uVar3 = uVar2 & 0x7fffffff;
        if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(iVar1 == 0)) {
          iVar4 = uVar2 + 0x8007fff4;
        }
        else {
          iVar1 = 0;
          iVar4 = -0xc;
        }
        return CONCAT44(iVar4,iVar1);
      }
      return (ulonglong)*(uint *)(iVar1 + 4);
    }
  }
  return 0x300000000;
}


