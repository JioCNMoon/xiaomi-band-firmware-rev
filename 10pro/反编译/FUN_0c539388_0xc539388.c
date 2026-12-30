// FUN_0c539388 @ 0xc539388  (thumb)

void FUN_0c539388(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x48) != 0) {
    func_0x0c4c90d0(param_2 + 0x3c);
    *(undefined4 *)(param_2 + 0x3c) = 0;
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(undefined4 *)(param_2 + 0x50) = 0;
    *(undefined4 *)(param_2 + 0x54) = 0;
  }
  if (*(int *)(param_2 + 100) != 0) {
    func_0x0c4c90d0(param_2 + 0x58);
    *(undefined4 *)(param_2 + 0x58) = 0;
    *(undefined4 *)(param_2 + 0x5c) = 0;
    *(undefined4 *)(param_2 + 0x60) = 0;
    *(undefined4 *)(param_2 + 100) = 0;
    *(undefined4 *)(param_2 + 0x68) = 0;
    *(undefined4 *)(param_2 + 0x6c) = 0;
    *(undefined4 *)(param_2 + 0x70) = 0;
  }
  if (*(undefined4 **)(param_2 + 0x30) != (undefined4 *)0x0) {
    if (iRam20119b44 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
    }
    else {
      FUN_0c9d6b7c(iRam20119b44,param_1,**(undefined4 **)(param_2 + 0x30));
    }
    *(undefined4 *)(param_2 + 0x30) = 0;
  }
  if (*(undefined4 **)(param_2 + 0x34) != (undefined4 *)0x0) {
    if (iRam20119b44 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
    }
    else {
      FUN_0c9d6b7c(iRam20119b44,param_1,**(undefined4 **)(param_2 + 0x34));
    }
    *(undefined4 *)(param_2 + 0x34) = 0;
  }
  return;
}


