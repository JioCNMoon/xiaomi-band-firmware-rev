/* service_bt_lc_proto_init @ 0xc72167c */

undefined4 service_bt_lc_proto_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  if (param_1 != 0) {
    func_0x0c5f9d44();
    *(undefined4 *)(unaff_r4 + 0x28) = 0;
  }
  if (*(int *)(unaff_r4 + 0x2c) != 0) {
    func_0x0c5f9d44();
    *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  }
  func_0x0c4c89d4();
  *(undefined1 *)(unaff_r4 + 1) = 6;
  if (*(int *)(unaff_r4 + 0x44) == 0) {
    iVar1 = func_0x0c71475c(uRam0c7216c4);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = func_0x0c130d4c(6,uRam0c7216cc);
    return uVar2;
  }
  if (*(int *)(unaff_r4 + 0x44) == 0) {
    func_0x0c130d74(3,uRam0c641f3c,uRam0c641f34,uRam0c641f30);
    return 5;
  }
  iVar1 = func_0x0c223a30();
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c130d74(3,uRam0c641f38,uRam0c641f34,uRam0c641f30,iVar1);
  return 0x12;
}

