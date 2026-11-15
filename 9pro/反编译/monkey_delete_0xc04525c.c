// monkey_delete @ 0xc04525c  (thumb)

void monkey_delete(undefined4 param_1)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_1;
  iVar1 = func_0x0c2fe30c(0x2c5dab75,0x41);
  if (iVar1 < 0) {
    func_0x0c06b0e8(6,0x2c5dab8e);
  }
  else {
    func_0x0c2fe1b4(iVar1,0xe05,auStack_14);
    func_0x0c2fdba4(iVar1);
  }
  return;
}


