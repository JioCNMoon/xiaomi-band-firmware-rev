// FUN_0c3a849c @ 0xc3a849c  (thumb)

void FUN_0c3a849c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  FUN_0c3a7f32(iVar2,param_2,0x200000,0,param_4);
  if (*(int *)(iVar2 + 0x28c) == 0) {
    *(undefined4 *)(iVar2 + 0x290) = 1;
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x290) + 1;
    *(int *)(iVar2 + 0x290) = iVar1;
    if (*(int *)(iVar2 + 0x28c) == iVar1) {
      FUN_0c3a82e0(iVar2);
      FUN_0c3a7f32(iVar2,extraout_r1,0x400000,0,param_4);
    }
  }
  if ((*(int *)(iVar2 + 0x28c) == -1) || (*(int *)(iVar2 + 0x290) < *(int *)(iVar2 + 0x28c))) {
    FUN_0c3a844e(iVar2);
    FUN_0c1dbb58(iVar2 + 0x240);
  }
  return;
}


