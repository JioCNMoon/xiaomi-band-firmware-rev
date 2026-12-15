// FUN_0c63b404 @ 0xc63b404  (thumb)

void FUN_0c63b404(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = iRam20106758;
  if ((iRam20106758 != 0) && (iVar4 = *param_1, 0 < iVar4)) {
    iVar6 = 0;
    iVar3 = param_1[1];
    do {
      iVar5 = *(int *)(iVar3 + iVar6 * 0x10 + 0xc);
      while (iVar5 != 200) {
        FUN_0ca4ef40(3,0,0x2cc51678,0x2cc4e0d8,0x2cdc9168,param_2);
        puVar1 = (undefined4 *)(iVar2 + 0x80);
        *puVar1 = param_2;
        func_0x0c596140(iVar2 + 0x148,puVar1);
        iVar4 = *param_1;
        iVar6 = iVar6 + 1;
        if (iVar4 <= iVar6) {
          return;
        }
        iVar3 = param_1[1];
        iVar5 = *(int *)(iVar3 + iVar6 * 0x10 + 0xc);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  return;
}


