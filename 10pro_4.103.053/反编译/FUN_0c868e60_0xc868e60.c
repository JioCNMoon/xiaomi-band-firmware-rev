// FUN_0c868e60 @ 0xc868e60  (thumb)

void FUN_0c868e60(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(4,0,0x2ccc024c,0x2ccc0240,0x2cdf98bc);
    uVar1 = CONCAT44(uRam20116840._4_4_,(undefined4)uRam20116840);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x10);
    uVar6 = (uint)*(ushort *)(param_1 + 0x14);
    if (iVar7 == 0) {
      iVar7 = 0x2cce9cec;
    }
    iVar5 = iVar7;
    FUN_0ca4ef40(6,0,0x2ccc028c,0x2ccc0240,0x2cdf98bc,*(undefined2 *)(param_1 + 0x16),uVar6,iVar7);
    iVar2 = FUN_0c8ab9bc();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc02c4,0x2ccc0240,0x2cdf98bc,iVar7,uVar6,iVar5);
      return;
    }
    uVar8 = *(uint *)(param_1 + 0x10);
    func_0x0c596490(iVar2,1);
    iVar2 = func_0x0c595bb0(iVar2);
    if (uVar8 == 0) {
      uVar8 = 0x2cce9cec;
    }
    *(int *)(param_1 + 0x94) = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc02f4,0x2ccc0240,0x2cdf98a8,uVar8,uVar6,iVar5);
    }
    else {
      FUN_0c8fcb28();
      uVar9 = *(undefined4 *)(param_1 + 0x94);
      uVar3 = FUN_0c8fcb48();
      uVar4 = FUN_0c8fcb58();
      func_0x0c596248(uVar9,uVar3,uVar4);
      func_0x0c596490(*(undefined4 *)(param_1 + 0x94),1);
      FUN_0ca4ef40(6,0,0x2ccc032c,0x2ccc0240,0x2cdf98a8,*(undefined4 *)(param_1 + 0x94),uVar8);
      uVar6 = uVar8;
    }
    if (*(int *)(param_1 + 0x94) == 0) {
      FUN_0ca4ef40(3,0,0x2ccc02f4,0x2ccc0240,0x2cdf98bc,iVar7,uVar6);
      uVar1 = CONCAT44(uRam20116840._4_4_,(undefined4)uRam20116840);
    }
    else if (*(code **)(param_1 + 0x98) == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccc0360,0x2ccc0240,0x2cdf98bc,iVar7,uVar6);
      func_0x0c597748(*(undefined4 *)(param_1 + 0x94));
      *(undefined4 *)(param_1 + 0x94) = 0;
      uVar1 = CONCAT44(uRam20116840._4_4_,(undefined4)uRam20116840);
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1);
      *(undefined1 *)(param_1 + 0x90) = 1;
      uRam20116830 = 1;
      iRam20116834 = param_1;
      iVar5 = FUN_0c869380();
      uRam20116838 = param_1 == iVar5;
      uRam2011683c = 0;
      uRam20116840 = FUN_0c8facbc();
      uVar6 = *(uint *)(param_1 + 0xa4);
      if (uVar6 != 0) {
        FUN_0c8da144();
        uVar6 = *(uint *)(param_1 + 0xa4);
      }
      FUN_0ca4ef40(6,0,0x2ccc0394,0x2ccc0240,0x2cdf98bc,*(undefined2 *)(param_1 + 0x16),
                   *(undefined2 *)(param_1 + 0x14),iVar7,uVar6 / 1000);
      uVar1 = uRam20116840;
    }
  }
  uRam20116840._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20116840._0_4_ = (undefined4)uVar1;
  return;
}


