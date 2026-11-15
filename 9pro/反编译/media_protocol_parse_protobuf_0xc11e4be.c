// media_protocol_parse_protobuf @ 0xc11e4be  (thumb)

void media_protocol_parse_protobuf(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(short *)(param_1 + 4) - 1;
  *(ushort *)(param_1 + 4) = uVar1;
  *(char *)((uint)uVar1 + param_1 + 8) = (char)*(undefined2 *)(param_1 + 2) + '\x01';
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  FUN_0c117e44(0,param_1);
  return;
}


