// FUN_0c49925c @ 0xc49925c  (thumb)

int FUN_0c49925c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = FUN_0c499198();
  uVar3 = (undefined4)uVar2;
  uVar4 = param_3;
  uVar5 = param_4;
  FUN_0c06b0e8(1,0x2c7a19fc,0x2c7a17f6,0x51,uVar3,param_3,param_4);
  FUN_0c4991b8(param_1,param_3,param_4);
  if (param_1 != 0) {
    if (param_1 == 1) {
      iVar1 = _i2c_check_clear_all_error((int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
      if (iVar1 == 0) {
        FUN_0c06b0e8(1,0x2c7a1a6c,0x2c7a17f6,0x67,uVar3,uVar4,uVar5);
        return 0;
      }
      goto LAB_0c4992ba;
    }
    FUN_0c06b0e8(1,0x2c7a1a29,0x2c7a17f6,0x61,param_1,uVar4,uVar5);
  }
  iVar1 = 1;
LAB_0c4992ba:
  FUN_0c06b0e8(1,0x2c7a1a5b,0x2c7a17f6,0x65,iVar1,uVar4,uVar5);
  return iVar1;
}


