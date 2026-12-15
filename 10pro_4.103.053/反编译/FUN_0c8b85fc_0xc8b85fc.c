// FUN_0c8b85fc @ 0xc8b85fc  (thumb)

undefined4 FUN_0c8b85fc(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc8dc0,0x2cc66bd0,0x2cdfc940);
  }
  else if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc8dd8,0x2cc66bd0,0x2cdfc940);
  }
  else {
    param_1 = param_1 + (param_2 >> 0xc) * 8;
    piVar7 = *(int **)(param_1 + 0x24);
    piVar6 = (int *)(param_1 + 0x24);
    if (piVar7 != piVar6) {
      piVar8 = (int *)*piVar7;
      do {
        if ((uint)*(ushort *)(piVar7 + 6) == (param_2 & 0xfffffff8)) {
          piVar1 = piVar7 + 2;
          piVar4 = (int *)*piVar1;
          if (piVar1 != piVar4) {
            iVar5 = piVar4[3];
            piVar3 = (int *)*piVar4;
            while( true ) {
              if (iVar5 == param_3) {
                piVar6 = (int *)piVar4[1];
                piVar3[1] = (int)piVar6;
                *piVar6 = *piVar4;
                FUN_0ca57f88();
                if (piVar1 == (int *)piVar7[2]) {
                  uVar2 = *(ushort *)(piVar7 + 6);
                  switch(uVar2 >> 0xc) {
                  case 1:
                  case 3:
                  case 5:
                    FUN_0c8bda0c(uVar2,piVar7);
                    break;
                  case 2:
                    FUN_0c8bd6d8(uVar2,piVar7);
                    break;
                  case 4:
                    FUN_0c8be688(uVar2,piVar7);
                  }
                  piVar6 = (int *)piVar7[1];
                  *(int **)(*piVar7 + 4) = piVar6;
                  *piVar6 = *piVar7;
                  FUN_0ca57f88(piVar7);
                }
                return 0;
              }
              if (piVar1 == piVar3) break;
              iVar5 = piVar3[3];
              piVar4 = piVar3;
              piVar3 = (int *)*piVar3;
            }
          }
        }
        bVar9 = piVar8 != piVar6;
        piVar7 = piVar8;
        piVar8 = (int *)*piVar8;
      } while (bVar9);
    }
    FUN_0ca4ef40(3,0,0x2ccc8e3c,0x2cc66bd0,0x2cdfc940,param_2);
  }
  return 0xffffffff;
}


