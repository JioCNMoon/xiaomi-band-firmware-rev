// FUN_0c1c11e4 @ 0xc1c11e4  (thumb)

undefined4 FUN_0c1c11e4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 != 0) {
    for (iVar6 = 0; iVar6 < (int)(*(byte *)(iVar3 + 0x1a) & 0x3f); iVar6 = iVar6 + 1) {
      if ((param_2 == 0) || (*(int *)(*(int *)(iVar3 + 0xc) + iVar6 * 0xc) == param_2)) {
        while( true ) {
          iVar3 = *(int *)(param_1 + 8);
          uVar2 = *(byte *)(iVar3 + 0x1a) & 0x3f;
          if ((int)(uVar2 - 1) <= iVar6) break;
          puVar4 = (undefined4 *)(iVar6 * 0xc + *(int *)(iVar3 + 0xc));
          *puVar4 = puVar4[3];
          puVar4[1] = puVar4[4];
          puVar4[2] = puVar4[5];
          iVar6 = iVar6 + 1;
        }
        uVar2 = uVar2 + 0x3f;
        uVar5 = *(byte *)(iVar3 + 0x1a) & 0xffffffc0 | uVar2 & 0x3f;
        *(char *)(iVar3 + 0x1a) = (char)uVar5;
        iVar3 = *(int *)(param_1 + 8);
        uVar1 = FUN_0c1d998c(*(undefined4 *)(iVar3 + 0xc),(*(byte *)(iVar3 + 0x1a) & 0x3f) * 0xc,
                             uVar2,uVar5,param_4);
        *(undefined4 *)(iVar3 + 0xc) = uVar1;
        return 1;
      }
    }
  }
  return 0;
}


