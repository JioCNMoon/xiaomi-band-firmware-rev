// FUN_0c9bce88 @ 0xc9bce88  (thumb)

int * FUN_0c9bce88(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                  int param_6)

{
  undefined1 uVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  char *pcVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  int *piVar15;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int iVar16;
  undefined4 unaff_r11;
  undefined4 uVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  int aiStack_f4 [9];
  char acStack_cd [24];
  char acStack_b5 [81];
  int aiStack_64 [9];
  int aiStack_40 [3];
  int *piStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;
  undefined4 **ppuStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piStack_34 = param_2;
  FUN_0c9b212c(&piStack_30,param_4);
  piVar15 = piStack_30;
  uStack_24 = 0x20120084;
  uStack_20 = 0xc9b4495;
  uStack_1c = 0;
  if (iRam20120084 != -1) {
    puStack_2c = &uStack_24;
    ppuStack_28 = &puStack_2c;
    FUN_0c9c1ddc(0x20120084,&ppuStack_28,0xc9b446d);
  }
  iVar7 = piVar15[2];
  if ((iRam20120088 - 1U < (uint)(piVar15[3] - iVar7 >> 2)) &&
     (iVar12 = *(int *)(iVar7 + (iRam20120088 - 1U) * 4), iVar12 != 0)) {
    iVar7 = piStack_30[1];
    piStack_30[1] = iVar7 + -1;
    if (iVar7 == 0) {
      pcVar8 = *(code **)(*piStack_30 + 8);
      if (pcVar8 == (code *)0xc9b37f9) {
        (**(code **)(*piStack_30 + 4))();
      }
      else {
        (*pcVar8)();
      }
    }
    aiStack_40[0] = param_5;
    aiStack_40[1] = iVar12;
    FUN_0c9bc5f4(param_1,param_6 + 0x18,&piStack_34,param_3);
    return piStack_34;
  }
  uVar17 = 0xc9bcf33;
  uVar21 = FUN_0ca47fd4();
  *(undefined4 *)((int)aiStack_64 + iVar7 + 0x20) = uVar17;
  *(undefined4 *)((int)aiStack_64 + iVar7 + 0x1c) = unaff_r11;
  *(undefined4 *)((int)aiStack_64 + iVar7 + 0x18) = unaff_r10;
  *(undefined4 *)((int)aiStack_64 + iVar7 + 0x14) = unaff_r9;
  *(int **)((int)aiStack_64 + iVar7 + 0x10) = piVar15;
  *(undefined1 **)((int)aiStack_64 + iVar7 + 0xc) = &stack0x000000c1;
  *(undefined4 *)((int)aiStack_64 + iVar7 + 8) = param_3;
  *(int *)((int)aiStack_64 + iVar7 + 4) = (int)aiStack_40 + param_1 + iVar7;
  *(int *)((int)aiStack_64 + iVar7) = (int)uVar21 << 2;
  pcVar8 = *(code **)(iRam0000001a + 4);
  *(int *)((int)aiStack_f4 + iVar7 + 0x14) = iVar7;
  piVar15 = *(int **)((int)aiStack_40 + iVar7 + 4);
  pbVar2 = (byte *)(*pcVar8)(0x1a);
  iVar18 = 0;
  iVar12 = 0x18;
  *(undefined4 *)((int)aiStack_f4 + iVar7 + 0x18) = 0;
  *(byte **)((int)aiStack_f4 + iVar7 + 0xc) = pbVar2;
  pbVar13 = pbVar2 + 0x120;
  pcVar9 = acStack_cd + iVar7 + 1;
  do {
    while( true ) {
      if ((*pbVar2 & 1) == 0) {
        uVar10 = (uint)(*pbVar2 >> 1);
      }
      else {
        uVar10 = *(uint *)(pbVar2 + 4);
      }
      if (uVar10 != 0) break;
      pcVar5 = pcVar9 + 1;
      *pcVar9 = '\x02';
      iVar12 = iVar12 + -1;
      iVar18 = iVar18 + 1;
      pbVar2 = pbVar2 + 0xc;
      pcVar9 = pcVar5;
      if (pcVar5 == acStack_b5 + iVar7 + 1) goto LAB_0c9bcfa4;
    }
    pcVar5 = pcVar9 + 1;
    *pcVar9 = '\x01';
    pbVar2 = pbVar2 + 0xc;
    pcVar9 = pcVar5;
  } while (pcVar5 != acStack_b5 + iVar7 + 1);
LAB_0c9bcfa4:
  iVar16 = 0;
  piVar3 = (int *)**(int **)((int)aiStack_f4 + iVar7 + 0x14);
  *(byte **)((int)aiStack_f4 + iVar7 + 4) = pbVar13;
  *(int *)((int)aiStack_f4 + iVar7 + 8) = iVar18;
  *(int *)((int)aiStack_f4 + iVar7) = (int)((ulonglong)uVar21 >> 0x20);
  if (piVar3 == (int *)0x0) goto LAB_0c9bd052;
LAB_0c9bcfb8:
  puVar11 = (undefined1 *)piVar3[3];
  if (puVar11 == (undefined1 *)piVar3[4]) {
    iVar18 = (**(code **)(*piVar3 + 0x24))();
    if (iVar18 == -1) {
      **(undefined4 **)((int)aiStack_f4 + iVar7 + 0x14) = 0;
      piVar3 = (int *)0x0;
      goto LAB_0c9bd052;
    }
    piVar3 = (int *)**(int **)((int)aiStack_f4 + iVar7 + 0x14);
    iVar18 = *(int *)((int)aiStack_f4 + iVar7 + 0x18);
    bVar19 = piVar3 == (int *)0x0;
    if (iVar18 != 0) goto LAB_0c9bd05e;
    bVar20 = true;
    goto LAB_0c9bd068;
  }
  iVar18 = *(int *)((int)aiStack_f4 + iVar7 + 0x18);
  if (iVar18 != 0) {
    bVar19 = false;
    goto LAB_0c9bd05e;
  }
  if (iVar12 != 0) {
LAB_0c9bcfd2:
    uVar1 = *puVar11;
    do {
      iVar18 = (**(code **)(*piVar15 + 0xc))(piVar15,uVar1);
      *(int *)((int)aiStack_f4 + iVar7 + 0x20) = iVar16 + 1;
      pcVar9 = acStack_cd + iVar7;
      iVar14 = *(int *)((int)aiStack_f4 + iVar7 + 0xc) + 1;
      pcVar5 = acStack_b5 + iVar7;
      *(undefined4 *)((int)aiStack_f4 + iVar7 + 0x1c) = 0;
      *(char **)((int)aiStack_f4 + iVar7 + 0x10) = pcVar9;
      do {
        while (pcVar9 = pcVar9 + 1, *pcVar9 != '\x01') {
LAB_0c9bcffc:
          iVar14 = iVar14 + 0xc;
          if (pcVar5 == pcVar9) goto LAB_0c9bd03e;
        }
        iVar4 = iVar14;
        if ((int)((uint)*(byte *)(iVar14 + -1) << 0x1f) < 0) {
          iVar4 = *(int *)(iVar14 + 7);
        }
        iVar4 = (**(code **)(*piVar15 + 0xc))(piVar15,*(undefined1 *)(iVar4 + iVar16));
        if (iVar18 == iVar4) {
          uVar10 = (uint)*(byte *)(iVar14 + -1);
          bVar19 = (int)(uVar10 << 0x1f) < 0;
          if (bVar19) {
            uVar10 = *(uint *)(iVar14 + 3);
          }
          if (!bVar19) {
            uVar10 = uVar10 >> 1;
          }
          if (uVar10 == *(uint *)((int)aiStack_f4 + iVar7 + 0x20)) {
            iVar12 = iVar12 + -1;
            *(int *)((int)aiStack_f4 + iVar7 + 8) = *(int *)((int)aiStack_f4 + iVar7 + 8) + 1;
            *pcVar9 = '\x02';
            *(undefined4 *)((int)aiStack_f4 + iVar7 + 0x1c) = 1;
          }
          else {
            *(undefined4 *)((int)aiStack_f4 + iVar7 + 0x1c) = 1;
          }
          goto LAB_0c9bcffc;
        }
        *pcVar9 = '\0';
        iVar12 = iVar12 + -1;
        iVar14 = iVar14 + 0xc;
      } while (pcVar5 != pcVar9);
LAB_0c9bd03e:
      pcVar9 = *(char **)((int)aiStack_f4 + iVar7 + 0x10);
      if (*(int *)((int)aiStack_f4 + iVar7 + 0x1c) != 0) {
        piVar3 = (int *)**(int **)((int)aiStack_f4 + iVar7 + 0x14);
        if (piVar3[3] == piVar3[4]) {
          iVar18 = *piVar3;
          *(char **)((int)aiStack_f4 + iVar7 + 0x1c) = pcVar9;
          (**(code **)(iVar18 + 0x28))();
          pcVar9 = *(char **)((int)aiStack_f4 + iVar7 + 0x1c);
        }
        else {
          piVar3[3] = piVar3[3] + 1;
        }
        if (1 < (uint)(*(int *)((int)aiStack_f4 + iVar7 + 8) + iVar12)) {
          iVar18 = *(int *)((int)aiStack_f4 + iVar7 + 8);
          pbVar2 = *(byte **)((int)aiStack_f4 + iVar7 + 0xc);
          uVar10 = *(uint *)((int)aiStack_f4 + iVar7 + 0x20);
          do {
            while (pcVar9 = pcVar9 + 1, *pcVar9 != '\x02') {
LAB_0c9bd0d4:
              pbVar2 = pbVar2 + 0xc;
              if (pcVar5 == pcVar9) goto LAB_0c9bd104;
            }
            if ((int)((uint)*pbVar2 << 0x1f) < 0) {
              uVar6 = *(uint *)(pbVar2 + 4);
            }
            else {
              uVar6 = (uint)(*pbVar2 >> 1);
            }
            if (uVar6 == uVar10) goto LAB_0c9bd0d4;
            *pcVar9 = '\0';
            iVar18 = iVar18 + -1;
            pbVar2 = pbVar2 + 0xc;
          } while (pcVar5 != pcVar9);
LAB_0c9bd104:
          *(int *)((int)aiStack_f4 + iVar7 + 8) = iVar18;
        }
      }
      iVar16 = *(int *)((int)aiStack_f4 + iVar7 + 0x20);
      piVar3 = (int *)**(int **)((int)aiStack_f4 + iVar7 + 0x14);
      if (piVar3 != (int *)0x0) goto LAB_0c9bcfb8;
LAB_0c9bd052:
      iVar18 = *(int *)((int)aiStack_f4 + iVar7 + 0x18);
      if (iVar18 == 0) {
        piVar15 = *(int **)((int)aiStack_f4 + iVar7);
        iVar12 = *(int *)((int)aiStack_f4 + iVar7 + 4);
        goto LAB_0c9bd166;
      }
      piVar3 = (int *)0x0;
      bVar19 = true;
LAB_0c9bd05e:
      iVar14 = *(int *)(iVar18 + 0xc);
      if (iVar14 == *(int *)(iVar18 + 0x10)) {
        iVar18 = (**(code **)(**(int **)((int)aiStack_f4 + iVar7 + 0x18) + 0x24))();
        bVar20 = iVar18 == -1;
        if (bVar20) {
          iVar14 = 0;
        }
        if (bVar20) {
          *(int *)((int)aiStack_f4 + iVar7 + 0x18) = iVar14;
        }
        piVar3 = (int *)**(int **)((int)aiStack_f4 + iVar7 + 0x14);
      }
      else {
        bVar20 = false;
      }
LAB_0c9bd068:
      if ((bVar19 == bVar20) || (iVar12 == 0)) break;
      puVar11 = (undefined1 *)piVar3[3];
      if (puVar11 != (undefined1 *)piVar3[4]) goto LAB_0c9bcfd2;
      uVar1 = (**(code **)(*piVar3 + 0x24))();
    } while( true );
  }
  piVar15 = *(int **)((int)aiStack_f4 + iVar7);
  iVar12 = *(int *)((int)aiStack_f4 + iVar7 + 4);
  if (piVar3 == (int *)0x0) {
LAB_0c9bd244:
    iVar18 = *(int *)((int)aiStack_f4 + iVar7 + 0x18);
    if (iVar18 != 0) {
      if (*(int *)(iVar18 + 0xc) != *(int *)(iVar18 + 0x10)) goto LAB_0c9bd176;
      iVar18 = (**(code **)(**(int **)((int)aiStack_f4 + iVar7 + 0x18) + 0x24))();
      piVar3 = (int *)(iVar18 + 1);
      if (piVar3 != (int *)0x0) goto LAB_0c9bd176;
    }
  }
  else if (piVar3[3] == piVar3[4]) {
    iVar18 = (**(code **)(*piVar3 + 0x24))();
    piVar3 = (int *)(iVar18 + 1);
    if (piVar3 == (int *)0x0) {
      **(undefined4 **)((int)aiStack_f4 + iVar7 + 0x14) = 0;
      goto LAB_0c9bd244;
    }
    iVar18 = *(int *)((int)aiStack_f4 + iVar7 + 0x18);
    bVar19 = **(int **)((int)aiStack_f4 + iVar7 + 0x14) == 0;
    if (iVar18 == 0) {
      bVar20 = true;
    }
    else {
      if (*(int *)(iVar18 + 0xc) == *(int *)(iVar18 + 0x10)) goto LAB_0c9bd1f0;
      bVar20 = false;
    }
LAB_0c9bd202:
    if (bVar19 != bVar20) goto LAB_0c9bd176;
  }
  else {
    iVar18 = *(int *)((int)aiStack_f4 + iVar7 + 0x18);
    if (iVar18 == 0) goto LAB_0c9bd176;
    if (*(int *)(iVar18 + 0xc) == *(int *)(iVar18 + 0x10)) {
      bVar19 = false;
LAB_0c9bd1f0:
      piVar3 = (int *)(**(code **)(**(int **)((int)aiStack_f4 + iVar7 + 0x18) + 0x24))();
      bVar20 = piVar3 == (int *)0xffffffff;
      goto LAB_0c9bd202;
    }
  }
LAB_0c9bd166:
  **(uint **)((int)aiStack_40 + iVar7) = **(uint **)((int)aiStack_40 + iVar7) | 2;
LAB_0c9bd176:
  iVar18 = *(int *)((int)aiStack_f4 + iVar7 + 0xc);
  pcVar9 = acStack_cd + iVar7 + 1;
  do {
    if (*pcVar9 == '\x02') {
      if (iVar12 != iVar18) goto LAB_0c9bd190;
      break;
    }
    iVar18 = iVar18 + 0xc;
    pcVar9 = pcVar9 + 1;
  } while (iVar12 != iVar18);
  **(uint **)((int)aiStack_40 + iVar7) = **(uint **)((int)aiStack_40 + iVar7) | 4;
LAB_0c9bd190:
  iVar18 = iVar18 - *(int *)((int)aiStack_f4 + iVar7 + 0xc);
  if (iVar18 < 0x115) {
    *piVar15 = ((iVar18 >> 2) * -0x55555555) % 0xc;
  }
  return piVar3;
}


