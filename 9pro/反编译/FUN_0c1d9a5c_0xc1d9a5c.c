// FUN_0c1d9a5c @ 0xc1d9a5c  (thumb)

int FUN_0c1d9a5c(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar4 = -1;
  do {
    iVar2 = iVar5 * 8;
    iVar6 = iVar2 + 0x200bf4b0;
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x200bf4b6) << 0x1f)) {
      uVar1 = (uint)*(ushort *)(iVar5 * 8 + 0x200bf4b4);
      if (param_1 <= uVar1) {
        if (uVar1 == param_1) {
          *(byte *)(iVar2 + 0x200bf4b6) = *(byte *)(iVar2 + 0x200bf4b6) | 1;
          return *(int *)(iVar5 * 8 + 0x200bf4b0);
        }
        iVar6 = iVar4 + 1;
        if ((iVar6 == 0) || (uVar1 < *(ushort *)(iVar4 * 8 + 0x200bf4b4))) {
          iVar4 = (int)(char)iVar5;
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x10);
  if (iVar4 == -1) {
    iVar4 = 0;
    do {
      iVar5 = iVar4 * 8;
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0x200bf4b6) << 0x1f)) {
        iVar2 = FUN_0c1d998c(*(undefined4 *)(iVar4 * 8 + 0x200bf4b0),param_1);
        iVar6 = iVar2;
        if (iVar2 != 0) goto LAB_0c1d9b0a;
        FUN_0c1d97ec(3,0x2c683983,0x15d,0x2c683f04,0x2c67dd5c,0x2c683a3a,0x2c6839e9);
        uVar3 = 0x15d;
        goto LAB_0c1d9b04;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x10);
    FUN_0c1d97ec(3,0x2c683983,0x168,0x2c683f04,0x2c683a46);
    FUN_0c1d97ec(3,0x2c683983,0x169,0x2c683f04,0x2c67dd5c,0x2c6af372,0x2c683a75);
    uVar3 = 0x169;
LAB_0c1d9b04:
    iVar2 = FUN_0c064b8a(0x2c683983,uVar3,0);
LAB_0c1d9b0a:
    *(short *)(iVar5 + 0x200bf4b4) = (short)param_1;
    *(byte *)(iVar5 + 0x200bf4b6) = *(byte *)(iVar5 + 0x200bf4b6) | 1;
    *(int *)(iVar4 * 8 + 0x200bf4b0) = iVar2;
  }
  else {
    iVar6 = *(int *)(iVar4 * 8 + 0x200bf4b0);
    *(byte *)(iVar4 * 8 + 0x200bf4b6) = *(byte *)(iVar4 * 8 + 0x200bf4b6) | 1;
  }
  return iVar6;
}


