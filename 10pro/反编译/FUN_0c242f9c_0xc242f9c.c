// FUN_0c242f9c @ 0xc242f9c  (thumb)

void FUN_0c242f9c(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  *param_2 = 0;
  FUN_0c23bb1c(iVar2,0,param_3,param_4,param_4);
  *(undefined4 *)(iVar2 + 0x270) = 120000;
  *(undefined4 *)(iVar2 + 0x274) = 0;
  *(undefined **)(iVar2 + 0x288) = &UNK_0c304f2d;
  *(undefined **)(iVar2 + 0x28c) = &UNK_0c304201;
  if (*(int *)(*(int *)(iVar2 + 0x1c4) + 0x4c) << 0x1f < 0) {
    iVar1 = FUN_0c23994c(param_1,0,1,param_2);
    if (iVar1 != 0) {
      return;
    }
    *(byte *)(iVar2 + 0x1c2) = *(byte *)(iVar2 + 0x1c2) | 0x10;
  }
  FUN_0c25a4b0(iVar2 + 0x240);
  FUN_0c25a480(param_1,iVar2 + 0x240);
  *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 1;
  iVar2 = *(int *)(param_1 + 0x18);
  FUN_0c25a29c(param_1,iVar2 + 0x240,0);
  *param_2 = *(char *)(iVar2 + 0x2de) == '\0';
  return;
}


