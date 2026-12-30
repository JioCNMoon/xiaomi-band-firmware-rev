// FUN_0c314118 @ 0xc314118  (thumb)

void FUN_0c314118(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    iVar3 = *(int *)(*piRam200d4e84 + 8);
    param_1 = iVar3;
  }
  else {
    iVar3 = 0;
  }
LAB_0c31412c:
  do {
    do {
      iVar4 = param_1;
      if (iVar4 == 0) {
        return;
      }
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar4 + -8);
      }
      param_1 = iVar3;
    } while (((-1 < (int)((uint)*(ushort *)(iVar4 + 0x50) << 0x1a)) ||
             (((*(int *)(iVar4 + 0x14) != 0 && ((int)((uint)*(ushort *)(iVar4 + 0x24) << 0x12) < 0))
              || (*(int *)(iVar4 + 0x18) != 0)))) ||
            ((*(char *)(iVar4 + 0x13) != '\0' ||
             (iVar1 = (uint)*(ushort *)(iVar4 + 0x24) << 0x13, iVar1 < 0))));
    *(ushort *)(iVar4 + 0x50) = *(ushort *)(iVar4 + 0x50) & 0xffdf;
    for (iVar2 = *(int *)(*piRam200d4e84 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
      iVar1 = *(int *)(iVar2 + 4);
      if (iVar1 == iVar4) goto LAB_0c31412c;
    }
    FUN_0c46a6f2(*piRam200d4e84 + 8,iVar4,iVar1,0,param_4);
    FUN_0c3140d8(iVar4);
  } while( true );
}


