// FUN_0c3af528 @ 0xc3af528  (thumb)

void FUN_0c3af528(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 extraout_r1_00;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 == 0) {
    FUN_0c3ae368(2,0x2cc0d050,0x2cc1c750,0x299);
    iVar7 = *(int *)(param_1 + 4);
    if (iVar7 != 0) {
      FUN_0c3a3fc0(iVar7);
      FUN_0c9c1e9c(iVar7,0x30);
      return;
    }
    return;
  }
  FUN_0c3af3c8();
  FUN_0c3a2c80(param_1);
  uVar1 = FUN_0c3a00f0(iVar7);
  piVar10 = *(int **)(param_1 + 8);
joined_r0x0c3af558:
  do {
    if (piVar10 == (int *)(param_1 + 0xc)) {
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 != 0) {
        FUN_0c3a3fc0(iVar2);
        FUN_0c9c1eac(iVar2,0x30);
      }
      FUN_0c3a00bc(iVar7);
      *(undefined4 *)(param_1 + 0x14) = 0;
      return;
    }
    if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
      iVar2 = piVar10[6];
    }
    else {
      iVar2 = (int)piVar10 + 0x11;
    }
    piVar11 = (int *)piVar10[7];
    iVar2 = FUN_0c3a4528(*(undefined4 *)(param_1 + 4),iVar2);
    if (iVar2 == 0) {
      FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc1c750,0x2ae,0x2cc0d0d0,0x2cc0d094,0x2cd054b0,0x2cc0d078);
    }
    if (piVar11 != (int *)0x0) {
      piVar9 = (int *)piVar11[5];
joined_r0x0c3af59c:
      if (piVar9 != piVar11 + 6) {
        iVar8 = piVar9[5];
        FUN_0c3a3a68(iVar8);
        FUN_0c3ae38c(1,0x2cc0d120,0x2cc1c750,0x2b6,piVar9[4]);
        if (*(int *)(iVar8 + 0x3c) != 3) {
          FUN_0c3ae3b0(uVar1,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0x38));
          piVar4 = *(int **)(iVar8 + 0x38);
          uVar5 = *(uint *)(iVar8 + 0x3c);
          if (0xfffffff4 < uVar5) {
            FUN_0c271450(uVar1);
            iVar3 = *piVar4 + -1;
            *piVar4 = iVar3;
            if (iVar3 < 1) {
              FUN_0c217620(uVar1,iVar3,piVar4,uVar5);
            }
          }
          *(undefined8 *)(iVar8 + 0x38) = 0x300000000;
        }
        piVar4 = (int *)piVar9[1];
        if ((int *)piVar9[1] == (int *)0x0) {
          do {
            piVar4 = (int *)piVar9[2];
            bVar12 = piVar9 == (int *)*piVar4;
            piVar9 = piVar4;
            if (bVar12) break;
            piVar9 = (int *)piVar4[2];
          } while (piVar4 != (int *)*piVar9);
        }
        else {
          do {
            piVar9 = piVar4;
            piVar4 = (int *)*piVar9;
          } while (piVar4 != (int *)0x0);
        }
        goto joined_r0x0c3af59c;
      }
      FUN_0c3a3a68(piVar11);
      if ((*(int *)(iVar2 + 0x10) != 0) &&
         (pcVar6 = *(code **)(*(int *)(iVar2 + 0x10) + 0x10), pcVar6 != (code *)0x0)) {
        (*pcVar6)(uVar1,piVar11);
      }
      if (piVar11[0xf] != 3) {
        FUN_0c3ae3b0(uVar1,piVar11[2],piVar11[0xe]);
        piVar9 = (int *)piVar11[0xe];
        uVar5 = piVar11[0xf];
        if (0xfffffff4 < uVar5) {
          FUN_0c271450(uVar1,extraout_r1,piVar9,uVar5);
          iVar2 = *piVar9;
          *piVar9 = iVar2 + -1;
          if (iVar2 + -1 < 1) {
            FUN_0c217620(uVar1,extraout_r1_00,piVar9,uVar5);
          }
        }
        piVar11[0xe] = 0;
        piVar11[0xf] = 3;
      }
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    piVar11 = (int *)piVar10[1];
    if ((int *)piVar10[1] != (int *)0x0) {
      do {
        piVar10 = piVar11;
        piVar11 = (int *)*piVar10;
      } while (piVar11 != (int *)0x0);
      goto joined_r0x0c3af558;
    }
    do {
      piVar11 = (int *)piVar10[2];
      bVar12 = piVar10 == (int *)*piVar11;
      piVar10 = piVar11;
      if (bVar12) break;
      piVar10 = (int *)piVar11[2];
    } while (piVar11 != (int *)*piVar10);
  } while( true );
}


