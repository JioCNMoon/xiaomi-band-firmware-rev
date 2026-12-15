// FUN_0ca36024 @ 0xca36024  (thumb)

undefined4 FUN_0ca36024(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x108);
  *(int *)(param_1 + 0xe48) = *(int *)(param_1 + 0xe48) + 1;
  if (param_4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0xe28);
    *param_4 = 1;
    param_4[8] = uVar2;
    if (iRam200ee68c << 0x18 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb3ec,param_2,param_4[1],param_4[2]);
    }
    uVar2 = (**(code **)(param_1 + 0xa4))(param_1,param_2 - iVar1,param_3,param_4);
    FUN_0ca3689c(param_1,param_4,param_2);
    return uVar2;
  }
  if (iRam200ee68c << 1 < 0) {
    FUN_0ca4ef40(6,0,0x2ccfb3a4);
  }
  FUN_0ca2d04c(0x2ccfb3c4,0x3c);
  return 0;
}


