// FUN_0c0f84d0 @ 0xc0f84d0  (thumb)

undefined4 FUN_0c0f84d0(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_14;
  
  if (*(int *)(param_2 + 0x5c) == 0) {
    *(undefined1 *)(param_2 + 0x4d) = param_3;
    *(undefined4 *)(param_2 + 0x5c) = param_4;
    uStack_14 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 0xc);
    uVar1 = FUN_0c0f8388(param_1,*(int *)(param_2 + 0x5c),100,&uStack_14);
    *(undefined4 *)(param_2 + 0x5c) = uVar1;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + (*(int *)(param_2 + 0xc) - iVar2);
  }
  return uStack_14;
}


