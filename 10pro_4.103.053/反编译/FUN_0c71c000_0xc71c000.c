// FUN_0c71c000 @ 0xc71c000  (thumb)

undefined4 FUN_0c71c000(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  bool bVar11;
  
  puVar1 = (uint *)FUN_0ca46f2c(0x2cc7ec2c,0x2cbe6420);
  if (puVar1 == (uint *)0x0) {
    uVar10 = FUN_0ca4ef40(3,0,0x2cc7ec48,0x2cc7e328,0x2cdd6fe0);
    return uVar10;
  }
  FUN_0ca47704(param_1,0x3c,1,puVar1);
  if (puVar1 == (uint *)0x0) {
    uVar10 = 0x16;
  }
  else {
    iVar2 = FUN_0ca479c0();
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar10 = *puVar3;
    puVar4 = (uint *)FUN_0ca47eb0(0);
    if (((puVar1 != puVar4) && (puVar4 = (uint *)FUN_0ca47eb0(1), puVar1 != puVar4)) &&
       (puVar4 = (uint *)FUN_0ca47eb0(2), puVar1 != puVar4)) {
      puVar4 = (uint *)FUN_0ca47e90();
      uVar7 = *(uint *)(iRam200b8060 + 0x34);
      uVar5 = *puVar4;
      while( true ) {
        bVar11 = uVar5 == 0x7fffffff;
        if ((bVar11) && (bVar11 = (bool)hasExclusiveAccess(puVar4), bVar11)) {
          *puVar4 = uVar7;
        }
        if (((bVar11) || (uVar5 = FUN_0ca67ca8(puVar4), -1 < (int)uVar5)) ||
           ((uVar5 != 0xfffffffc && (uVar5 != 0xffffff83)))) break;
        uVar7 = *(uint *)(iRam200b8060 + 0x34);
        uVar5 = *puVar4;
      }
      puVar8 = (uint *)puVar4[0x67];
      if (puVar8 != (uint *)0x0) {
        if (puVar8 != puVar1) {
          uVar5 = 0;
          puVar9 = (uint *)*puVar8;
          do {
            if (puVar9 == puVar1) {
              if (puVar4[0x67] != 0) {
                if (puVar1 == (uint *)puVar4[0x68]) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *puVar1;
                }
                if (puVar1 == (uint *)puVar4[0x68]) {
                  puVar4[0x68] = (uint)puVar8;
                }
                *puVar8 = uVar7;
                *puVar1 = 0;
                puVar9 = (uint *)*puVar8;
                goto joined_r0x0ca47084;
              }
            }
            else {
joined_r0x0ca47084:
              if (puVar9 == (uint *)0x0) goto LAB_0ca470ca;
            }
            puVar8 = puVar9;
            puVar9 = (uint *)*puVar9;
          } while( true );
        }
        puVar4[0x67] = *puVar1;
        if ((uint *)puVar4[0x68] == puVar1) {
          puVar4[0x68] = 0;
        }
        else {
          *puVar1 = 0;
        }
      }
LAB_0ca470ca:
      puVar4[0x69] = puVar4[0x69] - 1;
      ExclusiveAccess(puVar4);
      bVar11 = *puVar4 != (*puVar4 & 0x7fffffff);
      if (!bVar11) {
        *puVar4 = 0x7fffffff;
        uVar5 = 0;
      }
      if (bVar11 || uVar5 != 0) {
        FUN_0ca67ffc(puVar4);
      }
      if ((code *)puVar1[9] == (code *)0x0) {
        iVar6 = FUN_0ca2661c(puVar1[10]);
      }
      else {
        iVar6 = (*(code *)puVar1[9])();
      }
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        uVar10 = *puVar3;
        iVar2 = iVar6;
      }
      FUN_0ca4284c(puVar1 + 1);
      if ((puVar1[0xb] != 0) && (-1 < (int)((uint)*(byte *)((int)puVar1 + 0x7e) << 0x1c))) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(puVar1);
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  *puVar3 = uVar10;
  return 0xffffffff;
}


