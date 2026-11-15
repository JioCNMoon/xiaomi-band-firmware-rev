/* widget_watchface_realtime1_enable @ 0xc7fa4b8 */

int widget_watchface_realtime1_enable(int param_1)

{
  byte bVar1;
  int iVar2;
  int *unaff_r4;
  int iVar3;
  char in_NG;
  
  iVar3 = param_1 + -8;
  if (in_NG == '\0') {
    bVar1 = *(byte *)(unaff_r4 + 0xe);
  }
  else {
    func_0x0c6888b8(*(undefined4 *)(param_1 + 0x4c),*(uint *)(param_1 + 0x44) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r4 + 0xe);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r4[0x10],unaff_r4[0xe] & 0xfffffffe);
  }
  iVar2 = iRam0c7fa508 + 0x50;
  unaff_r4[-2] = iRam0c7fa508;
  *unaff_r4 = iVar2;
  func_0x0c7ef454(iVar3);
  func_0x0c7ef460(iVar3);
  return iVar3;
}

