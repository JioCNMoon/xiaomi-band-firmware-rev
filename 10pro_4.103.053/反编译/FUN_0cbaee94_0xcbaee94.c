// FUN_0cbaee94 @ 0xcbaee94  (thumb)

undefined4 FUN_0cbaee94(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0cbac298(param_1,0);
  uStack_28 = 0;
  uStack_24 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 + param_3;
    uVar3 = (uint)*(byte *)(iVar2 + -10) << 0x10 | (uint)*(byte *)(iVar2 + -0xb) << 8 |
            (uint)*(byte *)(iVar2 + -0xc) | (uint)*(byte *)(iVar2 + -9) << 0x18;
    if (*(uint *)(iVar1 + 0x1c) < uVar3) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xc) + 0x14);
    }
    else {
      if (*(uint *)(iVar1 + 0x1c) != 0 || uVar3 != 0) {
        return 0;
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0xc) + 0x14);
    }
    if ((iVar2 != 0) && ((int)((uint)*(byte *)(iVar2 + 1) << 0x1a) < 0)) {
      FUN_0cb9b5d8(iVar2 + 0x2e,param_2,param_3 + -8,&uStack_28,8);
      iVar2 = FUN_0ca4ed90(&uStack_28,param_2 + param_3 + -8,8);
      if (iVar2 == 0) {
        *(uint *)(iVar1 + 0x1c) = uVar3;
        return 1;
      }
    }
  }
  return 0;
}


