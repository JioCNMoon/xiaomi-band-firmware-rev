// parsing_protobuf @ 0xc1e1184  (thumb)

void parsing_protobuf(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (((bool)*(char *)(iVar1 + 0x1e5) ==
       *(short *)(*(int *)(*(int *)(param_1 + 0x60) + 0xc) + 2) < 0xf0) &&
     (*(char *)(iVar1 + 0x1e6) != '\0')) {
    func_0x0c03c146(iRam200bfc68 + 0x1e8);
    *(undefined1 *)(iVar1 + 0x1e6) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14) = 0;
  return;
}


