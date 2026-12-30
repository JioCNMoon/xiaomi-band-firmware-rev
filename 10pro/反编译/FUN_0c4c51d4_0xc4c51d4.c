// FUN_0c4c51d4 @ 0xc4c51d4  (thumb)

void FUN_0c4c51d4(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0xf423e < param_1) {
    param_1 = 999999;
  }
  FUN_0c12a8bc(param_2,0x14,0x2cb75ab0,param_1);
  iVar1 = FUN_0c4ba58c(10);
  if (iVar1 == 0xe) {
    uVar2 = 0x2cbb3c6c;
  }
  else {
    uVar2 = 0x2cbb3c88;
  }
  uVar2 = FUN_0c125c38(uVar2);
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  return;
}


