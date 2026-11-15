// widget_suntime_update @ 0xc7fd940  (FUN_0c3a2658)

void widget_suntime_update(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    uVar1 = (iVar3 + *(int *)(param_1 + 0x10)) - 1;
    iVar4 = *(int *)(param_1 + 8);
    *(undefined1 *)(param_1 + 0x18) =
         *(undefined1 *)(*(int *)(iVar2 + (uVar1 >> 0xc) * 4) + (uVar1 & 0xfff));
    *(int *)(param_1 + 0x14) = iVar3 + -1;
    if (iVar4 == iVar2) {
      iVar2 = 0;
    }
    else {
      iVar2 = (iVar4 - iVar2 >> 2) * 0x1000 + -1;
    }
    if (0x1fff < (uint)(iVar2 - (iVar3 + -1 + *(int *)(param_1 + 0x10)))) {
      func_0x0c688864(*(undefined4 *)(iVar4 + -4),0x1000);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
      return;
    }
  }
  return;
}


