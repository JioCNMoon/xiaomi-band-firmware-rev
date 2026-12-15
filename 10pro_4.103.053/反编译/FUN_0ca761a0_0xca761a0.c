// FUN_0ca761a0 @ 0xca761a0  (thumb)

int FUN_0ca761a0(byte *param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_1c [8];
  
  if ((param_4 == 2) || (0x10 < param_4)) {
    return -0xd;
  }
  if (((param_4 & 1) == 0) && (param_2 < 0xff00)) {
    uVar4 = *(uint *)(param_1 + 0x78);
    *(uint *)(param_1 + 100) = param_3;
    *(uint *)(param_1 + 0x68) = param_2;
    *(uint *)(param_1 + 0x6c) = param_4;
    param_1[0x70] = 0;
    param_1[0x71] = 0;
    param_1[0x72] = 0;
    param_1[0x73] = 0;
    *(uint *)(param_1 + 0x78) = uVar4 | 2;
    if ((uVar4 & 3 | 2) != 3) {
      return 0;
    }
    if (param_4 == 0) {
      if (1 < param_1[0x75] - 2) goto LAB_0ca762b2;
      param_1[100] = 0;
      param_1[0x65] = 0;
      param_1[0x66] = 0;
      param_1[0x67] = 0;
      param_3 = 0;
    }
    if (param_2 != 0) {
      param_2 = 1;
    }
    bVar1 = param_1[0x74];
    *param_1 = *param_1 | bVar1 - 1 | (byte)(param_2 << 6) | (byte)((param_4 - 2 >> 1) << 3);
    uVar3 = param_3;
    if (bVar1 == 0) {
LAB_0ca762a8:
      if (uVar3 != 0) {
        *(uint *)(param_1 + 0x78) = uVar4 | 0x12;
        goto LAB_0ca762b2;
      }
    }
    else {
      param_1[0xf] = (byte)param_3;
      uVar3 = param_3 >> 8;
      if (bVar1 == 1) goto LAB_0ca762a8;
      param_1[0xe] = (byte)(param_3 >> 8);
      uVar3 = param_3 >> 0x10;
      if (bVar1 == 2) goto LAB_0ca762a8;
      param_1[0xd] = (byte)(param_3 >> 0x10);
      uVar3 = param_3 >> 0x18;
      if (bVar1 == 3) goto LAB_0ca762a8;
      param_1[0xc] = (byte)(param_3 >> 0x18);
      if (((((bVar1 != 4) && (param_1[0xb] = 0, bVar1 != 5)) && (param_1[10] = 0, bVar1 != 6)) &&
          ((((param_1[9] = 0, bVar1 != 7 && (param_1[8] = 0, bVar1 != 8)) &&
            ((param_1[7] = 0, bVar1 != 9 &&
             ((param_1[6] = 0, bVar1 != 10 && (param_1[5] = 0, bVar1 != 0xb)))))) &&
           (param_1[4] = 0, bVar1 != 0xc)))) &&
         (((param_1[3] = 0, bVar1 != 0xd && (param_1[2] = 0, bVar1 != 0xe)) &&
          (param_1[1] = 0, bVar1 != 0xf)))) {
        *param_1 = 0;
      }
    }
    iVar2 = FUN_0ca77f9c(param_1 + 0x20,param_1,0x10,param_1,auStack_1c);
    if (iVar2 != 0) {
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
      return iVar2;
    }
  }
  else {
LAB_0ca762b2:
    iVar2 = -0xd;
  }
  return iVar2;
}


