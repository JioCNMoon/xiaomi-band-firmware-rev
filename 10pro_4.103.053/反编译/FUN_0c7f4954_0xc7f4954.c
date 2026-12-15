// FUN_0c7f4954 @ 0xc7f4954  (thumb)

void FUN_0c7f4954(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  FUN_0c86fe98();
  FUN_0ca4ef40(6,0,0x2ccc0fb4,0x2ccc0b78,0x2cdf9b3c,param_2,unaff_r4);
  FUN_0ca4ef40(6,0,0x2ccc0f60,0x2ccc0b78,0x2cdf9b94,param_2);
  if (cRam200eaf78 == '\0') {
    if (0 < iRam200eaf80) {
      iVar8 = 0;
      do {
        iVar9 = iRam200eaf7c + iVar8 * 0x10;
        if (iRam20116abc < 1) {
          return;
        }
        iVar6 = 0;
        do {
          iVar1 = func_0x0c596500(iRam20116ab4 + iVar6 * 0x10,iVar9);
          iVar10 = iVar6 * 0x10;
          iVar6 = iVar6 + 1;
          if (iVar1 != 0) {
            puVar4 = (undefined4 *)(iRam20116ab4 + (iRam20116abc + 0xfffffff) * 0x10);
            puVar7 = (undefined4 *)(iRam20116ab4 + iVar10);
            uVar2 = puVar4[1];
            uVar3 = puVar4[2];
            uVar5 = puVar4[3];
            *puVar7 = *puVar4;
            puVar7[1] = uVar2;
            puVar7[2] = uVar3;
            puVar7[3] = uVar5;
            iRam20116abc = iRam20116abc + -1;
            break;
          }
        } while (iVar6 < iRam20116abc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iRam200eaf80);
    }
  }
  else if (iRam20116ab0 != 0) {
    iRam20116ab0 = iRam20116ab0 + -1;
    return;
  }
  return;
}


