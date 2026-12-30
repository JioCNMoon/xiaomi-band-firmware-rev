// FUN_0c46998c @ 0xc46998c  (thumb)

void FUN_0c46998c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  for (iVar1 = func_0x0c4c9050(); iVar1 != 0; iVar1 = func_0x0c4c8810(param_1,iVar1)) {
    while (*(int *)(iVar1 + 4) < 0) {
      FUN_0c4635cc(*(undefined4 *)(iVar1 + 0x54),*(undefined1 *)(iVar1 + 0x52));
      *(undefined4 *)(iVar1 + 0x54) = 0;
      FUN_0c9da0b8(iVar1);
      iVar1 = func_0x0c4c8810(param_1,iVar1);
      if (iVar1 == 0) goto LAB_0c4699ee;
    }
    FUN_0c130d20(6,0x2cb9e644,0x2cb9d7e0,0x2cd21e78,param_4);
    FUN_0c9da0b8(iVar1);
  }
LAB_0c4699ee:
  func_0x0c4c8cd8(param_1,0);
  func_0x0c4c7aa8(param_1);
  return;
}


