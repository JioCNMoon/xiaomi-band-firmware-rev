// FUN_0ca76128 @ 0xca76128  (thumb)

int FUN_0ca76128(byte *param_1,byte param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (6 < param_4 - 7U) {
    return -0xd;
  }
  param_1[0x10] = 0xe - (char)param_4;
  param_1[0x75] = param_2;
  param_1[0x74] = 0xf - (char)param_4;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  func_0x0cbbb388(param_1 + 0x11,param_3,param_4);
  func_0x0cbbb510(param_1 + param_4 + 0x11,0,param_1[0x74]);
  param_1[0x1f] = 1;
  func_0x0cbbb388(param_1 + 1,param_3,param_4);
  *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 1;
  if ((*(uint *)(param_1 + 0x78) & 3) != 3) {
    return 0;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    if (param_1[0x75] - 2 < 2) {
      param_1[100] = 0;
      param_1[0x65] = 0;
      param_1[0x66] = 0;
      param_1[0x67] = 0;
      uVar2 = 0;
      goto LAB_0ca75d3a;
    }
LAB_0ca75e16:
    iVar3 = -0xd;
  }
  else {
    uVar2 = *(uint *)(param_1 + 100);
LAB_0ca75d3a:
    iVar3 = *(int *)(param_1 + 0x68);
    bVar1 = param_1[0x74];
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *param_1 = *param_1 | bVar1 - 1 | (byte)(iVar3 << 6) |
               (byte)((*(int *)(param_1 + 0x6c) - 2U >> 1) << 3);
    uVar4 = uVar2;
    if (bVar1 == 0) {
LAB_0ca75e0c:
      if (uVar4 != 0) {
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
        goto LAB_0ca75e16;
      }
    }
    else {
      param_1[0xf] = (byte)uVar2;
      uVar4 = uVar2 >> 8;
      if (bVar1 == 1) goto LAB_0ca75e0c;
      param_1[0xe] = (byte)(uVar2 >> 8);
      uVar4 = uVar2 >> 0x10;
      if (bVar1 == 2) goto LAB_0ca75e0c;
      param_1[0xd] = (byte)(uVar2 >> 0x10);
      uVar4 = uVar2 >> 0x18;
      if (bVar1 == 3) goto LAB_0ca75e0c;
      param_1[0xc] = (byte)(uVar2 >> 0x18);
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
    iVar3 = FUN_0ca77f9c(param_1 + 0x20,param_1,0x10,param_1,&stack0xffffffec);
    if (iVar3 != 0) {
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
      return iVar3;
    }
  }
  return iVar3;
}


