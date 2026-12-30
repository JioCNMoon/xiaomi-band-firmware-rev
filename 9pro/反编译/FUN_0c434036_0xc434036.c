// FUN_0c434036 @ 0xc434036  (thumb)

int FUN_0c434036(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == -1) {
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == -1) {
      send_search_devices_cmd();
      iVar1 = FUN_0c1d7944();
      iVar1 = (int)(short)(iVar1 / 3);
    }
    iVar1 = FUN_0c1d79bc(iVar1,0,param_2);
  }
  return iVar1;
}


