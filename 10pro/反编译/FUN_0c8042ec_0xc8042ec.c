// FUN_0c8042ec @ 0xc8042ec  (thumb)

undefined4 FUN_0c8042ec(int *param_1,int *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  code *pcVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iStack_34;
  
  FUN_0c85475c(1,0x2cc9ac08,0x2cc9abf8,0x1a,*param_3,param_3[1]);
  if ((param_2 != (int *)0x0) && (param_2[10] != 0)) {
    uVar12 = FUN_0c803ca8(param_1[1],param_2[10],param_3);
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c7d62a8();
    if ((int)uVar13 == 0) {
      pcVar6 = *(code **)(*param_1 + 0x10);
      if (pcVar6 == (code *)&UNK_0c8c37d9) {
        pcVar6 = *(code **)(*param_1 + 0xc);
        if (pcVar6 == (code *)&UNK_0c8c3541) {
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),0x2cc9aad8);
        }
        else {
          uVar13 = (*pcVar6)(param_1);
        }
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),(int)uVar13 >> 2);
      }
      else {
        uVar13 = (*pcVar6)(param_1);
      }
LAB_0c804356:
      do {
        uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
        iStack_34 = (int)uVar13;
        if (*(code **)(*param_2 + 8) != (code *)&UNK_0c8af44d) {
          uVar13 = (**(code **)(*param_2 + 8))(param_2);
          uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 != 0) break;
        }
        piVar11 = (int *)param_2[0x19];
        piVar10 = (int *)param_2[0x1a];
        if (piVar10 != (int *)0x0) {
          piVar7 = piVar10 + 1;
          do {
            ExclusiveAccess(piVar7);
            bVar1 = (bool)hasExclusiveAccess(piVar7);
            if (bVar1) {
              *piVar7 = *piVar7 + 1;
            }
            uVar5 = (uint)!bVar1;
          } while (uVar5 != 0);
        }
        if (piVar11 != (int *)0x0) {
          iVar8 = *piVar11;
          if (*(code **)(iVar8 + 0x10) == (code *)&UNK_0c8c37d9) {
            if (*(code **)(iVar8 + 0xc) == (code *)&UNK_0c8c3541) {
              iVar2 = 0x2cc9aad8;
            }
            else {
              iVar2 = (**(code **)(iVar8 + 0xc))(piVar11);
              iVar8 = *piVar11;
            }
            iVar2 = iVar2 >> 2;
          }
          else {
            iVar2 = (**(code **)(iVar8 + 0x10))(piVar11);
            iVar8 = *piVar11;
          }
          if (iVar2 == iStack_34) {
            pcVar6 = *(code **)(iVar8 + 0x1c);
            uVar3 = FUN_0c7ff008(*param_3,param_3[1]);
            uVar13 = (*pcVar6)(piVar11,uVar3,(int)uVar12,uVar4,param_2);
            uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
            if ((int)uVar13 == 0) goto LAB_0c8043b2;
          }
          else {
            (**(code **)(iVar8 + 0x18))(piVar11,param_2,param_3);
            uVar5 = extraout_r1_01;
          }
LAB_0c804430:
          if (piVar10 != (int *)0x0) {
            uVar9 = piVar10[1];
            uVar5 = uVar9 - 1;
            piVar10[1] = uVar5;
            if (uVar9 == 0) {
              (**(code **)(*piVar10 + 8))(piVar10);
              FUN_0c15ca60(piVar10);
              uVar5 = extraout_r1_00;
            }
          }
          break;
        }
LAB_0c8043b2:
        uVar13 = FUN_0c7f1a7c(param_2,uVar5,*param_3,param_3[1]);
        uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 0) goto LAB_0c804430;
        uVar13 = FUN_0c7f893c(param_2);
        uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
        param_2 = (int *)uVar13;
        if (piVar10 == (int *)0x0) {
LAB_0c8043dc:
          uVar13 = CONCAT44(uVar5,iStack_34);
          if (param_2 == (int *)0x0) break;
          goto LAB_0c804356;
        }
        uVar9 = piVar10[1];
        uVar5 = uVar9 - 1;
        piVar10[1] = uVar5;
        if (uVar9 != 0) goto LAB_0c8043dc;
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c15ca60(piVar10);
        uVar13 = CONCAT44(extraout_r1,iStack_34);
        uVar5 = extraout_r1;
      } while (param_2 != (int *)0x0);
      FUN_0c7d63f8(param_1[1],uVar5,(int)uVar12,uVar4);
    }
  }
  return 0;
}


