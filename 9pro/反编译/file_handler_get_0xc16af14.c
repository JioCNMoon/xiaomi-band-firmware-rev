// file_handler_get @ 0xc16af14  (thumb)

void file_handler_get(undefined4 param_1,int param_2)

{
  int *unaff_r6;
  uint unaff_r8;
  
  on_signal();
  if (param_2 != 6) {
    if (0xfffffff4 < unaff_r8) {
      *unaff_r6 = *unaff_r6 + 1;
    }
    func_0x0c475190();
  }
  return;
}


