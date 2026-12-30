// FUN_0c4b88dc @ 0xc4b88dc  (thumb)

void FUN_0c4b88dc(uint *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1[7] != 0) {
    iVar1 = FUN_0c4b78bc(*param_1 * 0x28);
    *param_2 = iVar1;
    for (uVar2 = 0; uVar2 < *param_1; uVar2 = uVar2 + 1) {
      iVar1 = uVar2 * 0x28 + *param_2;
      *(char *)(iVar1 + 0x24) = (char)param_1[8];
      *(undefined1 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      FUN_0c4b740c(iVar1 + 0x14,0,0xf,1);
    }
  }
  return;
}


