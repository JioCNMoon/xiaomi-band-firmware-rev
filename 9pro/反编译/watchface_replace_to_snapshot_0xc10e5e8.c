// watchface_replace_to_snapshot @ 0xc10e5e8  (thumb)

void watchface_replace_to_snapshot(undefined4 param_1,uint param_2,undefined4 param_3)

{
  if (uRam200bbc28 < param_2) {
    func_0x0c4349f0(uRam200bbc24,param_3);
  }
  else {
    func_0x0c4349f0(uRam200bbc24,param_3,param_2);
    uRam200bbc28 = (ushort)param_2;
  }
  category_on_create(uRam200bb7fc);
  return;
}


