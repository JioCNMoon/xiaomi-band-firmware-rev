// fill_slot_info @ 0xc181c40  (thumb)

void fill_slot_info(int param_1,int *param_2)

{
  int *piStack_c;
  
  if (-1 < *param_2) {
    piStack_c = param_2;
    func_0x0c18779a(param_1 + 0x28,&piStack_c);
    func_0x0c0961e8(piStack_c + 9,&UNK_0c200401);
    load_pointer_slot_from_file(*piStack_c);
    FUN_0c17fdac(piStack_c[8]);
    *piStack_c = -1;
  }
  return;
}


