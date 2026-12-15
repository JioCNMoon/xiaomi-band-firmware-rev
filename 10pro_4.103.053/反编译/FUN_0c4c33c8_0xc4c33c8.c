// FUN_0c4c33c8 @ 0xc4c33c8  (thumb)

ulonglong FUN_0c4c33c8(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if (((1 < in_stack_00000000) &&
      (iVar1 = FUN_0c4c0f24(*in_stack_00000004,in_stack_00000004[1]), iVar1 != 0)) &&
     (uVar8 = FUN_0c4c0fec(in_stack_00000004[2],in_stack_00000004[3]), (int)uVar8 != 0)) {
    uVar6 = in_stack_00000004[2];
    uVar7 = in_stack_00000004[3];
    uVar8 = FUN_0c4c1d88(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar6,uVar7,0x2cc1eb88);
    if (((int)uVar8 == 0) ||
       (uVar8 = FUN_0c4c1d88(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar6,uVar7,0x2cc1eba8),
       (int)uVar8 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc1ebc8,0x2cc1ec00,0xdb);
    }
    else {
      uVar8 = FUN_0c4c16a4(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar6,uVar7,0x2cc1eb88);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar9 = FUN_0c4c16a4(param_1,uVar4,uVar6,uVar7,0x2cc1eba8);
      uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar10 = FUN_0c4fb0d8(param_1,uVar6,(int)uVar8,uVar4,uVar9);
      FUN_0c4c1044(param_1,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,uVar4);
      FUN_0c4c1044(param_1,extraout_r1,(int)uVar9,uVar6);
      if ((int)uVar10 != 0) {
        uVar5 = *(uint *)((int)uVar10 + 4);
        if ((int)uVar5 < 0) {
          uVar8 = FUN_0ca9d318();
          uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
          iVar1 = (int)uVar8;
          uVar2 = uVar5 & 0x7fffffff;
          if (uVar2 < 0x7ff00000 || 0x7ff00000 - uVar2 < (uint)(iVar1 == 0)) {
            iVar3 = uVar5 + 0x8007fff4;
          }
          else {
            iVar1 = 0;
            iVar3 = -0xc;
          }
          return CONCAT44(iVar3,iVar1);
        }
        return (ulonglong)uVar5;
      }
    }
  }
  return 0x300000000;
}


