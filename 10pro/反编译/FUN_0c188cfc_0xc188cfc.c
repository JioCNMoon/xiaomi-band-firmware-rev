// FUN_0c188cfc @ 0xc188cfc  (thumb)

int FUN_0c188cfc(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_14 [4];
  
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
      goto LAB_0c188d16;
    }
LAB_0c188df2:
    iVar3 = -0xd;
  }
  else {
    uVar2 = *(uint *)(param_1 + 100);
LAB_0c188d16:
    iVar3 = *(int *)(param_1 + 0x68);
    bVar1 = param_1[0x74];
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *param_1 = *param_1 | bVar1 - 1 | (byte)(iVar3 << 6) |
               (byte)((*(int *)(param_1 + 0x6c) - 2U >> 1) << 3);
    uVar4 = uVar2;
    if (bVar1 == 0) {
LAB_0c188de8:
      if (uVar4 != 0) {
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
        goto LAB_0c188df2;
      }
    }
    else {
      param_1[0xf] = (byte)uVar2;
      uVar4 = uVar2 >> 8;
      if (bVar1 == 1) goto LAB_0c188de8;
      param_1[0xe] = (byte)(uVar2 >> 8);
      uVar4 = uVar2 >> 0x10;
      if (bVar1 == 2) goto LAB_0c188de8;
      param_1[0xd] = (byte)(uVar2 >> 0x10);
      uVar4 = uVar2 >> 0x18;
      if (bVar1 == 3) goto LAB_0c188de8;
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
    iVar3 = FUN_0c18a7f8(param_1 + 0x20,param_1,0x10,param_1,auStack_14);
    if (iVar3 != 0) {
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
      return iVar3;
    }
  }
  return iVar3;
}


