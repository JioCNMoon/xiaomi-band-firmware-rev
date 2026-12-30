// FUN_0c550cd0 @ 0xc550cd0  (thumb)

void FUN_0c550cd0(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  undefined1 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  iVar3 = FUN_0c54865c();
  iVar4 = unaff_r7[2];
  iVar5 = unaff_r7[3];
  if ((uint)*unaff_r4 == unaff_r7[1]) {
    unaff_r6 = -(uint)(*unaff_r7 == 0);
  }
  else {
    *unaff_r4 = (ushort)unaff_r7[1];
  }
  uVar1 = unaff_r4[1];
  if ((short)uVar1 != iVar4) {
    unaff_r4[1] = (ushort)iVar4;
  }
  uVar2 = unaff_r4[3];
  if ((short)uVar1 != iVar4) {
    unaff_r6 = 0;
  }
  if ((short)uVar2 != iVar5) {
    unaff_r4[3] = (ushort)iVar5;
  }
  iVar4 = unaff_r7[5];
  uVar1 = unaff_r4[2];
  if ((short)uVar2 != iVar5) {
    unaff_r6 = 0;
  }
  if ((short)uVar1 != iVar4) {
    unaff_r4[2] = (ushort)iVar4;
  }
  iVar5 = unaff_r7[4];
  if ((short)uVar1 != iVar4) {
    unaff_r6 = 0;
  }
  if ((short)unaff_r4[5] != iVar5) {
    unaff_r6 = 0;
  }
  if ((short)unaff_r4[5] != iVar5) {
    unaff_r4[5] = (ushort)iVar5;
  }
  if ((short)unaff_r4[6] != unaff_r11) {
    unaff_r6 = 0;
  }
  if ((short)unaff_r4[6] != unaff_r11) {
    unaff_r4[6] = (ushort)unaff_r11;
  }
  if ((short)unaff_r4[7] != unaff_r10) {
    unaff_r6 = 0;
  }
  if ((short)unaff_r4[7] != unaff_r10) {
    unaff_r4[7] = (ushort)unaff_r10;
  }
  if ((short)unaff_r4[8] == iVar3) {
    if (unaff_r8 == unaff_r4[9]) {
      func_0x0c4c8db0(0x2011b2d4,unaff_r5 + 0x17c,0x242);
      *(undefined1 *)(unaff_r4 + 10) = unaff_r9;
      if (unaff_r6 != 0) {
        return;
      }
      goto LAB_0c550d90;
    }
  }
  else {
    unaff_r4[8] = (ushort)iVar3;
    if (unaff_r8 == unaff_r4[9]) {
      func_0x0c4c8db0(0x2011b2d4,unaff_r5 + 0x17c,0x242);
      *(undefined1 *)(unaff_r4 + 10) = unaff_r9;
      goto LAB_0c550d90;
    }
  }
  func_0x0c4c8db0(0x2011ae52,unaff_r5 + 0x3be,0x482);
  unaff_r4[9] = (ushort)unaff_r8;
  func_0x0c4c8db0(0x2011b2d4,unaff_r5 + 0x17c,0x242);
  *(undefined1 *)(unaff_r4 + 10) = unaff_r9;
LAB_0c550d90:
  unaff_r4[4] = 0;
  unaff_r4[0x36d] = 0x101;
  unaff_r4[0x36e] = 0x101;
  unaff_r4[0x36f] = 0x101;
  unaff_r4[0x370] = 0x101;
  *(undefined1 *)(unaff_r4 + 0x371) = 1;
  return;
}


