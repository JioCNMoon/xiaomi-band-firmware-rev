// FUN_0c716320 @ 0xc716320  (thumb)

undefined4 FUN_0c716320(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(iRam200e16bc + 4);
  iVar3 = iRam200e16bc;
  if (iRam200e16bc != 0x200e16b8) {
    do {
      iVar2 = iVar4;
      iVar4 = *(int *)(iVar3 + 0xc);
      if (*(ushort *)(iVar4 + 6) == param_1) {
        if (*(char *)(iVar4 + 0x31) == '\0') {
          iVar4 = FUN_0c714708(0x2cc222ec);
          if (iVar4 != 0) {
            FUN_0c6427d0(0x2cc22ab8);
          }
        }
        else {
          if (param_2 == 0) {
            if (*(char *)(iVar4 + 0x18) == '\0') {
              FUN_0c7154fc(iVar4);
              return 0;
            }
          }
          else {
            uVar1 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar1) {
              FUN_0c6427d0(0x2cc22ae8,param_2);
            }
          }
          FUN_0c715378(iVar4);
        }
        return 0;
      }
      iVar4 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    } while (iVar2 != 0x200e16b8);
  }
  return 0xffffffff;
}


