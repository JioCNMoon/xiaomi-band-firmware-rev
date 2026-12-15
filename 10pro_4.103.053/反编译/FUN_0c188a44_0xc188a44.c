// FUN_0c188a44 @ 0xc188a44  (thumb)

void FUN_0c188a44(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *unaff_r6;
  uint uVar3;
  bool bVar4;
  
  iVar1 = *(int *)(param_1 + 0x3c) + 1;
  if (iVar1 != 0) {
    iVar1 = (*pcRam2cd86ae8)(*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0x3c) + -3,iVar1,
                             pcRam2cd86ae8,param_4);
    bVar4 = (int)((uint)*(byte *)(param_1 + 0x6c) << 0x19) < 0;
    if (bVar4) {
      unaff_r6 = *(undefined1 **)(param_1 + 0x38);
    }
    if (!bVar4) {
      unaff_r6 = (undefined1 *)(param_1 + 0x38);
    }
    puVar2 = (undefined1 *)(*(int *)(param_1 + 0x34) + iVar1);
    if (*(char *)(*(int *)(param_1 + 0x34) + iVar1) != '\0') {
      uVar3 = 0;
      do {
        *puVar2 = unaff_r6[uVar3];
        uVar3 = uVar3 + 1 & 0xff;
        puVar2 = (undefined1 *)(*(int *)(param_1 + 0x34) + iVar1 + uVar3);
      } while (*(char *)(*(int *)(param_1 + 0x34) + iVar1 + uVar3) != '\0');
      unaff_r6 = unaff_r6 + uVar3;
    }
    *puVar2 = *unaff_r6;
    if (((int)((uint)*(byte *)(param_1 + 0x6c) << 0x19) < 0) && (*(int *)(param_1 + 0x38) != 0)) {
      FUN_0c17a334();
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xbf;
    return;
  }
  return;
}


