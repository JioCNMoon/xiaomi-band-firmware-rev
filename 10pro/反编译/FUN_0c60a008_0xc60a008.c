// FUN_0c60a008 @ 0xc60a008  (thumb)

byte FUN_0c60a008(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r6;
  undefined4 *puStack00000000;
  
  if ((param_4 & 0xf) != 0) {
    uVar1 = param_1[1];
    puVar3 = *(undefined4 **)(unaff_r4 + 0xc);
    *puVar3 = *param_1;
    puVar3[1] = uVar1;
    *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_1 + 2);
    iVar4 = *(int *)(unaff_r4 + 0xc);
    *(int *)(unaff_r4 + 0xc) = iVar4 + 0x10;
    return *(byte *)(iVar4 + 8) & 0xf;
  }
  piVar2 = *(int **)(unaff_r4 + 0xc);
  *piVar2 = unaff_r6;
  *(byte *)(piVar2 + 2) = *(byte *)(unaff_r6 + 4) | 0x40;
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 0x10;
  puStack00000000 = param_1;
  FUN_0c620228();
  return *(byte *)(*(int *)(unaff_r4 + 0xc) + -8) & 0xf;
}


