// FUN_0c5cb0cc @ 0xc5cb0cc  (thumb)

void FUN_0c5cb0cc(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  bool bVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 in_stack_00000114;
  undefined4 in_stack_0000011c;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000124;
  undefined4 in_stack_00000128;
  ushort uStack00000150;
  ushort uStack00000152;
  ushort uStack00000154;
  ushort uStack00000156;
  ushort uStack00000158;
  ushort uStack0000015a;
  ushort uStack0000015c;
  byte bStack0000015e;
  undefined4 in_stack_00000160;
  undefined4 in_stack_0000016c;
  undefined4 in_stack_00000170;
  byte bStack00000174;
  byte bStack00000175;
  byte bStack00000176;
  ushort uStack00000178;
  ushort uStack0000017a;
  ushort uStack0000017c;
  ushort uStack0000017e;
  undefined4 in_stack_00000180;
  undefined4 in_stack_00000184;
  undefined4 in_stack_00000188;
  ushort in_stack_0000018c;
  undefined4 uVar27;
  
  piVar1 = (int *)FUN_0c9c1e5c(0x10);
  if (piVar1 != (int *)0x0) {
    FUN_0c55f080(piVar1,0x2cc2f9c0,&stack0x00000114);
  }
  piRam20104190 = piVar1;
  if (piRam20104224 == (int *)0x0) {
    piVar13 = (int *)0x20104224;
    piVar19 = piVar13;
  }
  else {
    piVar11 = (int *)piRam20104224[4];
    piVar19 = (int *)0x20104224;
    bVar22 = piVar11 <= piVar1;
    piVar13 = piRam20104224;
    if (bVar22) goto LAB_0c5cb128;
    while (piVar12 = (int *)*piVar13, piVar19 = piVar13, piVar12 != (int *)0x0) {
      while( true ) {
        piVar11 = (int *)piVar12[4];
        bVar22 = piVar11 <= piVar1;
        piVar13 = piVar12;
        if (!bVar22) break;
LAB_0c5cb128:
        if (!bVar22 || piVar1 == piVar11) {
          if (*piVar19 != 0) goto LAB_0c5cb1e0;
          goto LAB_0c5cb138;
        }
        piVar12 = (int *)piVar13[1];
        piVar19 = piVar13 + 1;
        if (piVar12 == (int *)0x0) {
          piVar19 = piVar13 + 1;
          goto LAB_0c5cb138;
        }
      }
    }
  }
LAB_0c5cb138:
  piVar11 = (int *)FUN_0c9c1e5c(0x14);
  piVar11[4] = (int)piVar1;
  *piVar11 = 0;
  piVar11[1] = 0;
  piVar11[2] = (int)piVar13;
  *piVar19 = (int)piVar11;
  piVar1 = piRam20104224;
  piVar13 = (int *)*piRam20104220;
  if (piVar13 != (int *)0x0) {
    piVar11 = (int *)*piVar19;
    piRam20104220 = piVar13;
  }
  bVar22 = piRam20104224 == piVar11;
  if (bVar22) {
    piVar13 = (int *)0x1;
  }
  uVar10 = SUB41(piVar13,0);
  if (!bVar22) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar10;
  if (!bVar22) {
    do {
      piVar13 = (int *)piVar11[2];
      if ((char)piVar13[3] != '\0') break;
      piVar12 = (int *)piVar13[2];
      piVar19 = (int *)*piVar12;
      if (piVar13 == piVar19) {
        iVar3 = piVar12[1];
        if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
          if (piVar11 != (int *)*piVar13) {
            piVar1 = (int *)piVar13[1];
            iVar3 = *piVar1;
            piVar13[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
              piVar12 = (int *)piVar13[2];
            }
            piVar1[2] = (int)piVar12;
            piVar19 = (int *)*piVar12;
            if (piVar13 == piVar19) {
              *piVar12 = (int)piVar1;
            }
            if (piVar13 != piVar19) {
              piVar12[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar13;
            piVar13[2] = (int)piVar1;
            piVar12 = (int *)piVar1[2];
            piVar13 = piVar1;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          iVar9 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar3 = *(int *)(iVar9 + 4);
          *piVar12 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
          }
          piVar13 = (int *)piVar12[2];
          *(int **)(iVar9 + 8) = piVar13;
          piVar1 = (int *)*piVar13;
          if (piVar1 == piVar12) {
            *piVar13 = iVar9;
          }
          if (piVar1 != piVar12) {
            piVar13[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar12;
          piVar12[2] = iVar9;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar1 == piVar12;
        *(undefined1 *)(iVar3 + 0xc) = 1;
      }
      else {
        if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
          piVar1 = (int *)*piVar13;
          if (piVar11 == piVar1) {
            iVar3 = piVar1[1];
            *piVar13 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
              piVar12 = (int *)piVar13[2];
            }
            piVar1[2] = (int)piVar12;
            piVar19 = (int *)*piVar12;
            if (piVar13 == piVar19) {
              *piVar12 = (int)piVar1;
            }
            if (piVar13 != piVar19) {
              piVar12[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar13;
            piVar13[2] = (int)piVar1;
            piVar12 = (int *)piVar1[2];
            piVar13 = piVar1;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar1 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar3 = *piVar1;
          piVar12[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
          }
          puVar5 = (undefined4 *)piVar12[2];
          piVar1[2] = (int)puVar5;
          piVar13 = (int *)*puVar5;
          if (piVar13 == piVar12) {
            *puVar5 = piVar1;
          }
          if (piVar13 != piVar12) {
            puVar5[1] = piVar1;
          }
          *piVar1 = (int)piVar12;
          piVar12[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar1 == piVar12;
        *(undefined1 *)(piVar19 + 3) = 1;
      }
      piVar11 = piVar12;
    } while (piVar1 != piVar12);
  }
  iRam20104228 = iRam20104228 + 1;
LAB_0c5cb1e0:
  (**(code **)*piRam20104190)(piRam20104190);
  if (0x7080 < uStack00000178) {
    uStack00000178 = 0;
  }
  if (0x7080 < uStack0000017a) {
    uStack0000017a = 0;
  }
  if (0x7080 < uStack0000017c) {
    uStack0000017c = 0;
  }
  if (0x7080 < uStack0000017e) {
    uStack0000017e = 0;
  }
  FUN_0c56197c();
  lVar23 = FUN_0c561990();
  uVar21 = in_stack_00000120;
  uVar20 = in_stack_0000011c;
  uVar2 = FUN_0ca9dd58(in_stack_0000011c,in_stack_00000120,1000000,0);
  if ((-(int)((ulonglong)lVar23 >> 0x20) < (int)(uint)(uVar2 < (uint)lVar23)) ||
     ((int)((ulonglong)(lVar23 + 0x1517f) >> 0x20) < (int)(uint)((uint)(lVar23 + 0x1517f) < uVar2)))
  {
    func_0x0c595c58(&stack0x00000150,(int)&stack0x00000150 + 2,0xc);
    uStack0000015c = 0;
    in_stack_0000018c = 0;
    FUN_0ca4ef40(6,0,0x2cc3b600,0x2cc3b414,uStack00000150,uStack00000152,uStack00000154,
                 uStack00000156,uStack00000158,uStack0000015a,0);
    iVar3 = *piRam20104190;
    *(undefined1 *)(piRam20104190 + 3) = 1;
    (**(code **)(iVar3 + 4))();
    uVar20 = in_stack_0000011c;
    uVar21 = in_stack_00000120;
  }
  uVar6 = (uint)uStack0000015c;
  uVar14 = (uint)uStack0000015a;
  uVar2 = (uint)uStack00000158;
  uVar15 = (uint)uStack00000156;
  uVar7 = (uint)uStack00000154;
  uVar16 = (uint)uStack00000152;
  uVar4 = (uint)uStack00000150;
  uVar17 = (uint)in_stack_00000188._2_1_;
  uVar8 = (uint)in_stack_0000018c;
  uVar18 = (uint)bStack00000174;
  uVar24 = FUN_0ca9d35c(in_stack_0000016c);
  FUN_0ca4ef40(6,0,0x2cc3b628,0x2cc3b414,uVar20,uVar21,uVar24,uVar18,uVar8,uVar17,uVar4,uVar16,uVar7
               ,uVar15,uVar2,uVar14,uVar6);
  iVar3 = (int)in_stack_00000114._1_1_;
  uVar24 = FUN_0ca9d35c(in_stack_00000184);
  uVar25 = FUN_0ca9d35c(in_stack_00000180);
  uVar6 = (uint)bStack00000175;
  uVar2 = (uint)bStack00000176;
  uVar8 = (uint)uStack0000017e;
  uVar15 = (uint)uStack0000017c;
  uVar14 = (uint)uStack0000017a;
  uVar4 = (uint)uStack00000178;
  uVar7 = (uint)bStack0000015e;
  uVar20 = in_stack_00000160;
  uVar21 = in_stack_00000124;
  uVar27 = in_stack_00000128;
  uVar26 = FUN_0ca9d35c(in_stack_00000170);
  FUN_0ca4ef40(6,0,0x2cc3b6a4,0x2cc3b414,uVar26,uVar20,uVar7,uVar21,uVar27,uVar4,uVar14,uVar15,uVar8
               ,uVar6,uVar2,uVar25,uVar24,iVar3);
  return;
}


