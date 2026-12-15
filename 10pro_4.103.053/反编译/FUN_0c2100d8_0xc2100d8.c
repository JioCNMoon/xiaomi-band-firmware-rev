// FUN_0c2100d8 @ 0xc2100d8  (thumb)

uint FUN_0c2100d8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x10);
  uVar1 = *(uint *)(iVar2 + ~((*(uint *)(iVar2 + 0x18) & param_5) << 2 ^ 3));
  if (uVar1 != 0) {
    do {
      if (param_5 == *(uint *)(iVar2 + 0x30 + (uVar1 + 0x1fffffff) * 8 + 4)) {
        return 1;
      }
      uVar1 = *(uint *)(iVar2 + 0x30 + (uVar1 + 0x1fffffff) * 8) & 0x3ffffff;
    } while (uVar1 != 0);
    uVar1 = 0;
  }
  return uVar1;
}


