// FUN_0c816900 @ 0xc816900  (thumb)

int * FUN_0c816900(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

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
          iVar2 = FUN_0c130b48(param_2,iVar7,uVar8);
          if (iVar2 != 0) break;
          if (uVar9 < uVar4) goto LAB_0c8169b0;
          if (uVar4 < uVar9) {
            iVar7 = FUN_0c130b48(iVar7,param_2,uVar8);
            if (iVar7 == 0) goto LAB_0c8169c2;
          }
          else {
            iVar7 = FUN_0c130b48(iVar7,param_2,uVar8);
            if (iVar7 == 0) {
              return (int *)0x1;
            }
          }
LAB_0c8169be:
          if (-1 < iVar7) {
            return (int *)0x1;
          }
LAB_0c8169c2:
          piVar3 = (int *)piVar3[1];
          if (piVar3 == (int *)0x0) {
            return piVar5;
          }
        }
        if (-1 < iVar2) {
          iVar7 = FUN_0c130b48(iVar7,param_2,uVar8);
          if (iVar7 != 0) goto LAB_0c8169be;
          if (uVar9 <= uVar4) {
            return (int *)0x1;
          }
          goto LAB_0c8169c2;
        }
LAB_0c8169b0:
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
          iVar7 = FUN_0c130b48(uVar10,iVar2,uVar8,iVar7,param_4);
          if (iVar7 != 0) break;
          if (uVar9 < uVar4) goto LAB_0c8169a4;
          if (uVar4 < uVar9) {
            iVar7 = FUN_0c130b48(iVar2,uVar10,uVar8);
            if (iVar7 == 0) goto LAB_0c8169da;
          }
          else {
            iVar7 = FUN_0c130b48(iVar2,uVar10,uVar8);
            if (iVar7 == 0) {
              return piVar5;
            }
          }
LAB_0c8169d6:
          if (-1 < iVar7) {
            return piVar5;
          }
LAB_0c8169da:
          piVar3 = (int *)piVar3[1];
          if (piVar3 == (int *)0x0) {
            return (int *)0x0;
          }
        }
        if (-1 < iVar7) {
          iVar7 = FUN_0c130b48(iVar2,uVar10,uVar8);
          if (iVar7 != 0) goto LAB_0c8169d6;
          if (uVar9 <= uVar4) {
            return piVar5;
          }
          goto LAB_0c8169da;
        }
LAB_0c8169a4:
        piVar3 = (int *)*piVar3;
        piVar6 = piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return piVar6;
}


