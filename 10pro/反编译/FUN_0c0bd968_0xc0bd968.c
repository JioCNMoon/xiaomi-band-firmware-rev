// FUN_0c0bd968 @ 0xc0bd968  (thumb)

void FUN_0c0bd968(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0c077888(param_2,1);
  FUN_0c0a13f8(param_2,0);
  *(byte *)(param_2 + 0x72) = *(byte *)(param_2 + 0x72) & 0xf0;
  *(undefined2 *)(param_2 + 0x70) = 0;
  FUN_0c0a9c00(param_2 + 100,4);
  uVar1 = FUN_0c075ff4(param_2,0);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  FUN_0c076018(uVar1,1);
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  uVar1 = FUN_0c0763c0(0x2cce69a0,param_2);
  FUN_0c0764b4(uVar1,0);
  FUN_0c0777a8(uVar1,0x20000064);
  FUN_0c0a1440(uVar1,1);
  FUN_0c0a13f8(uVar1,1);
  FUN_0c076018(uVar1,0x4000);
  FUN_0c0760c4(uVar1,2);
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  uVar1 = FUN_0c0763c0(0x2cce697c,uVar1);
  FUN_0c0764b4(uVar1,0);
  lv_freetype_context_t(uVar1,0x20000064,0x200007d1);
  FUN_0c0a13f8(uVar1,0);
  FUN_0c0a1410(uVar1,0,2);
  FUN_0c0760c4(uVar1,2);
  FUN_0c076018(uVar1,0x4000);
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  uVar1 = FUN_0c0b3510(uVar1,0);
  func_0x0c0c7798(uVar1,0x1c0707f1,7,param_2);
  FUN_0c076018(uVar1,0x4000);
  FUN_0c0a13f8(uVar1,0);
  *(undefined4 *)(param_2 + 0x44) = uVar1;
  uVar1 = FUN_0c0b9f00(uVar1,0);
  FUN_0c0ba2f4(uVar1,0x2cb39a64);
  uVar1 = ABhKh(*(undefined4 *)(param_2 + 0x40));
  FUN_0c076018(uVar1,1);
  *(undefined4 *)(param_2 + 0x48) = uVar1;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  func_0x0c0c7798(param_2,0x1c0704bd,0x1e,param_2);
  return;
}


