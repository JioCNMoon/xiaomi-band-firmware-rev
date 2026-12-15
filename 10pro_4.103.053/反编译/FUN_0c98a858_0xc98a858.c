// FUN_0c98a858 @ 0xc98a858  (thumb)

void FUN_0c98a858(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c27b8c0();
  iVar1 = FUN_0c27ac24();
  uStack_20 = uRam2ce10d74;
  uStack_1c = uRam2ce10d78;
  uStack_18 = uRam2ce10d7c;
  uStack_14 = uRam2ce10d80;
  if (*(char *)(iVar1 + 0x98) != '\0') {
    uVar2 = FUN_0c98ecb4(&uStack_20,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
                         *(undefined1 *)(param_1 + 100),param_1 + 0x18,param_1 + 0x28,
                         *(undefined1 *)(param_1 + 0x65),param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    FUN_0c98f6c0();
    *(undefined1 *)(param_1 + 0x10) = 0;
    return;
  }
  iVar1 = FUN_0c99b378(1);
  if (((iVar1 != 0) && (iVar1 != 0xe5)) && (cRam2011db29 == '\0')) {
    cRam2011db29 = '\x01';
    FUN_0c9ef2d8(3,0,0x39393419,0x2ce10c20,iVar1);
  }
  uVar2 = FUN_0c98ecb4(&uStack_20,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
                       *(undefined1 *)(param_1 + 100),param_1 + 0x18,param_1 + 0x28,
                       *(undefined1 *)(param_1 + 0x65),param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  FUN_0c98f6c0();
  FUN_0c99b378(0);
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}


