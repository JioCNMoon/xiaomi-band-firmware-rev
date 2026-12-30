// FUN_0c1b594c @ 0xc1b594c  (thumb)

void FUN_0c1b594c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = iVar1 + 0x100;
  if (*(int *)(iVar1 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar2,0xc0);
    uStack_1c = *(undefined4 *)(param_1 + 4);
    FUN_0c21a158(iVar2,&uStack_1c);
    *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
  FUN_0c21a21c(iVar2,6);
  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = iVar1 + 0x100;
  if (*(int *)(iVar1 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar2,0xc0);
    uStack_1c = *(undefined4 *)(param_1 + 4);
    FUN_0c21a158(iVar2,&uStack_1c,4);
    *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
  FUN_0c21a21c(iVar2,0x59);
  uStack_1c = CONCAT22(uStack_1c._2_2_,(short)*(undefined4 *)(*(int *)(param_1 + 0x40) + 0xa4));
  FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,&uStack_1c,2);
  return;
}


