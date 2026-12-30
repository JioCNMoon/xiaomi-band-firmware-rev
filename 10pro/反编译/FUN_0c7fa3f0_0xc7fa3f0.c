// FUN_0c7fa3f0 @ 0xc7fa3f0  (thumb)

int FUN_0c7fa3f0(int param_1)

{
  byte bVar1;
  undefined4 *unaff_r4;
  int iVar2;
  char in_NG;
  
  iVar2 = param_1 + -8;
  if (in_NG == '\0') {
    bVar1 = *(byte *)(unaff_r4 + 0xe);
  }
  else {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x4c),*(uint *)(param_1 + 0x44) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r4 + 0xe);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r4[0x10],unaff_r4[0xe] & 0xfffffffe);
  }
  unaff_r4[-2] = 0x2cda73cc;
  *unaff_r4 = 0x2cda741c;
  FUN_0c7ef400(iVar2);
  mifind_bluetooth_state_subscribe(iVar2);
  FUN_0c688864(iVar2,0x58);
  return iVar2;
}


