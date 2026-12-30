// FUN_0c114d58 @ 0xc114d58  (thumb)

void FUN_0c114d58(undefined1 param_1)

{
  undefined1 auStack_b4 [172];
  
  if ((int)((uint)uRam200bbe96 << 0x1b) < 0) {
    uRam200bbe96 = uRam200bbe96 & 0xffef;
    auStack_b4[0] = param_1;
    launcher_data_reload_app_name(0x1e,auStack_b4);
  }
  return;
}


