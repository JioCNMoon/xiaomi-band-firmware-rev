// FUN_0c263ca8 @ 0xc263ca8  (thumb)

void FUN_0c263ca8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = iRam200cd7e8;
  if (iRam200cd7e8 != 0) {
    uVar2 = 0;
    iVar3 = iRam200cd7e8;
    do {
      if (param_1 == *(int *)(iVar3 + 4)) {
        if (8 < param_2) {
          return;
        }
        iVar3 = iRam200cd7e8 + 4 + (uVar2 & 0xffff) * 0x14;
        *(uint *)(iVar3 + 4) = param_2;
        *(undefined4 *)(iVar3 + 8) = param_4;
        *(undefined4 *)(iVar3 + 0xc) = param_3;
        FUN_0c263c94(iVar1,0xc70);
        return;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x14;
    } while (uVar2 != 0x9f);
  }
  FUN_0c06b0e8(3,0x2c6b5868,0x2c6bf31a,0x2c6b6b0c,param_1);
  return;
}


