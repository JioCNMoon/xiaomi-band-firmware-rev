// FUN_0c10efe4 @ 0xc10efe4  (thumb)

int FUN_0c10efe4(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) != 0) {
    uVar3 = 0;
    iVar2 = *(int *)(param_1 + 0xc);
    do {
      if (((*(byte *)(iVar2 + 7) & 1) != 0) && ((*(uint *)(iVar2 + 4) & 0xffffff) == param_3)) {
        if (uVar1 == uVar3) {
          return 0;
        }
        iVar2 = FUN_0c1104d8(*(undefined4 *)(*(int *)(param_1 + 0xc) + uVar3 * 8),param_2);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_0c10d74c(param_1,param_3 & 0xff0000);
        if (cRam20101334 != '\0') {
          FUN_0c10e614(param_1,param_3,param_2);
          return iVar2;
        }
        return iVar2;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 8;
    } while (uVar1 != uVar3);
  }
  return 0;
}


