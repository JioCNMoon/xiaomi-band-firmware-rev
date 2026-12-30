// FUN_0c257494 @ 0xc257494  (thumb)

undefined4 FUN_0c257494(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int *piVar3;
  int unaff_r7;
  
  if ((param_4 & 4) != 0) {
    return 8;
  }
  *param_1 = 0;
  if ((int *)param_1[0xd] != (int *)0x0) {
    *(undefined4 *)(*(int *)param_1[0xd] + 0x78) = 0;
  }
  piVar3 = *(int **)(unaff_r5 + 0x24);
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    if (*(int *)(unaff_r5 + 4) == 0) {
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(int *)(unaff_r5 + 4) = iVar2;
    }
    else {
      iVar1 = *(int *)(unaff_r5 + 8);
      *(int *)(iVar1 + 0x10) = iVar2;
      *(int *)(iVar2 + 0x14) = iVar1;
    }
    *(int *)(unaff_r5 + 8) = iVar2;
    if (*(char *)(iVar2 + 0x34) != '\x02') {
      *(undefined1 *)(iVar2 + 0x34) = 2;
      FUN_0c2629e8(iVar2);
    }
    FUN_0c250450(unaff_r5 + 0x24,piVar3,0);
    FUN_0c256d08(iVar2,8,0,0);
    *(byte *)(iVar2 + 0xce1) = *(byte *)(iVar2 + 0xce1) | 0x10;
  }
  iVar2 = *(int *)(unaff_r5 + 4);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x10);
    if (((*(byte *)(iVar2 + 0xce1) & 8) == 0) && (*(int *)(iVar2 + 0x18) != 0)) {
      FUN_0c25706c(iVar2,*(byte *)(iVar2 + 0xce1) & 8,1);
    }
    if (*(char *)(iVar2 + 0x74) == '\x01') {
      FUN_0c249610(iVar2,*(undefined4 *)(iVar2 + 0x70));
      *(undefined4 *)(iVar2 + 0x70) = 0;
      *(undefined1 *)(iVar2 + 0x74) = 0;
      *(undefined4 *)(iVar2 + 0x800) = 0;
      *(undefined4 *)(iVar2 + 0x78) = 0;
      iVar2 = iVar1;
    }
    else {
      *(undefined4 *)(iVar2 + 0x800) = 0;
      *(undefined4 *)(iVar2 + 0x78) = 0;
      iVar2 = iVar1;
    }
  }
  FUN_0c23a510(unaff_r5 + 0x90);
  FUN_0c24873c(unaff_r5 + 0x74,unaff_r7 + 4);
  iVar2 = FUN_0c248750(unaff_r7 + 4);
  while (iVar2 != 0) {
    FUN_0c2485c8(*(undefined4 *)(iVar2 + 0xc));
    iVar2 = FUN_0c248750(unaff_r7 + 4);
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


