// on_bts_gattc_read_result_cb @ 0xc212588  (thumb)

void on_bts_gattc_read_result_cb(void)

{
  undefined4 uVar1;
  undefined1 in_r3;
  undefined1 *unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    in_r3 = 1;
  }
  *unaff_r5 = in_r3;
  uVar1 = func_0x0c1deba0(*(undefined4 *)(unaff_r5 + 0x18));
  *(undefined4 *)(unaff_r5 + 0x14) = uVar1;
  func_0x0c1e17d8(uVar1,0x2c6983b3);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r5 + 0x14),5,0);
  if ((iRam200cab78 != 0) && (*(int *)(unaff_r5 + 0x18) != 0)) {
    uVar1 = func_0x0c3bda64();
    func_0x0c3bda96(uVar1,0x2c6983dd);
    func_0x0c1baf58(uVar1,0xa0,0x50);
    func_0x0c3bdaba(uVar1,0xff277af7);
    func_0x0c1c309a(uVar1,0x28,0);
    func_0x0c1bafe2(uVar1,5,0,0xfffffffc);
    func_0x0c1c1158(uVar1,&UNK_0c28e9b9,7,0);
    *(undefined4 *)(iRam200cab78 + 8) = uVar1;
  }
  func_0x0c1bba44(*(undefined4 *)(unaff_r5 + 0x10),1);
  func_0x0c3c8980(&UNK_0c2920b5);
  return;
}


