// FUN_0c4d32a4 @ 0xc4d32a4  (thumb)

int * FUN_0c4d32a4(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  int *piStack_20;
  int *piStack_1c;
  
  iVar2 = FUN_0c5294a4();
  if (iVar2 != 0) {
    FUN_0c4ed89c(&piStack_20,iVar2);
    if (piStack_20 != (int *)0x0) {
      if ((piStack_1c != (int *)0x0) &&
         (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, piVar8 = piStack_1c, iVar4 == 0))
      goto LAB_0c4d337c;
      while( true ) {
        FUN_0c4ed89c(&piStack_20,iVar2);
        iVar2 = (**(code **)(*piStack_20 + 0x34))();
        piVar8 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)(*piStack_1c + 8))(piStack_1c);
          FUN_0c9c1c5c(piVar8);
        }
        if (iVar2 != 0) break;
        piVar8 = (int *)0x4b1;
        param_2 = (byte *)0x2cc20e00;
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc20de8,0x4b1,0x2cc20e5c,0x2cc20e00,0x2cd054b0,0x2cc2072c);
        FUN_0ca3dfe4(0x2cc207e0,0x4b1,0);
        iVar2 = 0;
LAB_0c4d337c:
        (**(code **)(*piVar8 + 8))(piVar8);
        FUN_0c9c1c5c(piVar8);
      }
      piVar8 = *(int **)(iVar2 + 0x15c);
      if (piVar8 != (int *)0x0) {
        pbVar5 = param_2 + 1;
        bVar1 = *param_2;
        piVar6 = (int *)(iVar2 + 0x15c);
        uVar11 = ((uint)bVar1 << 0x18) >> 0x19;
        piVar10 = piVar6;
        do {
          while( true ) {
            piVar9 = piVar8;
            pbVar12 = pbVar5;
            uVar13 = uVar11;
            if ((bVar1 & 1) != 0) {
              pbVar12 = *(byte **)(param_2 + 8);
              uVar13 = *(uint *)(param_2 + 4);
            }
            if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
              uVar7 = piVar9[5];
              iVar2 = piVar9[6];
            }
            else {
              uVar7 = (uint)(*(byte *)(piVar9 + 4) >> 1);
              iVar2 = (int)piVar9 + 0x11;
            }
            uVar3 = uVar13;
            if (uVar7 <= uVar13) {
              uVar3 = uVar7;
            }
            iVar2 = FUN_0ca4ed90(iVar2,pbVar12,uVar3);
            if (iVar2 == 0) break;
            if (iVar2 < 0) goto LAB_0c4ca38e;
LAB_0c4ca33e:
            piVar8 = (int *)*piVar9;
            piVar10 = piVar9;
            if (piVar8 == (int *)0x0) goto LAB_0c4ca346;
          }
          if (uVar13 <= uVar7) goto LAB_0c4ca33e;
LAB_0c4ca38e:
          piVar8 = (int *)piVar9[1];
        } while ((int *)piVar9[1] != (int *)0x0);
        piVar8 = (int *)0x0;
LAB_0c4ca346:
        if (piVar6 != piVar10) {
          if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
            uVar11 = piVar10[5];
            iVar2 = piVar10[6];
          }
          else {
            uVar11 = (uint)(*(byte *)(piVar10 + 4) >> 1);
            iVar2 = (int)piVar10 + 0x11;
          }
          uVar7 = uVar13;
          if (uVar11 <= uVar13) {
            uVar7 = uVar11;
          }
          iVar2 = FUN_0ca4ed90(pbVar12,iVar2,uVar7);
          if (iVar2 == 0) {
            if (uVar13 < uVar11) {
              return piVar8;
            }
          }
          else if (iVar2 < 0) {
            return piVar8;
          }
          piVar8 = (int *)piVar10[7];
        }
      }
      return piVar8;
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piStack_1c + 8))(piStack_1c);
      FUN_0c9c1c5c(piStack_1c);
    }
  }
  return (int *)0x0;
}


