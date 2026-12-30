// FUN_0c7f32f8 @ 0xc7f32f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c7f32f8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  ushort *puVar15;
  int iVar16;
  int *piVar17;
  char acStack_29 [5];
  
  FUN_0c85475c(1,0x2cc98f8c,0x2cc98f78,0x3ec,*(undefined4 *)(param_1 + 0x80));
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_0c85475c(2,0x2cc98f3c,0x2cc98f78,0x3ee,0x2cc98f78);
  }
  else {
    piVar5 = *(int **)(param_1 + 0x80);
    if (piVar5 != (int *)0x0) {
      uVar1 = (uint)*(ushort *)((int)piVar5 + 6);
      if (uVar1 == 0) {
        return 1;
      }
      piVar14 = (int *)0x0;
      uVar12 = 0;
      piVar10 = (int *)0x0;
      piVar13 = (int *)0x0;
      do {
        while( true ) {
          iVar8 = *piVar5 + uVar12 * 8;
          uVar6 = *(ushort *)(*piVar5 + uVar12 * 8) & 0xfff;
          piVar17 = piVar13;
          if ((uVar6 != 0xac) && (uVar6 != 8)) break;
          FUN_0c7f2f00(param_1,iVar8);
          piVar5 = *(int **)(param_1 + 0x80);
          uVar12 = uVar12 + 1;
          uVar1 = (uint)*(ushort *)((int)piVar5 + 6);
          piVar11 = piVar10;
          if (uVar1 <= uVar12) goto joined_r0x0c7f3386;
        }
        if (piVar10 == piVar14) {
          uVar1 = (int)piVar10 - (int)piVar13;
          uVar7 = (int)uVar1 >> 2;
          if (0x3fffffff < uVar7 + 1) {
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (uVar1 < 0x7ffffff9) {
            if (uVar7 * 2 < uVar7 + 1) {
              iVar16 = uVar1 + 4;
              goto LAB_0c7f3440;
            }
            if ((uVar7 & 0x7fffffff) != 0) {
              iVar16 = uVar7 << 3;
              goto LAB_0c7f3440;
            }
            iVar3 = 0;
            piVar14 = (int *)0x0;
          }
          else {
            iVar16 = -4;
LAB_0c7f3440:
            iVar3 = FUN_0c689664(iVar16);
            piVar14 = (int *)(iVar16 + iVar3);
          }
          piVar17 = (int *)(iVar3 + uVar1);
          if (piVar17 != (int *)0x0) {
            *(int *)(iVar3 + uVar1) = iVar8;
          }
          piVar11 = piVar17 + 1;
          piVar4 = piVar17;
          piVar5 = piVar10;
          if (piVar10 != piVar13) {
            do {
              piVar9 = piVar5;
              piVar5 = piVar9 + -1;
              piVar4[-1] = *piVar5;
              piVar4 = piVar4 + -1;
            } while (piVar13 != piVar5);
            piVar17 = (int *)((int)piVar17 + ~((int)piVar10 - (int)piVar9 & 0xfffffffcU ^ 3));
          }
          if (piVar13 != (int *)0x0) {
            FUN_0c688864(piVar13);
          }
          piVar5 = *(int **)(param_1 + 0x80);
          uVar1 = (uint)*(ushort *)((int)piVar5 + 6);
        }
        else if (piVar10 == (int *)0x0) {
          piVar11 = (int *)0x4;
        }
        else {
          piVar11 = piVar10 + 1;
          *piVar10 = iVar8;
          piVar5 = *(int **)(param_1 + 0x80);
          uVar1 = (uint)*(ushort *)((int)piVar5 + 6);
        }
        uVar12 = uVar12 + 1;
        piVar10 = piVar11;
        piVar13 = piVar17;
      } while (uVar12 < uVar1);
joined_r0x0c7f3386:
      while (piVar13 != piVar11) {
        piVar5 = piVar13 + 1;
        puVar15 = (ushort *)*piVar13;
        piVar13 = piVar5;
        if (puVar15[1] == 0xb4) {
          acStack_29[0] = '\0';
          uVar2 = FUN_0c7f2590(param_1,puVar15,acStack_29);
          (**(code **)(**(int **)(param_1 + 0x28) + 0x50))
                    (*(int **)(param_1 + 0x28),*puVar15 & 0xfff,uVar2);
          if (acStack_29[0] != '\0') {
            aod_alarm_cb(uVar2);
          }
        }
        else {
          uVar2 = FUN_0c81d000(*puVar15 & 0xfff);
          FUN_0c85475c(2,0x2cc98ddc,0x2cc98dd0,0x40b,uVar2,puVar15[1]);
        }
      }
      if (piVar17 == (int *)0x0) {
        return 1;
      }
      FUN_0c688864(piVar17,(int)piVar14 - (int)piVar17);
      return 1;
    }
  }
  return 0;
}


