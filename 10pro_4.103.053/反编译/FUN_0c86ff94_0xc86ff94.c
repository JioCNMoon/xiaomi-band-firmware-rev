// FUN_0c86ff94 @ 0xc86ff94  (thumb)

void FUN_0c86ff94(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  
  FUN_0ca4ef40(6,0,0x2ccc0f60,0x2ccc0b78,0x2cdf9b94,param_1);
  if (*param_2 == '\0') {
    if (0 < *(int *)(param_2 + 8)) {
      iVar9 = 0;
      do {
        iVar3 = *(int *)(param_2 + 4);
        if (iRam20116abc < 1) {
          return;
        }
        iVar7 = 0;
        do {
          iVar1 = func_0x0c596500(iRam20116ab4 + iVar7 * 0x10,iVar3 + iVar9 * 0x10);
          iVar10 = iVar7 * 0x10;
          iVar7 = iVar7 + 1;
          if (iVar1 != 0) {
            puVar5 = (undefined4 *)(iRam20116ab4 + (iRam20116abc + 0xfffffff) * 0x10);
            puVar8 = (undefined4 *)(iRam20116ab4 + iVar10);
            uVar2 = puVar5[1];
            uVar4 = puVar5[2];
            uVar6 = puVar5[3];
            *puVar8 = *puVar5;
            puVar8[1] = uVar2;
            puVar8[2] = uVar4;
            puVar8[3] = uVar6;
            iRam20116abc = iRam20116abc + -1;
            iVar3 = *(int *)(param_2 + 8);
            goto LAB_0c87000e;
          }
        } while (iVar7 < iRam20116abc);
        iVar3 = *(int *)(param_2 + 8);
LAB_0c87000e:
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar3);
    }
  }
  else if (iRam20116ab0 != 0) {
    iRam20116ab0 = iRam20116ab0 + -1;
    return;
  }
  return;
}


