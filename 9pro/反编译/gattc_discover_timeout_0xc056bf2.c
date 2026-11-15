// gattc_discover_timeout @ 0xc056bf2  (thumb)

void gattc_discover_timeout(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined6 uVar3;
  
  iVar2 = 0;
  do {
    uVar3 = gui_test_gatts_write_request_callback(param_1,param_2 + iVar2);
    if ((undefined1 *)uVar3 == (undefined1 *)0x0) {
      if ((param_2 & 0x10000) != 0) {
        add_scan_device(param_1,iVar2 + param_2 & 0xff,param_4 + iVar2,param_3 - iVar2 & 0xff);
        return;
      }
      func_0x0c463e74(param_1,(short)((uint6)uVar3 >> 0x20));
    }
    else {
      *(undefined1 *)(param_4 + iVar2) = *(undefined1 *)uVar3;
    }
    uVar1 = iVar2 + 1;
    iVar2 = 1;
  } while (uVar1 < param_3);
  return;
}


