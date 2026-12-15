// FUN_0c4ea438 @ 0xc4ea438  (thumb)

int * FUN_0c4ea438(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  
  piVar3 = *(int **)(*param_1 + 0x24);
  piVar6 = piVar3;
  if (piVar3 != (int *)0x0) {
    bVar1 = *param_2;
    piVar5 = (int *)(bVar1 & 1);
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
      param_2 = param_2 + 1;
      do {
        while( true ) {
          if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
            uVar4 = piVar3[5];
            iVar7 = piVar3[6];
          }
          else {
            uVar4 = (uint)(*(byte *)(piVar3 + 4) >> 1);
            iVar7 = (int)piVar3 + 0x11;
          }
          uVar8 = uVar9;
          if (uVar4 <= uVar9) {
            uVar8 = uVar4;
          }
          iVar2 = FUN_0ca4ed90(param_2,iVar7,uVar8);
          if (iVar2 != 0) break;
          if (uVar9 < uVar4) goto LAB_0c4ea4e8;
          if (uVar4 < uVar9) {
            iVar7 = FUN_0ca4ed90(iVar7,param_2,uVar8);
            if (iVar7 == 0) goto LAB_0c4ea4fa;
          }
          else {
            iVar7 = FUN_0ca4ed90(iVar7,param_2,uVar8);
            if (iVar7 == 0) {
              return (int *)0x1;
            }
          }
LAB_0c4ea4f6:
          if (-1 < iVar7) {
            return (int *)0x1;
          }
LAB_0c4ea4fa:
          piVar3 = (int *)piVar3[1];
          if (piVar3 == (int *)0x0) {
            return piVar5;
          }
        }
        if (-1 < iVar2) {
          iVar7 = FUN_0ca4ed90(iVar7,param_2,uVar8);
          if (iVar7 != 0) goto LAB_0c4ea4f6;
          if (uVar9 <= uVar4) {
            return (int *)0x1;
          }
          goto LAB_0c4ea4fa;
        }
LAB_0c4ea4e8:
        piVar3 = (int *)*piVar3;
        piVar6 = piVar5;
      } while (piVar3 != (int *)0x0);
    }
    else {
      uVar9 = *(uint *)(param_2 + 4);
      uVar10 = *(undefined4 *)(param_2 + 8);
      do {
        while( true ) {
          iVar7 = (uint)*(byte *)(piVar3 + 4) << 0x1f;
          if (iVar7 < 0) {
            uVar4 = piVar3[5];
            iVar2 = piVar3[6];
          }
          else {
            uVar4 = (uint)(*(byte *)(piVar3 + 4) >> 1);
            iVar2 = (int)piVar3 + 0x11;
          }
          uVar8 = uVar4;
          if (uVar9 <= uVar4) {
            uVar8 = uVar9;
          }
          iVar7 = FUN_0ca4ed90(uVar10,iVar2,uVar8,iVar7,param_4);
          if (iVar7 != 0) break;
          if (uVar9 < uVar4) goto LAB_0c4ea4dc;
          if (uVar4 < uVar9) {
            iVar7 = FUN_0ca4ed90(iVar2,uVar10,uVar8);
            if (iVar7 == 0) goto LAB_0c4ea512;
          }
          else {
            iVar7 = FUN_0ca4ed90(iVar2,uVar10,uVar8);
            if (iVar7 == 0) {
              return piVar5;
            }
          }
LAB_0c4ea50e:
          if (-1 < iVar7) {
            return piVar5;
          }
LAB_0c4ea512:
          piVar3 = (int *)piVar3[1];
          if (piVar3 == (int *)0x0) {
            return (int *)0x0;
          }
        }
        if (-1 < iVar7) {
          iVar7 = FUN_0ca4ed90(iVar2,uVar10,uVar8);
          if (iVar7 != 0) goto LAB_0c4ea50e;
          if (uVar9 <= uVar4) {
            return piVar5;
          }
          goto LAB_0c4ea512;
        }
LAB_0c4ea4dc:
        piVar3 = (int *)*piVar3;
        piVar6 = piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return piVar6;
}


