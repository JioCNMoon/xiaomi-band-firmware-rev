//  @ 0xc2d3648  (thumb)

void FUN_0c2d3648(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r5;
  byte unaff_r6;
  int iVar4;
  int iVar5;
  
  pbVar1 = (byte *)func_0x0c07110c(1);
  *pbVar1 = unaff_r6;
  uVar2 = func_0x0c07110c(unaff_r6,8);
  *(undefined4 *)(pbVar1 + 4) = uVar2;
  for (iVar4 = 0; iVar4 < (int)(uint)*pbVar1; iVar4 = iVar4 + 1) {
    *(char *)(*(int *)(pbVar1 + 4) + iVar4 * 8) = (char)*unaff_r5;
    *(char *)(*(int *)(pbVar1 + 4) + iVar4 * 8 + 1) = (char)*(undefined2 *)(unaff_r5 + 1);
    iVar5 = *(int *)(pbVar1 + 4) + iVar4 * 8;
    uVar2 = func_0x0c07110c(*(undefined1 *)(iVar5 + 1),4);
    *(undefined4 *)(iVar5 + 4) = uVar2;
    iVar5 = 0;
    while( true ) {
      iVar3 = *(int *)(pbVar1 + 4) + iVar4 * 8;
      if ((int)(uint)*(byte *)(iVar3 + 1) <= iVar5) break;
      iVar3 = *(int *)(iVar3 + 4);
      uVar2 = func_0x0c07110c(6,1);
      *(undefined4 *)(iVar3 + iVar5 * 4) = uVar2;
      func_0x0c4349f0(*(undefined4 *)(*(int *)(*(int *)(pbVar1 + 4) + iVar4 * 8 + 4) + iVar5 * 4),
                      *(int *)(unaff_r5[2] + iVar5 * 4) + 2,6);
      iVar5 = iVar5 + 1;
    }
    unaff_r5 = unaff_r5 + 3;
  }
  iVar4 = func_0x0c11f9fc(0x200bd12c,0x13,pbVar1);
  if (iVar4 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c6e113d,0x2c6e0273);
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e1860);
  return;
}


