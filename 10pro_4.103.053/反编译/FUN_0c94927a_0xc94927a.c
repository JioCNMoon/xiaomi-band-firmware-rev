// FUN_0c94927a @ 0xc94927a  (thumb)

int FUN_0c94927a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  *(char *)(param_1 + 0x48) = (char)param_4;
  uStack_24 = (undefined2)param_4;
  uStack_28 = param_4;
  FUN_0c947de8(param_1,7);
  FUN_0ca545cc(1000);
  uStack_28._0_2_ = 0x1d1;
  uVar3 = FUN_0c947afc(param_1,&uStack_28,2);
  FUN_0ca545cc(200);
  uVar4 = FUN_0c947afc(param_1,&uStack_28,2);
  if ((short)(uVar3 | uVar4) != 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce5a38,0x2ce0cd18);
    return (int)(short)(uVar3 | uVar4);
  }
  uStack_28 = CONCAT22(uStack_28._2_2_,0xfcd1);
  sVar5 = FUN_0c947d4c(param_1,&uStack_28,&uStack_28,4);
  iVar7 = uStack_28;
  iVar6 = (int)sVar5;
  if (iVar6 == 0) {
    uStack_28 = CONCAT22(uStack_28._2_2_,0xd2);
    sVar5 = FUN_0c947d4c(param_1,&uStack_28,&uStack_28,4);
    iVar1 = uStack_28;
    if (sVar5 != 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce5a80,0x2ce0cd18);
      return (int)sVar5;
    }
    uStack_28 = CONCAT22(uStack_28._2_2_,0x4d2);
    sVar5 = FUN_0c947d4c(param_1,&uStack_28,&uStack_28,4);
    uVar2 = uStack_28;
    iVar6 = (int)sVar5;
    if (iVar6 == 0) {
      *(uint *)(param_1 + 0x4c) = (uint)uStack_28._2_2_;
      *(uint *)(param_1 + 0x58) = uStack_28 & 0xffff;
      uStack_28 = CONCAT22(uStack_28._2_2_,0x8d2);
      sVar5 = FUN_0c947d4c(param_1,&uStack_28,&uStack_28,4);
      iVar6 = (int)sVar5;
      if (iVar6 == 0) {
        *(uint *)(param_1 + 0x50) = uStack_28;
        iVar7 = iVar7 + iVar1 + uVar2 + uStack_28;
        uStack_28 = CONCAT22(uStack_28._2_2_,0x1cd2);
        sVar5 = FUN_0c947d4c(param_1,&uStack_28,&uStack_28,4);
        iVar6 = (int)sVar5;
        if (iVar6 == 0) {
          if (iVar7 == uStack_28) {
            *(undefined1 *)(param_1 + 0x48) = 1;
            uStack_28 = CONCAT22(uStack_28._2_2_,0xcd2);
            sVar5 = FUN_0c947d4c(param_1,&uStack_28,&uStack_28,4);
            if (sVar5 == 0) {
              *(uint *)(param_1 + 0x54) = uStack_28;
              uStack_28 = CONCAT22(uStack_28._2_2_,0xf4d1);
              sVar5 = FUN_0c947d4c(param_1,&uStack_28,&uStack_28,4);
              if (sVar5 == 0) {
                *(undefined1 *)(param_1 + 0x5c) = (undefined1)uStack_28;
                *(undefined1 *)(param_1 + 0x5d) = uStack_28._2_1_;
                *(undefined1 *)(param_1 + 0x5e) = uStack_28._3_1_;
                FUN_0c947de8(param_1,0);
                FUN_0ca4ef40(0x1104,0,0x2cce5b7c,0x2ce0cd18,*(undefined1 *)(param_1 + 0x48));
                FUN_0ca4ef40(0x1104,0,0x2cce5bac,0x2ce0cd18,*(undefined4 *)(param_1 + 0x4c));
                FUN_0ca4ef40(0x1104,0,0x2cce5bdc,0x2ce0cd18,*(undefined4 *)(param_1 + 0x50));
                FUN_0ca4ef40(0x1104,0,0x2cce5c0c,0x2ce0cd18,*(undefined4 *)(param_1 + 0x58));
                FUN_0ca4ef40(0x1104,0,0x2cce5c40,0x2ce0cd18,*(undefined4 *)(param_1 + 0x54));
                FUN_0ca4ef40(0x1104,0,0x2cce5c68,0x2ce0cd18,*(undefined1 *)(param_1 + 0x5c));
                FUN_0ca4ef40(0x1104,0,0x2cce5c88,0x2ce0cd18,*(undefined1 *)(param_1 + 0x5d));
                FUN_0ca4ef40(0x1104,0,0x2cce5ca8,0x2ce0cd18,*(undefined1 *)(param_1 + 0x5e));
              }
              else {
                FUN_0ca4ef40(0x1103,0,0x2cce5b58,0x2ce0cd18);
                iVar6 = (int)sVar5;
              }
            }
            else {
              FUN_0ca4ef40(0x1103,0,0x2cce5b34,0x2ce0cd18);
              iVar6 = (int)sVar5;
            }
          }
          else {
            FUN_0ca4ef40(0x1103,0,0x2cce5b10,0x2ce0cd18);
          }
        }
        else {
          FUN_0ca4ef40(0x1103,0,0x2cce5aec,0x2ce0cd18);
        }
      }
      else {
        FUN_0ca4ef40(0x1103,0,0x2cce5ac8,0x2ce0cd18);
      }
    }
    else {
      FUN_0ca4ef40(0x1103,0,0x2cce5aa4,0x2ce0cd18);
    }
  }
  else {
    FUN_0ca4ef40(0x1103,0,0x2cce5a5c,0x2ce0cd18);
  }
  return iVar6;
}


