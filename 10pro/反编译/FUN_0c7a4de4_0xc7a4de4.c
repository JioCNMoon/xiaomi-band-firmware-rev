// FUN_0c7a4de4 @ 0xc7a4de4  (thumb)

void FUN_0c7a4de4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar8 = *(int *)(param_1 + 0x74);
  uVar10 = *(undefined4 *)(param_1 + 0x70);
  uVar14 = FUN_0c7a0f54(*(undefined4 *)(*(int *)(iVar5 + 0xc) + 8));
  iVar4 = (int)((ulonglong)uVar14 >> 0x20);
  uVar2 = (undefined4)uVar14;
  if (iVar8 != 3) {
    FUN_0c1bdb3c(uVar10,iVar8,0);
    iVar8 = *(int *)(param_1 + 0x1c);
    if (iVar8 == 0) {
      FUN_0c7a3490(3,0x2cc89088,0x2cc890b0,0x96);
      iVar4 = extraout_r1_00;
    }
    else {
      iVar4 = *(int *)(iVar8 + 0x44);
      if (iVar8 + 0x40 != iVar4) {
        iVar1 = *(int *)(iVar4 + 4);
        iVar3 = iVar4;
        do {
          iVar4 = iVar1;
          if (param_1 + 0x70 == iVar3 + -8) {
            iVar3 = *(int *)(param_1 + 0x78);
            *(undefined4 *)(param_1 + 0x70) = 0;
            *(undefined4 *)(param_1 + 0x74) = 3;
            **(int **)(param_1 + 0x7c) = iVar3;
            iVar4 = *(int *)(param_1 + 0x7c);
            *(int *)(iVar3 + 4) = iVar4;
            *(undefined4 *)(param_1 + 0x78) = 0;
            *(undefined4 *)(param_1 + 0x7c) = 0;
            *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + -1;
            break;
          }
          iVar1 = *(int *)(iVar4 + 4);
          iVar3 = iVar4;
        } while (iVar8 + 0x40 != iVar4);
      }
    }
  }
  piVar11 = *(int **)(param_1 + 0x68);
  uVar9 = *(uint *)(param_1 + 0x6c);
  if ((uVar9 != 3) && (0xfffffff4 < uVar9)) {
    FUN_0c2147f8(uVar2,iVar4,piVar11,uVar9);
    iVar4 = *piVar11;
    *piVar11 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1bad94(uVar2,extraout_r1,piVar11,uVar9);
    }
  }
  iVar4 = *(int *)(*(int *)(iVar5 + 8) + 0x10);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) != 0)) {
    uVar10 = *(undefined4 *)(*(int *)(iVar5 + 8) + 4);
    FUN_0c14b60c(&uStack_30);
    lVar15 = FUN_0c67e758(uStack_30,uStack_2c,1000000,0);
    FUN_0c14b60c(&uStack_30);
    lVar16 = FUN_0c67e758(uStack_30,uStack_2c,1000000,0);
    lVar16 = lVar16 - lVar15;
    if ((int)(uint)((uint)lVar16 < 0xb) <= (int)((ulonglong)lVar16 >> 0x20)) {
      FUN_0c7a3490(3,0x2cc891f4,0x2cc891dc,0x5e,uVar10,0x2cc8fb00,lVar16);
    }
    (**(code **)(*(int *)(*(int *)(iVar5 + 8) + 0x10) + 0xc))(uVar2,param_1);
  }
  FUN_0c7b0590(param_1 + 0x24);
  piVar11 = *(int **)(param_1 + 0x3c);
  do {
    if (piVar11 == (int *)(param_1 + 0x40)) {
      puVar6 = *(undefined4 **)(param_1 + 0x40);
      if (puVar6 != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)*puVar6;
        if (puVar7 != (undefined4 *)0x0) {
          piVar11 = (int *)*puVar7;
          if (piVar11 != (int *)0x0) {
            if (*piVar11 != 0) {
              FUN_0c7a3738();
            }
            if (piVar11[1] != 0) {
              FUN_0c7a3738();
            }
            FUN_0c688864(piVar11,0x18);
          }
          piVar11 = (int *)puVar7[1];
          if (piVar11 != (int *)0x0) {
            if (*piVar11 != 0) {
              FUN_0c7a3738();
            }
            if (piVar11[1] != 0) {
              FUN_0c7a3738();
            }
            FUN_0c688864(piVar11,0x18);
          }
          FUN_0c688864(puVar7,0x18);
        }
        puVar7 = (undefined4 *)puVar6[1];
        if (puVar7 != (undefined4 *)0x0) {
          piVar11 = (int *)*puVar7;
          if (piVar11 != (int *)0x0) {
            if (*piVar11 != 0) {
              FUN_0c7a3738();
            }
            if (piVar11[1] != 0) {
              FUN_0c7a3738();
            }
            FUN_0c688864(piVar11,0x18);
          }
          piVar11 = (int *)puVar7[1];
          if (piVar11 != (int *)0x0) {
            if (*piVar11 != 0) {
              FUN_0c7a3738();
            }
            if (piVar11[1] != 0) {
              FUN_0c7a3738();
            }
            FUN_0c688864(piVar11,0x18);
          }
          FUN_0c688864(puVar7,0x18);
        }
        FUN_0c688864(puVar6,0x18);
      }
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(int **)(param_1 + 0x3c) = (int *)(param_1 + 0x40);
      FUN_0c7a312c(param_1);
      return;
    }
    uVar14 = FUN_0c7a0f54(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) + 8));
    uVar2 = (undefined4)uVar14;
    puVar6 = (undefined4 *)piVar11[5];
    piVar12 = (int *)*puVar6;
    uVar9 = puVar6[1];
    if (uVar9 < 0xfffffff5) {
LAB_0c7a4ea4:
      FUN_0c688864(puVar6,0x10);
    }
    else {
      FUN_0c2147f8(uVar2,(int)((ulonglong)uVar14 >> 0x20),piVar12,uVar9);
      iVar4 = *piVar12;
      *piVar12 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c1bad94(uVar2,uVar2,piVar12,uVar9);
      }
      puVar6 = (undefined4 *)piVar11[5];
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c7a4ea4;
    }
    piVar12 = (int *)piVar11[1];
    if ((int *)piVar11[1] == (int *)0x0) {
      do {
        piVar12 = (int *)piVar11[2];
        bVar13 = piVar11 == (int *)*piVar12;
        piVar11 = piVar12;
        if (bVar13) break;
        piVar11 = (int *)piVar12[2];
      } while (piVar12 != (int *)*piVar11);
    }
    else {
      do {
        piVar11 = piVar12;
        piVar12 = (int *)*piVar11;
      } while (piVar12 != (int *)0x0);
    }
  } while( true );
}


