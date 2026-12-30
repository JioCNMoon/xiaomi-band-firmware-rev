// FUN_0c47465c @ 0xc47465c  (thumb)

void FUN_0c47465c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 != 0) {
    for (iVar3 = 0; iVar3 < (int)(*(byte *)(iVar5 + 0x1a) & 0x3f); iVar3 = iVar3 + 1) {
      if ((param_2 == *(int *)(*(int *)(iVar5 + 0xc) + iVar3 * 0xc)) &&
         (*(int *)(*(int *)(iVar5 + 0xc) + iVar3 * 0xc + 4) == param_3)) {
        while( true ) {
          iVar5 = *(int *)(param_1 + 8);
          uVar2 = *(byte *)(iVar5 + 0x1a) & 0x3f;
          if ((int)(uVar2 - 1) <= iVar3) break;
          puVar4 = (undefined4 *)(iVar3 * 0xc + *(int *)(iVar5 + 0xc));
          iVar3 = iVar3 + 1;
          *puVar4 = puVar4[3];
          puVar4[1] = puVar4[4];
          puVar4[2] = puVar4[5];
        }
        *(byte *)(iVar5 + 0x1a) = *(byte *)(iVar5 + 0x1a) & 0xc0 | (char)uVar2 + 0x3fU & 0x3f;
        iVar5 = *(int *)(param_1 + 8);
        uVar1 = FUN_0c1d998c(*(undefined4 *)(iVar5 + 0xc),(*(byte *)(iVar5 + 0x1a) & 0x3f) * 0xc);
        *(undefined4 *)(iVar5 + 0xc) = uVar1;
        return;
      }
    }
  }
  return;
}


