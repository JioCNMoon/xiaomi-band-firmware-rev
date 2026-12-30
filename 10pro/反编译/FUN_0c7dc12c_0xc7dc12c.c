// FUN_0c7dc12c @ 0xc7dc12c  (thumb)

void FUN_0c7dc12c(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int *piVar3;
  int *unaff_r4;
  undefined4 *puVar4;
  int unaff_r5;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  undefined8 uVar8;
  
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
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar5 = *(undefined4 *)((int)uVar8 + 0x14);
  piVar6 = *(int **)(unaff_r5 + 0x18);
  do {
    while( true ) {
      if (piVar6 == (int *)(unaff_r5 + 0x1c)) {
        puVar4 = *(undefined4 **)(unaff_r5 + 0x1c);
        if (puVar4 != (undefined4 *)0x0) {
          piVar6 = (int *)*puVar4;
          if (piVar6 != (int *)0x0) {
            if (*piVar6 != 0) {
              FUN_0c7dbf6c();
            }
            if (piVar6[1] != 0) {
              FUN_0c7dbf6c();
            }
            FUN_0c688864(piVar6,0x20);
          }
          piVar6 = (int *)puVar4[1];
          if (piVar6 != (int *)0x0) {
            if (*piVar6 != 0) {
              FUN_0c7dbf6c();
            }
            if (piVar6[1] != 0) {
              FUN_0c7dbf6c();
            }
            FUN_0c688864(piVar6,0x20);
          }
          FUN_0c688864(puVar4,0x20);
        }
        *(undefined4 *)(unaff_r5 + 0x1c) = 0;
        *(undefined4 *)(unaff_r5 + 0x20) = 0;
        *(int **)(unaff_r5 + 0x18) = (int *)(unaff_r5 + 0x1c);
        return;
      }
      FUN_0c7d63f8(uVar5,uVar2,piVar6[6],piVar6[7]);
      piVar3 = (int *)piVar6[1];
      uVar2 = extraout_r1_00;
      if ((int *)piVar6[1] == (int *)0x0) break;
      do {
        piVar6 = piVar3;
        piVar3 = (int *)*piVar6;
      } while (piVar3 != (int *)0x0);
    }
    do {
      piVar3 = (int *)piVar6[2];
      bVar7 = piVar6 == (int *)*piVar3;
      piVar6 = piVar3;
      if (bVar7) break;
      piVar6 = (int *)piVar3[2];
    } while (piVar3 != (int *)*piVar6);
  } while( true );
}


