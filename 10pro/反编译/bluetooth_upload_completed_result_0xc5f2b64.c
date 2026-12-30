// bluetooth_upload_completed_result @ 0xc5f2b64  (thumb)

undefined4 bluetooth_upload_completed_result(undefined4 param_1)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  iVar1 = xcE(param_1,0x2cbbd668,auStack_14);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbfaf90,0x2cbfc1cc,param_1);
  }
  uRam200de710 = auStack_14[0];
  FUN_0c5ed29c(0x2cbfd778);
  return 1;
}


