// FUN_0c47f558 @ 0xc47f558  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c47f558(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (iRam201115a0 != 0) {
    FUN_0c98151c(iRam201115a0);
    iRam201115a0 = 0;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x0c4c7aa8();
    uVar1 = _FUN_0c47f594;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    uRam201115a4 = 0;
    FUN_0c130d20(6,0x2cba4d60,0x2cba48a8,uVar1,param_4);
  }
  return;
}


