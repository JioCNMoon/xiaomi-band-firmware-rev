/* bt_file_send_result_cb @ 0xc42f484 */

void bt_file_send_result_cb(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  
  uVar2 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  iVar3 = 0xd;
  *(undefined4 *)(unaff_r4 + 100) = *(undefined4 *)(param_2 + 0x18);
  do {
    func_0x0c4c7e0c(*(undefined4 *)(unaff_r4 + 0x34),iVar3);
    iVar1 = func_0x0c12bd2c();
    if (iVar1 == 1) {
      *(char *)(unaff_r4 + 0x1f0) = (char)iVar3;
      func_0x0c4c7b0c();
      return;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 6);
  func_0x0c4c7b0c();
  return;
}

