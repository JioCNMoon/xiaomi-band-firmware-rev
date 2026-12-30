// on_details_create @ 0xc0f0354  (thumb)

undefined4 on_details_create(int param_1)

{
  code *pcVar1;
  
  func_0x0c09996e(*(undefined4 *)(param_1 + 0x1c));
  pcVar1 = *(code **)(*(int *)(param_1 + 0x2c) + 0x60);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  func_0x0c06b0e8(6,0x2c647480,0x2c7439c5,0x2c64a257);
  if (iRam200bb594 << 0x1d < 0) {
    func_0x0c09996e();
  }
  func_0x0c099a74(0x200bb568,&UNK_0c170255,10800000,0,10800000,0);
  return 0;
}


