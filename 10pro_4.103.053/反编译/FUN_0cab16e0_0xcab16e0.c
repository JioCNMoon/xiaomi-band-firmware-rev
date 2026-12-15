// FUN_0cab16e0 @ 0xcab16e0  (thumb)

undefined4 FUN_0cab16e0(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_3 != 0) {
    if (param_4 < 0x14) {
      uVar4 = FUN_0caaf2b4(0x2cd075e0);
      if (2 < uVar4) {
        FUN_0c1e805c(0x2cd07efc,param_4);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_0c914ed4(0xfc);
      if (puVar3 != (undefined4 *)0x0) {
        iVar2 = *(int *)(iRam200ef12c + 4);
        iVar6 = iRam200ef12c;
        while (iVar1 = iVar2, iVar6 != 0x200ef128) {
          if (*(ushort *)(*(int *)(iVar6 + 0xc) + 6) == param_1) goto LAB_0cab171c;
          iVar2 = *(int *)(iVar1 + 4);
          iVar6 = iVar1;
        }
        piVar5 = (int *)FUN_0c914ed4(0x10);
        if (piVar5 == (int *)0x0) {
LAB_0cab171c:
          FUN_0c914ef4(puVar3);
          uVar4 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar4) {
            FUN_0c1e805c(0x2cd07f24,param_1);
          }
        }
        else {
          *(short *)(piVar5 + 2) = (short)param_1;
          func_0x0cbbb510(puVar3,0,0xfc);
          piVar5[3] = (int)puVar3;
          *(short *)((int)puVar3 + 6) = (short)param_1;
          *piVar5 = (int)piRam200ef128;
          piVar5[1] = 0x200ef128;
          piRam200ef128[1] = (int)piVar5;
          piRam200ef128 = piVar5;
          iVar6 = FUN_0c914ed4(8);
          puVar3[0xb] = iVar6;
          if (iVar6 != 0) {
            *(int *)iVar6 = iVar6;
            *(int *)(iVar6 + 4) = iVar6;
            iVar6 = FUN_0c914ed4(8);
            puVar3[10] = iVar6;
            if (iVar6 != 0) {
              *(int *)iVar6 = iVar6;
              *(int *)(iVar6 + 4) = iVar6;
              puVar3[0x1c] = 0x108000;
              uVar7 = FUN_0c1e8090();
              puVar3[2] = param_2;
              puVar3[3] = param_3;
              *(short *)((int)puVar3 + 0x6e) = (short)param_4;
              *puVar3 = uVar7;
              return 0;
            }
            FUN_0c914ef4(puVar3[0xb]);
          }
          FUN_0c914ef4(puVar3);
        }
      }
    }
  }
  return 0xffffffff;
}


