// FUN_0c0ade48 @ 0xc0ade48  (thumb)

int FUN_0c0ade48(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xe0) - 1U < 2) {
    if (*(int *)(param_1 + 0xe0) == 1) {
      *(undefined4 *)(param_1 + 0xe0) = 2;
      iVar1 = lv_draw_img();
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    uVar2 = *(uint *)(param_1 + 0xd8);
    *(uint *)(param_1 + 0xd8) = uVar2 + param_2;
    *(uint *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + (uint)CARRY4(uVar2,param_2);
    if (*(char *)(param_1 + 0xe4) == '\0') {
      iVar1 = FUN_0c0a7bb0(param_1,param_2,param_3,param_4);
      if (iVar1 == 0) {
        iVar1 = AlgoHxSpO2(param_1 + 0x84,param_4,param_2);
      }
    }
    else {
      iVar1 = AlgoHxSpO2(param_1 + 0x84,param_3,param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_0c0a7bb0(param_1,param_2,param_3,param_4);
      }
    }
  }
  else {
    iVar1 = -0x54;
  }
  return iVar1;
}


