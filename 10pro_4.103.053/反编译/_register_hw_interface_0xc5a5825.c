// _register_hw_interface @ 0xc5a5825  (thumb)

undefined4 _register_hw_interface(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(char *)(iVar2 + 0x16) != '\0') {
    uVar1 = *(ushort *)(*(int *)(iVar2 + 0x68) + 0xa2);
    if (*(byte *)(param_1 + 8) < uVar1) {
      *(char *)(param_1 + 8) = (char)uVar1;
      *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (uint)*(ushort *)(iVar2 + 0x14);
      *(undefined1 *)(iVar2 + 0x7c) = 9;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x88) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x9c) = *(undefined4 *)(param_1 + 0x14);
      fVar3 = (float)VectorUnsignedToFloat
                               ((uint)*(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0x6c) + 0x36),
                                (byte)(in_fpscr >> 0x16) & 3);
      *(float *)(*(int *)(param_1 + 4) + 0x98) = fVar3 / 10.0;
      return 1;
    }
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x90);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x4c);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x5c);
  }
  return 0;
}


