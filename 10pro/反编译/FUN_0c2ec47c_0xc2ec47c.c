// FUN_0c2ec47c @ 0xc2ec47c  (thumb)

undefined4 FUN_0c2ec47c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return 7;
  }
  iVar4 = 0x2c4;
  iVar5 = param_1 + 8;
  fusion_center_page_control_next(iVar5);
  *param_2 = param_3;
  *(undefined4 **)(param_1 + 0x48) = param_2;
  do {
    while( true ) {
      iVar1 = FUN_0c13d64c(*(undefined4 *)(param_1 + 0x30),param_2,iVar4,0);
      if (iVar1 == 0) goto LAB_0c2ec4f0;
      if (iVar1 < 0) break;
      iVar4 = iVar4 - iVar1;
      param_2 = (undefined4 *)((int)param_2 + iVar1);
      if (iVar4 < 1) {
        cHdI(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0x48) = 0;
        FUN_0c21cdc4(iVar5);
        return 0;
      }
    }
    piVar2 = (int *)FUN_0c1245bc();
  } while ((*piVar2 == 4) || (piVar2 = (int *)FUN_0c1245bc(), *piVar2 == 0xb));
LAB_0c2ec4f0:
  FUN_0c21cdc4(iVar5);
  iVar4 = FUN_0c3042a4(3);
  if (iVar4 != 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb52fe8,0x2ccfe924,iVar1,*puVar3);
  }
  return 1;
}


