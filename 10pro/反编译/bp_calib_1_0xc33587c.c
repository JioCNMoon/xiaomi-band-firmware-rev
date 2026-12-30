// bp_calib_1 @ 0xc33587c  (thumb)

void bp_calib_1(int param_1)

{
  if (cRam200f6b08 == '\x02') {
    id_list(param_1 == 0);
    return;
  }
  if (cRam200f6b08 != '\x01') {
    return;
  }
  FUN_0c335f1c(param_1 == 0);
  return;
}


