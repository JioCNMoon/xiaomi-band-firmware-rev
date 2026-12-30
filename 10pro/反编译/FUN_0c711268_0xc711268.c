// FUN_0c711268 @ 0xc711268  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c711268(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x9c);
  uVar1 = FUN_0c714708(0x2cc20be0);
  if (1 < uVar1) {
    FUN_0c6427d0(_FUN_0c7112b0,0x2cd9dc48);
  }
  *(undefined1 *)(iVar2 + 0x20) = 3;
  FUN_0c710edc(iVar2,8,param_3,3,param_4);
  FUN_0c710ea4(iVar2);
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  return;
}


