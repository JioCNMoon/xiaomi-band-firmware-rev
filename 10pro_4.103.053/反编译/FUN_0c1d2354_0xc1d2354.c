// FUN_0c1d2354 @ 0xc1d2354  (thumb)

undefined4 FUN_0c1d2354(int param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cbc7f30,0x2cd77a24);
  iVar1 = FUN_0c1cf7dc();
  if ((iVar1 == 0) || (iVar1 = FUN_0c1d1600(*(undefined4 *)(param_1 + 4),3000), -1 < iVar1)) {
    iVar1 = FUN_0c1d16a8(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),1);
    if (-1 < iVar1) {
      FUN_0c1d1de4(*(undefined4 *)(param_1 + 4),4);
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cbc7e94,0x2cd77a24,*(undefined4 *)(param_1 + 8));
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbc7f50,0x2cd77a24,3000);
  }
  return 0xffffffff;
}


