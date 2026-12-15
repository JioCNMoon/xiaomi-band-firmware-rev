// nfc_ioctl @ 0xc94b6dd  (thumb)

undefined4 nfc_ioctl(int param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  undefined2 auStack_12 [3];
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 0x20) == 0)) ||
     (param_3 == (undefined2 *)0x0)) {
    uVar1 = 0xffffffea;
  }
  else {
    auStack_12[0] = 0;
    switch(param_2) {
    case 0xe01:
      uVar1 = func_0x0c94aecc(auStack_12);
      *param_3 = auStack_12[0];
      return uVar1;
    case 0xe02:
      uVar1 = func_0x0c94ace0(auStack_12);
      *param_3 = auStack_12[0];
      return uVar1;
    case 0xe03:
      uVar1 = func_0x0c94b0d0(auStack_12);
      *param_3 = auStack_12[0];
      return uVar1;
    case 0xe04:
      uVar1 = func_0x0c94b4d8(auStack_12);
      *param_3 = auStack_12[0];
      return uVar1;
    case 0xe05:
      uVar1 = func_0x0c94b2d4(auStack_12);
      *param_3 = auStack_12[0];
      break;
    default:
      uVar1 = 0xffffffe7;
    }
  }
  return uVar1;
}


