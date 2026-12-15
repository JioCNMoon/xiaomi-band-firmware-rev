// hid_device_connect @ 0xc29f14c  (thumb)

undefined4 hid_device_connect(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x11c);
  if (puVar1 != (undefined4 *)0x0) {
    (*pcRam200d3014)(puVar1[1]);
    *puVar1 = 0;
    puVar1[1] = 0;
    if (puVar1[2] != -1) {
      FUN_0ca2661c();
    }
    puVar1[2] = 0xffffffff;
  }
  return 0;
}


