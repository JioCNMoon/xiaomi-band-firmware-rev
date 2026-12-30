// FUN_0c4de5b4 @ 0xc4de5b4  (thumb)

int FUN_0c4de5b4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = miwear_trans_func(0x200af090);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x10;
    uVar2 = FUN_0c4dc6fc(param_1,0x200af090);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    if (*(int *)(iVar1 + 0x10) == 0) {
      FUN_0c4dc774(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


