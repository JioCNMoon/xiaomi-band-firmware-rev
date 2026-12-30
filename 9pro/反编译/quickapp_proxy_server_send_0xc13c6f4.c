// quickapp_proxy_server_send @ 0xc13c6f4  (thumb)

int quickapp_proxy_server_send(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((int)((*(undefined4 **)(iVar2 + 0x230))[0x13] << 0x11) < 0) {
    FUN_0c12f298(param_1,0x2c65761a,**(undefined4 **)(iVar2 + 0x230));
    return 1;
  }
  if (param_2 == 0) {
    iVar1 = FUN_0c125efc();
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = (*pcRam200a19c8)(1,0x1f8);
    if (iVar1 == 0) {
      return 0x1b;
    }
    FUN_0c12d600(param_1,0x2c657639);
    *(int *)(iVar2 + 0x2ac) = iVar1;
    *(undefined4 *)(iVar1 + 0x1bc) = 0;
    *(undefined4 *)(iVar1 + 0x1c0) = 0;
    *(undefined4 *)(iVar1 + 0x1c4) = 0;
    *(undefined4 *)(iVar1 + 0x1c8) = 0x4000;
    *(undefined4 *)(iVar1 + 0x1b8) = *(undefined4 *)(param_1 + 0x124);
    *(int *)(param_1 + 0x124) = iVar1;
    if ((int)((uint)*(byte *)(iVar2 + 0x208) << 0x19) < 0) {
      *(byte *)(iVar2 + 0x208) = *(byte *)(iVar2 + 0x208) & 0xbf;
    }
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x2ac);
    miwear_pb_msg_prepare_install(iVar1 + 0x1bc);
  }
  *(undefined1 *)(iVar1 + 0x1e4) = 1;
  *(undefined4 *)(iVar1 + 0x1e8) = 0;
  *(undefined4 *)(iVar1 + 0x1ec) = 0;
  *(ushort *)(iVar1 + 0x1f0) = *(ushort *)(iVar1 + 0x1f0) & 0xfd00;
  return 0;
}


