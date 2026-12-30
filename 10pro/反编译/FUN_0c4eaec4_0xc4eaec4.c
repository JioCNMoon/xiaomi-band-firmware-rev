// FUN_0c4eaec4 @ 0xc4eaec4  (thumb)

void FUN_0c4eaec4(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_0c4dfd90(*param_1,param_2 + 0x54);
  bVar1 = *param_1;
  if (bVar1 == 0x15) {
    uVar2 = FUN_0c125c38(0x2cbbc3b8);
    *(undefined4 *)(param_3 + 0x18) = uVar2;
    return;
  }
  if (bVar1 < 0x16) {
    if (bVar1 == 5) {
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_3 + 0x18);
      return;
    }
    if (bVar1 == 7) {
      uVar3 = *(uint *)(param_2 + 0xd1);
      if ((uint)((int)((ulonglong)uVar3 * 0x91a2b3c5 >> 0x20) << 5) >> 0x10 != 0) {
        FUN_0c12a8bc(param_3,0x14,0x2cbb3898,uVar3 / 0xe10 & 0xffff,(uVar3 % 0xe10) / 0x3c,
           (uVar3 % 0xe10) % 0x3c);
      }
    }
  }
  else if (bVar1 == 0x48) {
    uVar2 = FUN_0c4df85c(0x48,param_2 + 0x54);
    uVar2 = FUN_0c125c54(uRam2cd27778,uRam2cd2777c,uVar2);
    *(undefined4 *)(param_3 + 0x18) = uVar2;
    return;
  }
  *(undefined4 *)(param_3 + 0x18) = 0;
  return;
}


