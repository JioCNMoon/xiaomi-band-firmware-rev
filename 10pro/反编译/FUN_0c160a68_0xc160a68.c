// FUN_0c160a68 @ 0xc160a68  (thumb)

int FUN_0c160a68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = param_4;
  uVar2 = FUN_0c160964();
  uVar3 = (undefined4)uVar2;
  uVar4 = param_3;
  uVar5 = param_4;
  FUN_0c130d20(1,0x2cccbb1f,0x2ccd3d0e,0x73,uVar3,param_3,param_4,uVar6);
  FUN_0c160984(param_1,param_3,param_4);
  uRam200f7600 = 1;
  iVar1 = FUN_0c174924();
  if (iVar1 != 0) {
    FUN_0c130d20(1,0x2cccbb4c,0x2ccd3d0e,0x7b,uVar3,uVar4,uVar5,uVar6);
  }
  FUN_0c165f68(1);
  FUN_0c607dc8();
  if (param_1 != 0) {
    if (param_1 == 1) {
      iVar1 = FUN_0c160dac((int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
      if (iVar1 == 0) {
        FUN_0c130d20(1,0x2cccbbb8,0x2ccd3d0e,0x97);
        return 0;
      }
      goto LAB_0c160aee;
    }
    FUN_0c130d20(1,0x2cccbb75,0x2ccd3d0e,0x91,param_1);
  }
  iVar1 = 1;
LAB_0c160aee:
  FUN_0c130d20(1,0x2cccbba7,0x2ccd3d0e,0x95,iVar1);
  return iVar1;
}


