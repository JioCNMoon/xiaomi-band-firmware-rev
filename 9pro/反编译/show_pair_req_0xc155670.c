// show_pair_req @ 0xc155670  (thumb)

undefined4 show_pair_req(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r8;
  
  func_0x0c442d48();
  *(undefined4 *)(unaff_r4 + 4) = unaff_r8;
  iVar1 = go_to_alwayson_minute_confirm_ecb();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


