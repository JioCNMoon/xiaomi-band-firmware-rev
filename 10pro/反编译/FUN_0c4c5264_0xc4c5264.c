// FUN_0c4c5264 @ 0xc4c5264  (thumb)

void FUN_0c4c5264(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (0x1869e < param_1) {
    param_1 = 99999;
  }
  FUN_0c12a8bc(param_2,0x14,0x2cb75ab0,param_1);
  uVar1 = FUN_0c125c54(0x2cbb3cd0,0x2cbb3cbc,1);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  uVar1 = FUN_0c125c38(0x2cbb3ce4);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  iVar2 = FUN_0c4ba58c(10);
  if (iVar2 != 0x10) {
    return;
  }
  uVar1 = FUN_0c125c38(0x2cbb3cf8);
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  return;
}


