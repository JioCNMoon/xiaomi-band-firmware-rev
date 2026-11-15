/* bt_socket_server_receive @ 0xc12a6e4 */

undefined4
bt_socket_server_receive
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined4 unaff_r8;
  
  iVar1 = func_0x0c4c8604(param_3);
  iVar1 = func_0x0c139110(iVar1 + 0x18);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(iVar1 + 8) = unaff_r8;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    *(undefined4 *)(iVar1 + 0xc) = param_4;
    *(undefined1 *)(iVar1 + 4) = 3;
    func_0x0c130b0c(iVar1 + 0x14);
    func_0x0c12a66c();
    return 0;
  }
  return 0xc;
}

