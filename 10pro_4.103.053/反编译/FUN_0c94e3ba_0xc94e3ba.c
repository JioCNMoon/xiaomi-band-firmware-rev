// FUN_0c94e3ba @ 0xc94e3ba  (thumb)

int FUN_0c94e3ba(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bStack_2d;
  undefined4 uStack_2c;
  
  iVar3 = FUN_0c94e2c0(param_1,4,param_4);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cce83c8,0x2ce0d1d4,0x2cbd6c54,iVar3);
    return iVar3;
  }
  uVar8 = *param_2;
  uVar10 = (uint)*(byte *)(*(int *)(param_1 + 0x5c) + 0x18);
  uVar9 = param_2[1];
  if (uVar8 - uVar10 < 0x1801) {
    iVar11 = uVar9 + uVar10;
    bVar1 = *(byte *)(uVar9 + uVar10);
    uVar2 = CONCAT11(bVar1,*(undefined1 *)(iVar11 + 1));
    uVar7 = (uint)uVar2;
    uVar4 = uVar7 - (uVar2 >> 2);
    uVar5 = uVar4 & 0xffff;
    *(uint *)(param_1 + 0x74) = uVar7;
    iVar6 = uVar7 - uVar5;
    uStack_2c = uVar4 & 0xff | (uVar2 >> 1 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                (uint)(bVar1 >> 1) << 0x18;
    *(int *)(param_1 + 0x70) = iVar6;
    FUN_0ca4ef40(6,0,0x2cce842c,0x2ce0d1bc,0x2cbd6c54,uVar7,uVar5,iVar6);
    iVar3 = FUN_0c94df20(param_1,0x22,&uStack_2c,2);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce846c,0x2ce0d1bc,0x2cbd6c54,iVar3,uVar5,iVar6);
    }
    else {
      iVar3 = FUN_0c94e2c0(param_1,0x24,0xf0,(uStack_2c >> 0x10 & 0xf) << 4);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cce84b0,0x2ce0d1bc,0x2cbd6c54,iVar3,uVar5,iVar6);
      }
      else {
        iVar3 = FUN_0c94e2c0(param_1,0x24,0xf,uStack_2c._3_1_);
        if (iVar3 < 0) {
          FUN_0ca4ef40(3,0,0x2cce84d8,0x2ce0d1bc,0x2cbd6c54,iVar3,uVar5,iVar6);
        }
        else {
          uVar4 = uStack_2c >> 0x18;
          uVar7 = uStack_2c >> 0x10 & 0xff;
          FUN_0ca4ef40(6,0,0x2cce8500,0x2ce0d1bc,0x2cbd6c54,uStack_2c & 0xff,uStack_2c >> 8 & 0xff,
                       uVar7,uVar4);
          uVar5 = (uint)*(byte *)(iVar11 + 1);
          FUN_0ca4ef40(6,0,0x2cce8558,0x2ce0d1bc,0x2cbd6c54,*(undefined1 *)(uVar9 + uVar10),uVar5);
          iVar3 = FUN_0c94df20(param_1,0x28,iVar11,2);
          if (-1 < iVar3) {
            FUN_0c94e01c(param_1,0xc2,&bStack_2d);
            if ((int)((uint)bStack_2d << 0x19) < 0) {
              FUN_0c94e2c0(param_1,0xc2,0x40,0);
            }
            for (uVar10 = (uint)*(byte *)(*(int *)(param_1 + 0x5c) + 0x19); uVar10 < uVar8;
                uVar10 = uVar10 + uVar5) {
              uVar5 = uVar8 - uVar10;
              if (0x3ff < uVar5) {
                uVar5 = 0x400;
              }
              FUN_0c94df20(param_1,0x2a,uVar9 + uVar10,uVar5);
            }
            iVar3 = FUN_0c94e2c0(param_1,4,0x80,0);
            if (iVar3 < 0) {
              FUN_0ca4ef40(3,0,0x2cce85a8,0x2ce0d1d4,0x2cbd6c54,iVar3);
            }
            else {
              iVar3 = 0;
            }
            return iVar3;
          }
          FUN_0ca4ef40(3,0,0x2cce8580,0x2ce0d1bc,0x2cbd6c54,iVar3,uVar5,uVar7,uVar4);
        }
      }
    }
  }
  else {
    uVar5 = 0x1800;
    FUN_0ca4ef40(3,0,0x2cce83f4,0x2ce0d1bc,0x2cbd6c54,uVar8,0x1800);
    iVar3 = -0x16;
  }
  FUN_0ca4ef40(3,0,0x2cce83c8,0x2ce0d1d4,0x2cbd6c54,iVar3,uVar5);
  return iVar3;
}


