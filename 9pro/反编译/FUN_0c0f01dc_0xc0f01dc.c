// FUN_0c0f01dc @ 0xc0f01dc  (thumb)

undefined4 FUN_0c0f01dc(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c0ef8f4();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined1 *)(iVar1 + 8) = 0;
    if (*(char *)(iVar1 + 9) == '\0') {
      FUN_0c0f0128(iVar1 + 0xc,1);
      uVar2 = 0;
    }
    else {
      FUN_0c0f0128(iVar1 + 0xc,3);
      uVar2 = 0;
    }
  }
  return uVar2;
}


