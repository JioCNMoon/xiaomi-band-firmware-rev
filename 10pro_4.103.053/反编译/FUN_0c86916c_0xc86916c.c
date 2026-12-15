// FUN_0c86916c @ 0xc86916c  (thumb)

void FUN_0c86916c(int param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  
  iVar6 = param_1;
  iVar8 = param_2;
  FUN_0ca4ef40(6,0,0x2ccc04cc,0x2ccc0240,0x2cdf98dc,param_1,param_2);
  if (param_2 == 1) {
    if (cRam20116830 != '\x01') {
      if (cRam20116830 != '\x02') {
        iVar6 = FUN_0c869c0c();
        if ((((iVar6 == 0) || ((*(byte *)(iVar6 + 0x2c) & 3) != 1)) &&
            (iVar6 = FUN_0c869380(), iVar6 != 0)) && ((*(byte *)(iVar6 + 0x2c) & 3) != 1)) {
          iVar6 = 0;
        }
        if (iVar6 == 0) {
          FUN_0ca4ef40(4,0,0x2ccc024c,0x2ccc0240,0x2cdf98bc);
          uVar1 = CONCAT44(uRam20116840._4_4_,(undefined4)uRam20116840);
        }
        else {
          iVar8 = *(int *)(iVar6 + 0x10);
          uVar7 = (uint)*(ushort *)(iVar6 + 0x14);
          if (iVar8 == 0) {
            iVar8 = 0x2cce9cec;
          }
          iVar5 = iVar8;
          FUN_0ca4ef40(6,0,0x2ccc028c,0x2ccc0240,0x2cdf98bc,*(undefined2 *)(iVar6 + 0x16),uVar7,
                       iVar8);
          iVar2 = FUN_0c8ab9bc();
          if (iVar2 == 0) {
            FUN_0ca4ef40(3,0,0x2ccc02c4,0x2ccc0240,0x2cdf98bc,iVar8,uVar7,iVar5);
            return;
          }
          uVar9 = *(uint *)(iVar6 + 0x10);
          func_0x0c596490(iVar2,1);
          iVar2 = func_0x0c595bb0(iVar2);
          if (uVar9 == 0) {
            uVar9 = 0x2cce9cec;
          }
          *(int *)(iVar6 + 0x94) = iVar2;
          if (iVar2 == 0) {
            FUN_0ca4ef40(3,0,0x2ccc02f4,0x2ccc0240,0x2cdf98a8,uVar9,uVar7,iVar5);
          }
          else {
            FUN_0c8fcb28();
            uVar10 = *(undefined4 *)(iVar6 + 0x94);
            uVar3 = FUN_0c8fcb48();
            uVar4 = FUN_0c8fcb58();
            func_0x0c596248(uVar10,uVar3,uVar4);
            func_0x0c596490(*(undefined4 *)(iVar6 + 0x94),1);
            FUN_0ca4ef40(6,0,0x2ccc032c,0x2ccc0240,0x2cdf98a8,*(undefined4 *)(iVar6 + 0x94),uVar9);
            uVar7 = uVar9;
          }
          if (*(int *)(iVar6 + 0x94) == 0) {
            FUN_0ca4ef40(3,0,0x2ccc02f4,0x2ccc0240,0x2cdf98bc,iVar8,uVar7);
            uVar1 = CONCAT44(uRam20116840._4_4_,(undefined4)uRam20116840);
          }
          else if (*(code **)(iVar6 + 0x98) == (code *)0x0) {
            FUN_0ca4ef40(3,0,0x2ccc0360,0x2ccc0240,0x2cdf98bc,iVar8,uVar7);
            func_0x0c597748(*(undefined4 *)(iVar6 + 0x94));
            *(undefined4 *)(iVar6 + 0x94) = 0;
            uVar1 = CONCAT44(uRam20116840._4_4_,(undefined4)uRam20116840);
          }
          else {
            (**(code **)(iVar6 + 0x98))(iVar6);
            *(undefined1 *)(iVar6 + 0x90) = 1;
            cRam20116830 = '\x01';
            iRam20116834 = iVar6;
            iVar5 = FUN_0c869380();
            cRam20116838 = iVar6 == iVar5;
            uRam2011683c = 0;
            uRam20116840 = FUN_0c8facbc();
            uVar7 = *(uint *)(iVar6 + 0xa4);
            if (uVar7 != 0) {
              FUN_0c8da144();
              uVar7 = *(uint *)(iVar6 + 0xa4);
            }
            FUN_0ca4ef40(6,0,0x2ccc0394,0x2ccc0240,0x2cdf98bc,*(undefined2 *)(iVar6 + 0x16),
                         *(undefined2 *)(iVar6 + 0x14),iVar8,uVar7 / 1000);
            uVar1 = uRam20116840;
          }
        }
        uRam20116840._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
        uRam20116840._0_4_ = (undefined4)uVar1;
        return;
      }
      FUN_0ca4ef40(4,0,0x2ccc04ec,0x2ccc0240,0x2cdf98d0,iVar6,iVar8);
    }
  }
  else if (((param_2 == 2) || ((param_2 == 0 && (param_1 == 1)))) && (cRam20116830 == '\x01')) {
    FUN_0c869018(iRam20116834);
    cRam20116830 = cRam20116838;
    if (cRam20116838 != '\0') {
      cRam20116830 = '\0';
      uRam20116840._0_4_ = 0;
      uRam20116840._4_4_ = 0;
      iRam20116834 = 0;
      cRam20116838 = '\0';
      uRam2011683c = 0;
    }
  }
  return;
}


