// FUN_0c895e30 @ 0xc895e30  (thumb)

void FUN_0c895e30(int param_1,int param_2)

{
  if (param_2 == 0) {
    func_0x0c596128();
    func_0x0c595bd8(param_1,3);
    func_0x0c595b08(param_1,0);
  }
  else {
    if (param_2 != 1) {
      return;
    }
    func_0x0c596128();
    func_0x0c595bd8(param_1,0);
    func_0x0c595b08(param_1,3);
  }
  *(char *)(param_1 + 0x94) = (char)param_2;
  return;
}


