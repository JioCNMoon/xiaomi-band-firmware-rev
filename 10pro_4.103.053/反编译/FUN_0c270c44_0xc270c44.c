// FUN_0c270c44 @ 0xc270c44  (thumb)

int FUN_0c270c44(void)

{
  int iVar1;
  
  iVar1 = FUN_0c26d998();
  if (iVar1 != 0) {
    FUN_0c26f3f0();
    FUN_0c26f354(iVar1);
    *(undefined4 *)(iVar1 + 0xec) = 0xc26bb01;
    FUN_0c26d0d8(iVar1,0x2cd89600,*(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x28),
                 *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x2c),0x2cd89600,1);
    FUN_0c26dccc(iVar1);
    FUN_0c26d0d8(iVar1,0x2cd891b0,*(undefined4 *)(iVar1 + 0xc0),*(undefined4 *)(iVar1 + 0xc4),
                 0x2cd891b0,1);
    FUN_0c26e658(iVar1);
    FUN_0c26e878(iVar1);
    FUN_0c2704d0(iVar1);
    FUN_0c26ed70(iVar1);
  }
  return iVar1;
}


