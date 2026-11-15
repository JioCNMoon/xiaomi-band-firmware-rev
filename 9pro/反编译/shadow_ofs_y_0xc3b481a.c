// shadow_ofs_y @ 0xc3b481a  (thumb)

void shadow_ofs_y(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 0x28)) {
    param_2 = *(uint *)(param_1 + 0x28);
  }
  *(uint *)(param_1 + 0x30) = param_2;
  *(uint *)(param_1 + 0x40) = param_2;
  func_0x0c1bb38a();
  return;
}


