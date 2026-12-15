// topic_board_temp_handler_2 @ 0xc565f50  (thumb)

int topic_board_temp_handler_2(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 0x10);
  if ((uVar4 + uVar2 <= uVar3) && (uVar3 != 0xffffffff)) {
    uVar4 = (uVar3 + 1) - uVar2;
    *(uint *)(param_1 + 0x10) = uVar4;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (uVar3 - uVar4 != -1) {
    iVar1 = iVar1 + (uVar4 - uVar2 * (uVar4 / uVar2)) * 0x28;
  }
  return iVar1;
}


