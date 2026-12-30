// FUN_0c1f2a40 @ 0xc1f2a40  (thumb)

void FUN_0c1f2a40(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r9;
  
  *unaff_r6 = param_1;
  FUN_0c1bafe2(param_1,1);
  ingore_call_or_msg(*unaff_r6,*unaff_r9);
  iVar1 = FUN_0c1f1210();
  if (iVar1 != 0) {
    if (iRam200c8d64 == 0) {
      FUN_0c06b0e8(6,0x2c68a5e6,0x2c690538,0x2c68cc19);
      iRam200c8d64 = FUN_0c071170(0x10);
    }
    if (iRam200c8d64 != 0) {
      func_0x0c4349c0(iRam200c8d64,0,0x10);
      deal_json_read_watchface_list(*unaff_r5);
      return;
    }
    FUN_0c06b0e8(3,0x2c68a60f,0x2c690538,0x2c68cc19);
  }
  FUN_0c1ef580();
  return;
}


