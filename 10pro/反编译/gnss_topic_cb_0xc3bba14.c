// gnss_topic_cb @ 0xc3bba14  (FUN_0c3a2658)

undefined4 gnss_topic_cb(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  Error_onUnregister();
  func_0x0c3bb608(param_1,0x2cb7216c);
  func_0x0c130d20(6,0x2cb79b30,0x2cb7a74c,bRam2010a159);
  bVar1 = bRam2010a159;
  uVar2 = (uint)bRam2010a159;
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    if (*(char *)(param_1 + 8) != '\0') {
      *(byte *)(param_1 + 8) = bVar1;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    }
  }
  else {
    *(uint *)(param_1 + 0x14) = uVar2 - 1;
    *(uint *)(param_1 + 0x18) = uVar2;
  }
  func_0x0c130d20(6,0x2cb7a78c,0x2cb7a74c,bRam2010a15a);
  if (bRam2010a15a == 0) {
    *(undefined1 *)(param_1 + 0x10) = 0;
    if (*(char *)(param_1 + 8) != '\0') {
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      return 0;
    }
  }
  else {
    if ((*(char *)(param_1 + 8) != '\0') && (*(byte *)(param_1 + 0x10) < bRam2010a15a)) {
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      *(undefined1 *)(param_1 + 8) = 0;
    }
    *(byte *)(param_1 + 0x10) = bRam2010a15a;
  }
  return 0;
}


