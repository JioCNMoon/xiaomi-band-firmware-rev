// miwear_phone_call_hang_up @ 0xc4d3556  (thumb)

int miwear_phone_call_hang_up(void)

{
  int iVar1;
  undefined2 in_r3;
  undefined2 uStack_a;
  
  uStack_a = in_r3;
  iVar1 = func_0x0c0e948c(0x2c7b1360,0x200ee4e0,&uStack_a);
  if (iVar1 == 0) {
    FUN_0c4d3234();
    return 0;
  }
  func_0x0c4349c0(0x200ee4e0,0,uStack_a);
  FUN_0c4d3234();
  return iVar1;
}


