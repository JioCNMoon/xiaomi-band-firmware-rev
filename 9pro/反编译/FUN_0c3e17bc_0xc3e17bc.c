// FUN_0c3e17bc @ 0xc3e17bc  (thumb)

undefined4 FUN_0c3e17bc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = func_0x0c434c78(param_3,0x2c62b00f);
  if ((iVar1 != 0) && (iVar1 = func_0x0c434c78(param_3,0x2c6f6a08), iVar1 != 0)) {
    iVar1 = FUN_0c068350(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x4a),
                         *(undefined2 *)(param_1 + 0x4e),0x2c64bb12,param_3);
    if (iVar1 < 1) {
      FUN_0c06b0e8(3,0x2c756eb9,0x2c6ee86c,0x2c75862c,iVar1);
      return 0xffffffff;
    }
    func_0x0c4349c0(param_2,0,0x60);
    iVar1 = FUN_0c2ffc56(*(undefined4 *)(param_1 + 0x34),param_2);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c756eea,0x2c6ee86c,0x2c75862c,*puVar2);
    }
    else {
      if (((*(uint *)(param_2 + 8) & 0xf000) == 0x8000) &&
         (uVar3 = func_0x0c434888(param_3), uVar3 < *(ushort *)(param_1 + 0x4e))) {
        return 0;
      }
      FUN_0c06b0e8(3,0x2c756f30,0x2c6ee86c,0x2c75862c);
    }
  }
  return 1;
}


