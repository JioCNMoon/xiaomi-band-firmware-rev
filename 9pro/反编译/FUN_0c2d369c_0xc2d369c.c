// FUN_0c2d369c @ 0xc2d369c  (thumb)

void FUN_0c2d369c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int iVar4;
  int iVar5;
  int unaff_r9;
  
  while( true ) {
    FUN_0c06b0e8(param_1,0x2c6e0247,param_3);
    for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(unaff_r4 + 4); iVar4 = iVar4 + 1) {
      on_item_scroll_end(*(int *)(*(int *)(unaff_r4 + 8) + iVar4 * 4) + 2,6,0x2c6526b4);
    }
    unaff_r9 = unaff_r9 + 1;
    unaff_r4 = unaff_r4 + 0xc;
    if ((int)unaff_r6 <= unaff_r9) break;
    FUN_0c06b0e8(6);
    param_1 = 6;
    param_3 = 0x2c6526b4;
  }
  FUN_0c2ca518();
  pbVar1 = (byte *)FUN_0c07110c(1,8);
  *pbVar1 = (byte)unaff_r6;
  uVar2 = FUN_0c07110c(unaff_r6 & 0xff,8);
  *(undefined4 *)(pbVar1 + 4) = uVar2;
  for (iVar4 = 0; iVar4 < (int)(uint)*pbVar1; iVar4 = iVar4 + 1) {
    *(char *)(*(int *)(pbVar1 + 4) + iVar4 * 8) = (char)*unaff_r5;
    *(char *)(*(int *)(pbVar1 + 4) + iVar4 * 8 + 1) = (char)*(undefined2 *)(unaff_r5 + 1);
    iVar5 = *(int *)(pbVar1 + 4) + iVar4 * 8;
    uVar2 = FUN_0c07110c(*(undefined1 *)(iVar5 + 1),4);
    *(undefined4 *)(iVar5 + 4) = uVar2;
    iVar5 = 0;
    while( true ) {
      iVar3 = *(int *)(pbVar1 + 4) + iVar4 * 8;
      if ((int)(uint)*(byte *)(iVar3 + 1) <= iVar5) break;
      iVar3 = *(int *)(iVar3 + 4);
      uVar2 = FUN_0c07110c(6,1);
      *(undefined4 *)(iVar3 + iVar5 * 4) = uVar2;
      func_0x0c4349f0(*(undefined4 *)(*(int *)(*(int *)(pbVar1 + 4) + iVar4 * 8 + 4) + iVar5 * 4),
                      *(int *)(unaff_r5[2] + iVar5 * 4) + 2,6);
      iVar5 = iVar5 + 1;
    }
    unaff_r5 = unaff_r5 + 3;
  }
  iVar4 = FUN_0c11f9fc(0x200bd12c,0x13,pbVar1);
  if (iVar4 < 0) {
    FUN_0c06b0e8(3,0x2c650961,0x2c6e113d,0x2c6e0273);
  }
  FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e1860);
  return;
}


