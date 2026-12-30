// FUN_0c2574c0 @ 0xc2574c0  (thumb)

undefined4 FUN_0c2574c0(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r7;
  
  if (*(char *)(unaff_r4 + 0x34) != '\x02') {
    *(undefined1 *)(unaff_r4 + 0x34) = 2;
    FUN_0c2629e8();
  }
  FUN_0c250450(unaff_r5 + 0x24);
  FUN_0c256d08();
  *(byte *)(unaff_r4 + 0xce1) = *(byte *)(unaff_r4 + 0xce1) | 0x10;
  iVar1 = *(int *)(unaff_r5 + 4);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x10);
    if (((*(byte *)(iVar1 + 0xce1) & 8) == 0) && (*(int *)(iVar1 + 0x18) != 0)) {
      FUN_0c25706c(iVar1,*(byte *)(iVar1 + 0xce1) & 8,1);
    }
    if (*(char *)(iVar1 + 0x74) == '\x01') {
      FUN_0c249610(iVar1,*(undefined4 *)(iVar1 + 0x70));
      *(undefined4 *)(iVar1 + 0x70) = 0;
      *(undefined1 *)(iVar1 + 0x74) = 0;
      *(undefined4 *)(iVar1 + 0x800) = 0;
      *(undefined4 *)(iVar1 + 0x78) = 0;
      iVar1 = iVar2;
    }
    else {
      *(undefined4 *)(iVar1 + 0x800) = 0;
      *(undefined4 *)(iVar1 + 0x78) = 0;
      iVar1 = iVar2;
    }
  }
  FUN_0c23a510(unaff_r5 + 0x90);
  FUN_0c24873c(unaff_r5 + 0x74,unaff_r7 + 4);
  iVar1 = FUN_0c248750(unaff_r7 + 4);
  while (iVar1 != 0) {
    FUN_0c2485c8(*(undefined4 *)(iVar1 + 0xc));
    iVar1 = FUN_0c248750(unaff_r7 + 4);
  }
  FUN_0c2485c8(unaff_r5 + 0x74);
  FUN_0c239f9c(unaff_r5 + 0x90);
  FUN_0c2485c8(unaff_r5 + 0x54);
  FUN_0c0f9e48(*(undefined4 *)(unaff_r5 + 0x104));
  FUN_0c0f9e48(*(undefined4 *)(unaff_r5 + 0x108));
  FUN_0c26c96c(*(undefined4 *)(unaff_r5 + 0x70));
  (*pcRam200c9aec)();
  return 0;
}


