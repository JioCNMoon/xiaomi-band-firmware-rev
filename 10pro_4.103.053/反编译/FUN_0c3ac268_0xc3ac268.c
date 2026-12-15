// FUN_0c3ac268 @ 0xc3ac268  (thumb)

undefined4 FUN_0c3ac268(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    iVar2 = param_1 + 0x88;
    *(int *)(param_1 + 0x88) = iVar2;
    *(int *)(param_1 + 0x8c) = iVar2;
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar1 + 0x40);
    *(undefined4 **)(param_1 + 0x8c) = (undefined4 *)(iVar1 + 0x40);
    *(int *)(*(int *)(iVar1 + 0x40) + 4) = iVar2;
    *(int *)(iVar1 + 0x40) = iVar2;
    *(undefined4 *)(param_1 + 0x80) = param_3;
    *(undefined4 *)(param_1 + 0x84) = param_4;
    *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) + 1;
    return 1;
  }
  FUN_0c3a9ae0(3,0x2cc0ca20,0x2cc0ca14,0x8f,param_4);
  return 0;
}


