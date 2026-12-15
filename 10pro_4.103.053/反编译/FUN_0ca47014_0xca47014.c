// FUN_0ca47014 @ 0xca47014  (thumb)

undefined4 FUN_0ca47014(uint *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  bool bVar10;
  
  if (param_1 == (uint *)0x0) {
    uVar9 = 0x16;
  }
  else {
    iVar1 = FUN_0ca479c0();
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar9 = *puVar2;
    puVar3 = (uint *)FUN_0ca47eb0(0);
    if (((param_1 != puVar3) && (puVar3 = (uint *)FUN_0ca47eb0(1), param_1 != puVar3)) &&
       (puVar3 = (uint *)FUN_0ca47eb0(2), param_1 != puVar3)) {
      puVar3 = (uint *)FUN_0ca47e90();
      uVar6 = *(uint *)(iRam200b8060 + 0x34);
      uVar4 = *puVar3;
      while( true ) {
        bVar10 = uVar4 == 0x7fffffff;
        if ((bVar10) && (bVar10 = (bool)hasExclusiveAccess(puVar3), bVar10)) {
          *puVar3 = uVar6;
        }
        if (((bVar10) || (uVar4 = FUN_0ca67ca8(puVar3), -1 < (int)uVar4)) ||
           ((uVar4 != 0xfffffffc && (uVar4 != 0xffffff83)))) break;
        uVar6 = *(uint *)(iRam200b8060 + 0x34);
        uVar4 = *puVar3;
      }
      puVar7 = (uint *)puVar3[0x67];
      if (puVar7 != (uint *)0x0) {
        if (puVar7 != param_1) {
          uVar4 = 0;
          puVar8 = (uint *)*puVar7;
          do {
            if (puVar8 == param_1) {
              if (puVar3[0x67] != 0) {
                if (param_1 == (uint *)puVar3[0x68]) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = *param_1;
                }
                if (param_1 == (uint *)puVar3[0x68]) {
                  puVar3[0x68] = (uint)puVar7;
                }
                *puVar7 = uVar6;
                *param_1 = 0;
                puVar8 = (uint *)*puVar7;
                goto joined_r0x0ca47084;
              }
            }
            else {
joined_r0x0ca47084:
              if (puVar8 == (uint *)0x0) goto LAB_0ca470ca;
            }
            puVar7 = puVar8;
            puVar8 = (uint *)*puVar8;
          } while( true );
        }
        puVar3[0x67] = *param_1;
        if ((uint *)puVar3[0x68] == param_1) {
          puVar3[0x68] = 0;
        }
        else {
          *param_1 = 0;
        }
      }
LAB_0ca470ca:
      puVar3[0x69] = puVar3[0x69] - 1;
      ExclusiveAccess(puVar3);
      bVar10 = *puVar3 != (*puVar3 & 0x7fffffff);
      if (!bVar10) {
        *puVar3 = 0x7fffffff;
        uVar4 = 0;
      }
      if (bVar10 || uVar4 != 0) {
        FUN_0ca67ffc(puVar3);
      }
      if ((code *)param_1[9] == (code *)0x0) {
        iVar5 = FUN_0ca2661c(param_1[10]);
      }
      else {
        iVar5 = (*(code *)param_1[9])();
      }
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar9 = *puVar2;
        iVar1 = iVar5;
      }
      FUN_0ca4284c(param_1 + 1);
      if ((param_1[0xb] != 0) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x7e) << 0x1c))) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(param_1);
    }
    if (iVar1 == 0) {
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = uVar9;
  return 0xffffffff;
}


