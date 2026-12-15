// _register_hw_interface_4 @ 0xc5a571c  (thumb)

undefined4 _register_hw_interface_4(int param_1)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(byte *)(iVar1 + 0x11) < *(byte *)(*(int *)(iVar1 + 0x70) + 8)) {
    uVar2 = *(short *)(param_1 + 8) + 1;
    *(ushort *)(param_1 + 8) = uVar2;
    if (*(ushort *)(param_1 + 10) < uVar2) {
      *(undefined2 *)(param_1 + 8) = 0;
      switch(*(undefined1 *)(param_1 + 0xc)) {
      case 0:
      case 1:
        *(undefined2 *)(param_1 + 10) = 0x3c;
        *(undefined1 *)(param_1 + 0xc) = 2;
        break;
      case 2:
        *(undefined2 *)(param_1 + 10) = 0xb4;
        *(undefined1 *)(param_1 + 0xc) = 3;
        break;
      case 3:
        *(undefined2 *)(param_1 + 10) = 300;
        *(undefined1 *)(param_1 + 0xc) = 4;
        break;
      case 4:
        *(undefined2 *)(param_1 + 10) = 600;
        break;
      default:
        *(undefined2 *)(param_1 + 10) = 0x1e;
      }
      *(undefined1 *)(iVar1 + 0x7c) = 6;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x96) = 1;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x94) =
           *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 8);
      return 1;
    }
  }
  else {
    *(undefined2 *)(param_1 + 8) = 0;
    if (*(char *)(param_1 + 0xc) != '\0') {
      *(undefined2 *)(param_1 + 10) = 0x1e;
      *(undefined1 *)(param_1 + 0xc) = 1;
    }
  }
  return 0;
}


