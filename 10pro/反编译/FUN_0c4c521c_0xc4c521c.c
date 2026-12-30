// FUN_0c4c521c @ 0xc4c521c  (thumb)

void FUN_0c4c521c(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0x1869e < param_1) {
    param_1 = 99999;
  }
  FUN_0c12a8bc(param_2,0x14,0x2cb75ab0,param_1);
  iVar1 = FUN_0c4ba58c(10);
  if (iVar1 == 0xe) {
    uVar2 = 0x2cbb3518;
  }
  else {
    uVar2 = 0x2cbb3ca4;
  }
  uVar2 = FUN_0c125c38(uVar2);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  return;
}


