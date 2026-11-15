// send_search_devices_cmd @ 0xc1c06dc  (thumb)

int send_search_devices_cmd(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    param_1 = FUN_0c1c06cc();
  }
  iVar2 = iRam200bf2c4;
  do {
    if (iVar2 == 0) {
      func_0x0c1d97ec(2,0x2c67d9f8,0x126,0x2c67e081,0x2c67da16);
      return 0;
    }
    for (iVar1 = 0; *(int *)(iVar2 + 0x24) != iVar1; iVar1 = iVar1 + 1) {
      if (*(int *)(*(int *)(iVar2 + 0xc) + iVar1 * 4) == param_1) {
        return iVar2;
      }
    }
    iVar2 = *(int *)(iVar2 + iRam200bf2c0 + 4);
  } while( true );
}


