// FUN_0c71bb6c @ 0xc71bb6c  (thumb)

int FUN_0c71bb6c(void)

{
  int iVar1;
  undefined4 extraout_r1;
  code *pcVar2;
  int *piVar3;
  int *unaff_r4;
  undefined4 *puVar4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int *piVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  iVar1 = FUN_0c710e70();
  switch(iVar1) {
  case 0:
  case 1:
    if (*(code **)(*unaff_r4 + 0x6c) == (code *)&UNK_0c898889) {
      iVar1 = unaff_r4[0x1b];
    }
    else {
      iVar1 = (**(code **)(*unaff_r4 + 0x6c))();
    }
    FUN_0c862130(iVar1);
    if (*(code **)(*unaff_r4 + 0x28) == (code *)&UNK_0c898879) {
      uVar8 = CONCAT44(extraout_r1,unaff_r4[0x19]);
    }
    else {
      uVar8 = (**(code **)(*unaff_r4 + 0x28))();
    }
    uVar6 = *(undefined4 *)((int)uVar8 + 0x14);
    piVar5 = *(int **)(unaff_r5 + 0x18);
    do {
      while( true ) {
        iVar1 = (int)uVar8;
        if (piVar5 == (int *)(unaff_r5 + 0x1c)) {
          puVar4 = *(undefined4 **)(unaff_r5 + 0x1c);
          if (puVar4 != (undefined4 *)0x0) {
            piVar5 = (int *)*puVar4;
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c7dbf6c();
              }
              if (piVar5[1] != 0) {
                FUN_0c7dbf6c();
              }
              FUN_0c688864(piVar5,0x20);
            }
            piVar5 = (int *)puVar4[1];
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c7dbf6c();
              }
              if (piVar5[1] != 0) {
                FUN_0c7dbf6c();
              }
              FUN_0c688864(piVar5,0x20);
            }
            iVar1 = FUN_0c688864(puVar4,0x20);
          }
          *(undefined4 *)(unaff_r5 + 0x1c) = 0;
          *(undefined4 *)(unaff_r5 + 0x20) = 0;
          *(int **)(unaff_r5 + 0x18) = (int *)(unaff_r5 + 0x1c);
          return iVar1;
        }
        uVar8 = FUN_0c7d63f8(uVar6,(int)((ulonglong)uVar8 >> 0x20),piVar5[6],piVar5[7]);
        piVar3 = (int *)piVar5[1];
        if ((int *)piVar5[1] == (int *)0x0) break;
        do {
          piVar5 = piVar3;
          piVar3 = (int *)*piVar5;
        } while (piVar3 != (int *)0x0);
      }
      do {
        piVar3 = (int *)piVar5[2];
        bVar7 = piVar5 == (int *)*piVar3;
        piVar5 = piVar3;
        if (bVar7) break;
        piVar5 = (int *)piVar3[2];
      } while (piVar3 != (int *)*piVar5);
    } while( true );
  case 2:
    *(int **)(iVar1 + 0x14) = unaff_r4;
    pcVar2 = *(code **)(*unaff_r4 + 0x14);
    unaff_r7[1] = iVar1;
    *unaff_r7 = iVar1 + 0x10;
    if (pcVar2 != (code *)&UNK_0c898819) {
      (*pcVar2)();
    }
    FUN_0c7fc2f8();
    FUN_0c7d6d04();
    FUN_0c7d6a38();
    detail_refresh();
    FUN_0c7d63f8();
    if (*(code **)(*unaff_r4 + 0x14) != (code *)&UNK_0c898819) {
      (**(code **)(*unaff_r4 + 0x14))();
    }
    FUN_0c7fc9ec();
    widget_suntime_update();
    piVar5 = (int *)unaff_r7[1];
    if ((piVar5 != (int *)0x0) && (iVar1 = piVar5[1], piVar5[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c15ca60(piVar5);
    }
    return 1;
  case 3:
    goto FUN_0c7dc0a8;
  case 4:
  case 5:
    if (*unaff_r8 != 0) {
      FUN_0c7dbf6c();
    }
    if (unaff_r8[1] != 0) {
      FUN_0c7dbf6c();
    }
    FUN_0c688864();
    piVar5 = (int *)unaff_r6[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c7dbf6c();
      }
      if (piVar5[1] != 0) {
        FUN_0c7dbf6c();
      }
      FUN_0c688864(piVar5,0x20);
    }
    FUN_0c688864();
    unaff_r6 = *(undefined4 **)(unaff_r5 + 4);
FUN_0c7dc092:
    if (unaff_r6 != (undefined4 *)0x0) {
      unaff_r8 = (int *)*unaff_r6;
      if (unaff_r8 != (int *)0x0) {
        if (*unaff_r8 != 0) {
          FUN_0c7dbf6c();
        }
FUN_0c7dc0a8:
        if (unaff_r8[1] != 0) {
          FUN_0c7dbf6c();
        }
        FUN_0c688864(unaff_r8,0x20);
      }
      piVar5 = (int *)unaff_r6[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c7dbf6c();
        }
        if (piVar5[1] != 0) {
          FUN_0c7dbf6c();
        }
        FUN_0c688864(piVar5,0x20);
      }
      FUN_0c688864(unaff_r6,0x20);
    }
    FUN_0c688864();
    iVar1 = FUN_0c688864();
    return iVar1;
  case 6:
    goto FUN_0c7dc092;
  default:
    return iVar1;
  }
}


