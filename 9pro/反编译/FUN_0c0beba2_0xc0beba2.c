// FUN_0c0beba2 @ 0xc0beba2  (thumb)

void FUN_0c0beba2(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(short *)(param_1 + 0x12e) != 0) {
    iVar2 = *(int *)(param_2 + 0xc);
    iVar3 = *(int *)(iVar2 + param_3 * 8);
    iVar1 = FUN_0c0b52e8(param_4,(int)*(short *)(param_1 + 0x12e),*(undefined4 *)(param_1 + 0x238));
    *(int *)(iVar2 + param_3 * 8) = iVar1 + iVar3;
  }
  if (*(short *)(param_1 + 0x130) != 0) {
    iVar2 = *(int *)(param_2 + 0xc) + param_3 * 8;
    iVar3 = *(int *)(iVar2 + 4);
    iVar1 = FUN_0c0b52e8(param_4,(int)*(short *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x238));
    *(int *)(iVar2 + 4) = iVar1 + iVar3;
  }
  return;
}


