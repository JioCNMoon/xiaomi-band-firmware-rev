// FUN_0c278a24 @ 0xc278a24  (thumb)

int FUN_0c278a24(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0ca21698(param_1,param_2 | 0x80800);
  if (iVar1 == -1) {
    piVar2 = (int *)FUN_0ca40254();
    if ((*piVar2 != 0x16) || (iVar1 = FUN_0ca21698(param_1,param_2,param_3), iVar1 == -1)) {
      piVar2 = (int *)FUN_0ca40254();
      return -*piVar2;
    }
    uStack_1c = 1;
    do {
      iVar3 = FUN_0ca27b7c(iVar1,0x30a,&uStack_1c);
      if (iVar3 != -1) {
        if (iVar3 == 0) goto LAB_0c278a96;
        break;
      }
      piVar2 = (int *)FUN_0ca40254();
    } while (*piVar2 == 4);
    piVar2 = (int *)FUN_0ca40254();
    iVar3 = *piVar2;
    if (iVar3 == 0) {
LAB_0c278a96:
      while (iVar3 = FUN_0ca26840(iVar1,8,1), iVar3 == -1) {
        piVar2 = (int *)FUN_0ca40254();
        if (*piVar2 != 4) goto LAB_0c278af6;
      }
      if (iVar3 != 0) goto LAB_0c278af6;
    }
    else {
      do {
        if (2 < iVar1) {
          puVar4 = (undefined4 *)FUN_0ca40254();
          uVar5 = *puVar4;
          iVar1 = FUN_0ca2661c(iVar1);
          if (iVar1 != -1) {
            return -iVar3;
          }
          FUN_0ca40254();
          puVar4 = (undefined4 *)FUN_0ca40254();
          *puVar4 = uVar5;
          return -iVar3;
        }
        FUN_0ca3dfe4(0x2cbe4fbc,0x286,0);
LAB_0c278af6:
        piVar2 = (int *)FUN_0ca40254();
        iVar3 = *piVar2;
      } while (iVar3 != 0);
    }
  }
  return iVar1;
}


