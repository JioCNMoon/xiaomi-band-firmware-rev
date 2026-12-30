// FUN_0c0f7688 @ 0xc0f7688  (thumb)

undefined4 FUN_0c0f7688(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_14;
  
  if (param_4 == 0) {
    FUN_0c0f76d4();
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + ((uint)(param_3 << 8) >> 0x18) * 8);
    if (iVar2 == 0) {
      uStack_14 = 0x2c742470;
    }
    else {
      uStack_14 = iVar2 + 0x10;
    }
  }
  if ((uStack_14 == 0) || (iVar2 = func_0x0c434c78(uStack_14,0x2c64a72f), iVar2 != 0)) {
    uVar1 = 0x2c661e5e;
  }
  else {
    uVar1 = 0x2c64a728;
  }
  return uVar1;
}


