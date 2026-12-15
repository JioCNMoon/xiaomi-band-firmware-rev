// FUN_0ca4a444 @ 0xca4a444  (thumb)

undefined4 FUN_0ca4a444(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + iVar1 + 0x20) = 10;
    pcVar2 = *(code **)(*(int *)(param_1 + 0x18) + 0xc);
    (*pcVar2)(*(int *)(param_1 + 0x18),param_1 + 0x20,iVar1 + 1,pcVar2,param_4);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return 0;
  }
  return 0;
}


