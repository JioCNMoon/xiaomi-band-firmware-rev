// FUN_0c0fdc5c @ 0xc0fdc5c  (thumb)

void FUN_0c0fdc5c(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
    uVar1 = *(ushort *)((int)param_2 + 0x22);
    iVar2 = *(int *)(*(int *)*param_2 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = param_2[1];
    param_2[4] = param_2[4] + 4;
    FUN_0c0fdaa4(param_1,(int)(uint)uVar1 >> 2 & 4,0xffffffff,1,*(undefined1 *)(iVar2 + 6));
    param_2[4] = param_2[4] + -4;
  }
  return;
}


