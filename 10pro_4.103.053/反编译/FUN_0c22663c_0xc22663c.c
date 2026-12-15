// FUN_0c22663c @ 0xc22663c  (thumb)

void FUN_0c22663c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [64];
  
  if (param_2 == 2) {
    uVar1 = FUN_0c211018(*(undefined4 *)(param_1 + 0x10),auStack_90,param_4);
    uVar2 = FUN_0c211018(*(undefined4 *)(param_1 + 0x10),auStack_50,*(undefined4 *)(param_3 + 4));
    FUN_0c2264f8(param_1,0x2cbe2234,uVar1,uVar2);
    return;
  }
  if (param_2 != 3) {
    if (param_2 != -1) {
      uVar1 = FUN_0c211018(*(undefined4 *)(param_1 + 0x10),auStack_90,param_4);
      uVar2 = FUN_0c211018(*(undefined4 *)(param_1 + 0x10),auStack_50,*(undefined4 *)(param_3 + 4));
      FUN_0c2264f8(param_1,0x2cbe2208,uVar1,uVar2);
    }
    return;
  }
  uVar1 = FUN_0c211018(*(undefined4 *)(param_1 + 0x10),auStack_90,param_4);
  uVar2 = FUN_0c211018(*(undefined4 *)(param_1 + 0x10),auStack_50,*(undefined4 *)(param_3 + 4));
  FUN_0c2264f8(param_1,0x2cbe2274,uVar1,uVar2);
  return;
}


