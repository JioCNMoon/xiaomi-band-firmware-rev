//  @ 0xc267e38  (thumb)

void FUN_0c267e38(int param_1,int param_2,int param_3)

{
  if ((((cRam200cd952 != '\0') && (param_1 != 0)) && (param_2 != 0)) && (param_3 != 0)) {
    if (cRam200cd957 == '\0') {
      func_0x0c1bba44(param_1,1);
    }
    else {
      if (cRam200cd956 != '\0') {
        func_0x0c1bba44(uRam200cd984);
        func_0x0c1bba44(uRam200cd95c,1);
        func_0x0c1bbaba(uRam200cd99c,1);
        return;
      }
      func_0x0c1bbaba(param_1,1);
    }
    func_0x0c1bba44(param_2,1);
    func_0x0c1bba44(param_3,1);
  }
  return;
}


