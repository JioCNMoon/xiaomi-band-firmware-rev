// _register_hw_interface_8 @ 0xc5a5bf0  (thumb)

int _register_hw_interface_8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if ((((iVar1 != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x68),
       iVar1 = FUN_0c924c18(*(undefined2 *)(iVar2 + 8),0x14,iVar1,iVar2,param_4), iVar1 != 0)) &&
      (iVar2 = *(int *)(param_1 + 4),
      *(int *)(iVar2 + 4) + 0x78U < *(uint *)(*(int *)(iVar2 + 0x70) + 0xc))) &&
     (*(char *)(param_1 + 8) == '\0')) {
    *(undefined1 *)(iVar2 + 0x7c) = 1;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xc);
    *(undefined1 *)(param_1 + 8) = 1;
    return iVar1;
  }
  return 0;
}


