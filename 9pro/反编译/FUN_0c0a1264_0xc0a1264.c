//  @ 0xc0a1264  (thumb)

void FUN_0c0a1264(int param_1)

{
  if (param_1 == 0xe) {
    if (pcRam200b9194 == (code *)0x0) {
      func_0x0c06b0e8(3,0x2c628bb5,0xe);
    }
    else {
      (*pcRam200b9194)();
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c628bce,param_1);
  }
  return;
}


