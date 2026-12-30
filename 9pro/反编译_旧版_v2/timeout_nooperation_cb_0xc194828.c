// timeout_nooperation_cb @ 0xc194828  (thumb)

undefined4 timeout_nooperation_cb(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_r3;
  undefined4 uVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  uVar4 = *(undefined4 *)(in_r3 + 0x53c);
  *(undefined4 *)((int)unaff_r4 + 0x605) = *(undefined4 *)(in_r3 + 0x538);
  *(undefined4 *)((int)unaff_r4 + 0x609) = uVar4;
  (**(code **)(*unaff_r4 + 0x44))();
  func_0x0c474d4c(unaff_r4[0x170]);
  iVar1 = on_signal(unaff_r4 + 0xb,unaff_r4 + 0x171);
  iVar2 = func_0x0c474d4c(unaff_r4[0x170]);
  if (iVar2 == 0) {
    iVar2 = 0x6a;
  }
  else {
    iVar2 = 0x62;
  }
  if (iVar1 != iVar2) {
    *(int *)(unaff_r7 + 4) = unaff_r4[0x150];
    func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6731e9,0x2c670e35,*(undefined4 *)(unaff_r7 + 4));
  }
  unaff_r4[0x33] = unaff_r4[0x33] & 0xff000000U | (uint)*(ushort *)(unaff_r5 + 0x34);
  *(char *)((int)unaff_r4 + 0xcf) = (char)unaff_r4[0x14c];
  func_0x0c06b0e8(6,0x2c6736e6,0x2c670e35);
  if ((char)unaff_r4[0x14c] == -3) {
    func_0x0c41d7c0(0x2c6736f3,unaff_r4 + 0x38,0x2c62996e);
    iVar1 = func_0x0c434888(unaff_r4 + 0x38);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c673702,0x2c670e35,*puVar3);
    }
  }
  app_watchface_get_support_data_cb(unaff_r4 + 0xb);
  on_signal(unaff_r4 + 1);
  return 1;
}


