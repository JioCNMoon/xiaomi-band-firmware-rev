// FUN_0c0a1230 @ 0xc0a1230  (thumb)

void FUN_0c0a1230(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (0xff < param_2)) {
    uVar1 = 6;
    uVar3 = 0x2c628b78;
  }
  else {
    iVar2 = FUN_0c459ab4(param_1,param_2 & 0xffff,param_3,param_4,param_4);
    if (iVar2 == 0) {
      return;
    }
    uVar1 = 3;
    uVar3 = 0x2c628b92;
  }
  FUN_0c06b0e8(uVar1,uVar3,param_2);
  return;
}


