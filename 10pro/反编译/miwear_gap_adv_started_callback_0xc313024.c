// miwear_gap_adv_started_callback @ 0xc313024  (FUN_0c3a2658)

undefined4 miwear_gap_adv_started_callback(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 in_d0;
  undefined8 in_d27;
  
  VectorShiftLeftInsert(in_d27,in_d0,0x2a);
  if (param_2 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    func_0x0c0e5540(0x19,param_1,0x2cb417c4,0,param_2);
    uVar1 = 0;
  }
  return uVar1;
}


