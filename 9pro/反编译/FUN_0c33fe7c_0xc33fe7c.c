// FUN_0c33fe7c @ 0xc33fe7c  (thumb)

undefined4 FUN_0c33fe7c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam200d54a8 == '\0') {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c06b56e(0x200d54c4);
    iVar1 = FUN_0c33e220(param_3);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      *(undefined1 *)(iVar1 + 0x54) = 3;
      FUN_0c3241b8(*(undefined2 *)(iVar1 + 0x26));
      uVar2 = 0;
    }
    FUN_0c03cc28(0x200d54c4);
  }
  return uVar2;
}


