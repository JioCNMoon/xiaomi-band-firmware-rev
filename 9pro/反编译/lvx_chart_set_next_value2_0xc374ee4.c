// lvx_chart_set_next_value2 @ 0xc374ee4  (thumb)

void lvx_chart_set_next_value2(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = (*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10)) - 1;
  func_0x0c472672((uVar1 % 0x55) * 0x30 + *(int *)(*(int *)(param_1 + 4) + (uVar1 / 0x55) * 4));
  iVar4 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar4 == iVar2) {
    iVar5 = 0;
  }
  else {
    iVar5 = (iVar2 - iVar4 >> 2) * 0x55;
  }
  iVar3 = *(int *)(param_1 + 0x14) + -1;
  if (iVar4 != iVar2) {
    iVar5 = iVar5 + -1;
  }
  *(int *)(param_1 + 0x14) = iVar3;
  if (0xa9 < (uint)(iVar5 - (iVar3 + *(int *)(param_1 + 0x10)))) {
    func_0x0c4908d4(*(undefined4 *)(iVar2 + -4),0xff0);
    iVar2 = *(int *)(param_1 + 8);
    while (iVar2 + -4 != *(int *)(param_1 + 8)) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
    }
  }
  return;
}


