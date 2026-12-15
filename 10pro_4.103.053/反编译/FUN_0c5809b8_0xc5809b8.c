// FUN_0c5809b8 @ 0xc5809b8  (thumb)

void FUN_0c5809b8(int param_1,int param_2)

{
  char cVar1;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [192];
  undefined4 uStack_18;
  
  func_0x0c596e18(auStack_e0,0,0xd0);
  auStack_e0[0] = 1;
  func_0x0c595e30(auStack_d8,param_2 + 8,0xc0);
  cVar1 = *(char *)(param_2 + 10);
  uStack_18 = 0x800;
  if (cVar1 == '\x01') {
    FUN_0c58050c(param_1,param_2,auStack_e0);
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc35018,0x2cc30ae0,0x2cbcaff0);
  }
  else {
    if (cVar1 == '\x03') {
      FUN_0c5806bc(param_1,param_2,auStack_e0);
      return;
    }
    if (cVar1 == '\t') {
      FUN_0c58089c(param_1,param_2,auStack_e0);
      return;
    }
    FUN_0c57eb9c(param_1,param_2);
  }
  return;
}


