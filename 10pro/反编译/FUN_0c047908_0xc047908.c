// FUN_0c047908 @ 0xc047908  (thumb)

int FUN_0c047908(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) != 0) {
    uVar4 = 0;
    iVar2 = *(int *)(param_1 + 0xc);
    do {
      if (((*(byte *)(iVar2 + 7) & 1) != 0) && ((*(uint *)(iVar2 + 4) & 0xffffff) == param_3)) {
        if (uVar3 == uVar4) {
          return 0;
        }
        iVar2 = FUN_0c048a70(*(undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 8),param_2);
        if (iVar2 == 0) {
          return 0;
        }
        uVar1 = FUN_0c045f70(param_1,param_3 & 0xff0000);
        if (cRam2010319c != '\0') {
          FUN_0c0470ac(uVar1,param_3,param_2);
          return iVar2;
        }
        return iVar2;
      }
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 8;
    } while (uVar3 != uVar4);
  }
  return 0;
}


