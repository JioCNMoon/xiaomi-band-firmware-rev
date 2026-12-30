// FUN_0c317192 @ 0xc317192  (thumb)

undefined4 FUN_0c317192(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  
  bVar1 = *(byte *)(param_1 + 0x21);
  if (param_2 == bVar1) {
LAB_0c3171bc:
    uVar2 = 0;
    *(char *)(param_1 + 0x4d) = (char)param_2;
    *(char *)(param_1 + 0x21) = (char)param_2;
  }
  else {
    if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
      if (param_2 == 0) goto LAB_0c3171bc;
      if (param_2 == 3) {
        if (bVar1 != 0) goto LAB_0c3171bc;
        *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 1;
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    param_1 = param_3 * 0x2c + param_1;
    *(byte *)(param_1 + 0x21) = bVar1;
    *(ushort *)(param_1 + 0x36) = *(ushort *)(param_1 + 0x36) | 8;
  }
  return uVar2;
}


