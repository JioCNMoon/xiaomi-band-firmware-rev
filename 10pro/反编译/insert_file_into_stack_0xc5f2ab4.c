// insert_file_into_stack @ 0xc5f2ab4  (thumb)

undefined4 insert_file_into_stack(undefined4 param_1)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  iVar1 = xcE(param_1,0x2cbbd668,auStack_14);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbfaf90,0x2cbfc1cc,param_1);
  }
  uRam200de714 = auStack_14[0];
  FUN_0c5ed29c(0x2cbfd734);
  return 1;
}


