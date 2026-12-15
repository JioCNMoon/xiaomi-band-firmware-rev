// FUN_0c684884 @ 0xc684884  (thumb)

void FUN_0c684884(undefined4 *param_1)

{
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 2;
  uStack_d0 = 0x102;
  if (((param_1 != (undefined4 *)0x0) && (*(char *)((int)param_1 + 9) != '\x02')) &&
     (param_1[1] - 1 < 100)) {
    uStack_cc = *param_1;
    iStack_c8 = param_1[1];
  }
  FUN_0c903338(auStack_d8);
  return;
}


