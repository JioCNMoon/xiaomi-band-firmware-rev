// FUN_0c0ebf50 @ 0xc0ebf50  (thumb)

void FUN_0c0ebf50(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  if (*(short *)(param_1 + 0x54) != *(short *)(param_1 + 0x56)) {
    iVar1 = *(int *)(param_1 + 0x5c);
    if (*(short *)(param_1 + 0x56) < *(short *)(param_1 + 0x54)) {
      iVar2 = 0;
      *(int *)(param_1 + 0x84) = (int)*(short *)(param_1 + 0x54) - (int)*(short *)(param_1 + 0x56);
      *(int *)(param_1 + 0x7c) = *(short *)(param_1 + 0x56) + iVar1;
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    else {
      *(int *)(param_1 + 0x80) = iVar1;
      *(int *)(param_1 + 0x84) = (int)*(short *)(param_1 + 0x58) - (int)*(short *)(param_1 + 0x56);
      *(int *)(param_1 + 0x7c) = *(short *)(param_1 + 0x56) + iVar1;
      iVar2 = (int)*(short *)(param_1 + 0x54);
    }
    *(int *)(param_1 + 0x88) = iVar2;
    pcVar3 = *(code **)(*(int *)(param_1 + 0xa4) + 0x20);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)();
    }
    return;
  }
  return;
}


