// all_list_view_update @ 0xc0f9b9c  (thumb)

void all_list_view_update(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int unaff_r4;
  bool bVar3;
  char in_ZR;
  
  while (in_ZR == '\0') {
    bVar1 = *(byte *)(*(int *)(param_4 + 0x130) + 5);
    uVar2 = (uint)bVar1;
    bVar3 = (bVar1 & 0x18) != 0;
    if (bVar3) {
      uVar2 = *(uint *)(unaff_r4 + 0xa4);
    }
    if (bVar3) {
      *(uint *)(param_4 + 0x130) = uVar2;
    }
    bVar1 = *(byte *)(*(int *)(param_4 + 0x134) + 5);
    uVar2 = (uint)bVar1;
    bVar3 = (bVar1 & 0x18) != 0;
    if (bVar3) {
      uVar2 = *(uint *)(unaff_r4 + 0xa4);
    }
    if (bVar3) {
      *(uint *)(param_4 + 0x134) = uVar2;
    }
    in_ZR = param_3 == param_4 + 8;
    param_4 = param_4 + 8;
  }
  *(byte *)(unaff_r4 + 0x4c) = *(byte *)(unaff_r4 + 0x4c) ^ 0x18;
  return;
}


