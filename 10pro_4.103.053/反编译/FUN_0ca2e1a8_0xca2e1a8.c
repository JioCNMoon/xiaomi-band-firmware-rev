// FUN_0ca2e1a8 @ 0xca2e1a8  (thumb)

int FUN_0ca2e1a8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xfc);
  if ((param_2 < iVar1) || (*(int *)(param_1 + 0x100) < param_2)) {
    if (iRam200ee68c << 1 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa470,param_2);
    }
    FUN_0ca2d04c(0x2ccfa444,0x1a);
    iVar1 = *(int *)(param_1 + 0xfc);
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x150)) {
    iVar2 = 0;
    puVar3 = (undefined1 *)
             (*(int *)(param_1 + 0x150) * (param_2 - iVar1) + *(int *)(param_1 + 0x148));
    do {
      iVar1 = FUN_0ca3ae70(*puVar3);
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + iVar1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x150));
  }
  return iVar4;
}


