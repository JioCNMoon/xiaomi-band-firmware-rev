// FUN_0c7f979c @ 0xc7f979c  (thumb)

undefined4 FUN_0c7f979c(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_24;
  
  if (param_1[10] == 0) {
    uVar3 = (**(code **)(*param_1 + 8))();
    FUN_0c85475c(2,0x2cc99d98,0x2cc97ea0,0x43,uVar3,param_1[1]);
    return 0;
  }
  puVar6 = (undefined4 *)param_1[4];
  if (puVar6 != (undefined4 *)param_1[5]) {
    if (param_3 == (undefined4 *)0x0) {
      do {
        puVar7 = puVar6 + 1;
        piVar5 = (int *)*puVar6;
        iVar1 = (**(code **)(*piVar5 + 8))(piVar5);
        if ((((iVar1 == 0xd) || (iVar1 = (**(code **)(*piVar5 + 8))(piVar5), iVar1 == 0xe)) ||
            (iVar1 = (**(code **)(*piVar5 + 8))(piVar5), iVar1 == 0x10)) ||
           (iVar1 = (**(code **)(*piVar5 + 8))(piVar5), iVar1 == 0x11)) {
          piVar5[10] = param_1[10];
          (**(code **)(*piVar5 + 0xc))(piVar5,param_2,0);
        }
        else {
          iVar1 = (**(code **)(*piVar5 + 8))(piVar5);
          uVar4 = piVar5[0xb];
          if (iVar1 == 0xf) {
            if ((uVar4 & 0xf00) == 0x100) {
              piVar5[0xb] = uVar4 & 0xfffff0ff;
            }
            else {
              iVar1 = FUN_0c7f893c(piVar5);
              piVar5[10] = *(int *)(iVar1 + 0x28);
              uStack_24 = FUN_0c7f8b80(piVar5);
              (**(code **)(*piVar5 + 0xc))(piVar5,param_2,&uStack_24);
            }
          }
          else if ((uVar4 & 0xf00) == 0x100) {
            piVar5[0xb] = uVar4 & 0xfffff0ff;
          }
          else {
            piVar5[0xb] = uVar4 & 0xfffff0ff;
            if (piVar5[10] != 0) goto LAB_0c7f99f2;
            (**(code **)(*piVar5 + 0xc))(piVar5,1);
            iVar1 = piVar5[10];
            if (iVar1 == 0) {
              if ((int)((uint)*(byte *)(piVar5 + 0xf) << 0x1f) < 0) {
                iVar1 = piVar5[0x11];
              }
              else {
                iVar1 = (int)piVar5 + 0x3d;
              }
              FUN_0c85475c(3,0x2cc99dd4,0x2cc97ea0,0x78,piVar5[1],iVar1);
            }
            else {
              iVar2 = FUN_0c7f8b80(piVar5);
              if (iVar2 != 0) {
                iVar2 = *(int *)(iVar2 + 0x28);
              }
              (**(code **)(*(int *)param_1[10] + 0x14))((int *)param_1[10],iVar1,iVar2);
            }
          }
        }
        puVar6 = puVar7;
      } while ((undefined4 *)param_1[5] != puVar7);
    }
    else {
      do {
        while( true ) {
          puVar7 = puVar6 + 1;
          piVar5 = (int *)*puVar6;
          iVar1 = (**(code **)(*piVar5 + 8))(piVar5);
          puVar6 = puVar7;
          if (((iVar1 != 0xd) && (iVar1 = (**(code **)(*piVar5 + 8))(piVar5), iVar1 != 0xe)) &&
             ((iVar1 = (**(code **)(*piVar5 + 8))(piVar5), iVar1 != 0x10 &&
              (iVar1 = (**(code **)(*piVar5 + 8))(piVar5), iVar1 != 0x11)))) break;
          piVar5[10] = param_1[10];
          (**(code **)(*piVar5 + 0xc))(piVar5,param_2,param_3);
LAB_0c7f9914:
          if ((undefined4 *)param_1[5] == puVar7) goto LAB_0c7f9858;
        }
        iVar1 = (**(code **)(*piVar5 + 8))(piVar5);
        uVar4 = piVar5[0xb];
        if (iVar1 == 0xf) {
          if ((uVar4 & 0xf00) == 0x100) {
            piVar5[0xb] = uVar4 & 0xfffff0ff;
            *param_3 = piVar5;
          }
          else {
            iVar1 = FUN_0c7f893c(piVar5);
            piVar5[10] = *(int *)(iVar1 + 0x28);
            uStack_24 = FUN_0c7f8b80(piVar5);
            (**(code **)(*piVar5 + 0xc))(piVar5,param_2,&uStack_24);
          }
          goto LAB_0c7f9914;
        }
        piVar5[0xb] = uVar4 & 0xfffff0ff;
        if ((uVar4 & 0xf00) != 0x100) {
          if (piVar5[10] != 0) {
LAB_0c7f99f2:
            FUN_0c85475c(1,0x2cc99e08,0x2cc97ea0,0x72,0x2cc97ea0,param_1[1]);
            return 1;
          }
          (**(code **)(*piVar5 + 0xc))(piVar5,1);
          iVar1 = piVar5[10];
          if (iVar1 == 0) {
            if ((int)((uint)*(byte *)(piVar5 + 0xf) << 0x1f) < 0) {
              iVar1 = piVar5[0x11];
            }
            else {
              iVar1 = (int)piVar5 + 0x3d;
            }
            FUN_0c85475c(3,0x2cc99dd4,0x2cc97ea0,0x78,piVar5[1],iVar1);
            goto LAB_0c7f9914;
          }
          iVar2 = FUN_0c7f8b80(piVar5);
          if (iVar2 != 0) {
            iVar2 = *(int *)(iVar2 + 0x28);
          }
          (**(code **)(*(int *)param_1[10] + 0x14))((int *)param_1[10],iVar1,iVar2);
        }
        *param_3 = piVar5;
      } while ((undefined4 *)param_1[5] != puVar7);
    }
  }
LAB_0c7f9858:
  FUN_0c85a7f0();
  return 1;
}


