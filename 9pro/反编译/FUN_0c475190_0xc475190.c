// FUN_0c475190 @ 0xc475190  (thumb)

void FUN_0c475190(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  ushort uVar1;
  
  if (param_4 == -1) {
    uVar1 = *(ushort *)(param_3 + 6);
    if (uVar1 < 8) {
      if (uVar1 < 4) goto LAB_0c4751c6;
    }
    else if (uVar1 != 10) goto LAB_0c4751c6;
    FUN_0c14c0d0(param_1,param_2,*(undefined4 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x2c));
    *(undefined4 *)(param_3 + 0x28) = param_5;
    *(undefined4 *)(param_3 + 0x2c) = param_6;
  }
  else {
LAB_0c4751c6:
    FUN_0c14c0d0(param_1,param_2,param_5,param_6);
    if (param_4 != 6) {
      FUN_0c14d222(param_1,0x2c79b886);
    }
  }
  return;
}


