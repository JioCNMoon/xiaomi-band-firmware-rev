// FUN_0c6ebde0 @ 0xc6ebde0  (thumb)

int FUN_0c6ebde0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c6e9f78(0x200e0f74);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x10;
    uVar2 = FUN_0c6e9f2a(param_1,0x200e0f74);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    if (*(int *)(iVar1 + 0x10) == 0) {
      FUN_0c6e9fa4(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


