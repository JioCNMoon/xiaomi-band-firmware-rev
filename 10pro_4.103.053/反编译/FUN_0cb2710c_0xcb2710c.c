// FUN_0cb2710c @ 0xcb2710c  (thumb)

void FUN_0cb2710c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)*(byte *)(param_1 + 0xa2);
  if (uVar3 < 8) {
    FUN_0cb26f7e(param_1,uVar3 + 0x20 + param_2,8 - uVar3,param_4,param_4);
    uVar2 = 8;
    *(undefined1 *)(param_1 + 0xa2) = 8;
    iVar1 = FUN_0cb268ec(param_2 + 0x20,uVar3,8 - uVar3);
    if (iVar1 != 0) {
      if (uVar3 < 4) {
        FUN_0cb268ec(param_2 + 0x20,uVar3,4 - uVar3);
      }
      FUN_0cb26bec(param_1);
    }
    if (uVar3 < 3) {
      uVar2 = *(uint *)(param_1 + 0x14) | 0x1000;
    }
    if (uVar3 < 3) {
      *(uint *)(param_1 + 0x14) = uVar2;
    }
  }
  return;
}


