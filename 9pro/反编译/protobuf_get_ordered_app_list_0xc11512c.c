// protobuf_get_ordered_app_list @ 0xc11512c  (thumb)

void protobuf_get_ordered_app_list(int param_1,int param_2)

{
  undefined2 auStack_38 [3];
  ushort uStack_32;
  int iStack_30;
  
  if (param_1 == 1) {
    auStack_38[0] = 0x404;
    iStack_30 = param_2;
  }
  else {
    if (param_1 != 2) {
      return;
    }
    if (-1 < iRam200bbe1c << 0x1e) {
      return;
    }
    auStack_38[0] = 0x405;
    uStack_32 = (ushort)*(byte *)(param_2 + 1);
  }
  FUN_0c1150f8(auStack_38);
  return;
}


