// FUN_0c6de6fe @ 0xc6de6fe  (thumb)

void FUN_0c6de6fe(uint *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_4 != 0) {
    iVar1 = FUN_0c6dd07c(*param_1 * 0x28);
    *param_2 = iVar1;
    for (uVar2 = 0; uVar2 < *param_1; uVar2 = uVar2 + 1) {
      iVar1 = uVar2 * 0x28 + *param_2;
      *(char *)(iVar1 + 0x24) = (char)param_1[0xd];
      *(undefined1 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      FUN_0c6dcbcc(iVar1 + 0x14,0,0xf,1);
    }
  }
  return;
}


