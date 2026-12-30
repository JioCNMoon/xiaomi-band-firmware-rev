// FUN_0c3d4b02 @ 0xc3d4b02  (thumb)

void FUN_0c3d4b02(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (unaff_r6 == 0x31d8) {
      bVar1 = *(byte *)(unaff_r5 + 0x82);
      bVar2 = *(byte *)(unaff_r5 + 0x83);
      *(byte *)(param_2 + 0x82) = bVar1;
      *(byte *)(param_2 + 0x83) = bVar2;
    }
    else {
      if (unaff_r6 != 0x31e0) {
        return;
      }
      bVar1 = *(byte *)(unaff_r5 + 0x84);
      bVar2 = *(byte *)(unaff_r5 + 0x85);
      *(byte *)(param_2 + 0x84) = bVar1;
      *(byte *)(param_2 + 0x85) = bVar2;
    }
    uVar3 = (uint)bVar1;
    unaff_r4 = (byte)(((ulonglong)bVar2 << 8) / 0x3c);
  }
  else if (unaff_r6 == 0x31b8) {
    uVar3 = (uint)*(byte *)(unaff_r5 + 0x83);
    *(byte *)(param_2 + 0x83) = *(byte *)(unaff_r5 + 0x83);
  }
  else {
    if (unaff_r6 == 0x31c0) {
      bVar1 = *(byte *)(unaff_r5 + 0x84);
      *(byte *)(param_2 + 0x84) = bVar1;
    }
    else {
      if (unaff_r6 != 0x31b0) {
        return;
      }
      bVar1 = *(byte *)(unaff_r5 + 0x82);
      *(byte *)(param_2 + 0x82) = bVar1;
    }
    uVar3 = (uint)bVar1;
    unaff_r4 = 0;
  }
  *(uint *)(unaff_r7 + 8) = (uint)unaff_r4 + uVar3 * 0x100;
  FUN_0c3d445c(param_3,unaff_r7 + 4);
  return;
}


