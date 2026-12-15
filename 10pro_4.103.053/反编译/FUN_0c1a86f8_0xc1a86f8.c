// FUN_0c1a86f8 @ 0xc1a86f8  (thumb)

int FUN_0c1a86f8(int param_1,undefined8 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined8 *unaff_r6;
  undefined4 *puVar10;
  undefined8 *unaff_r8;
  int unaff_r9;
  undefined8 *unaff_r10;
  undefined8 *unaff_r11;
  undefined8 *puVar11;
  uint in_r12;
  bool bVar12;
  undefined8 uVar13;
  
  iVar2 = param_1;
  if ((*(byte *)(param_2 + 1) != 1) && ((*(byte *)(param_2 + 1) & 0xf) != 0)) {
    iVar2 = FUN_0c1b2a2c(param_1,param_2,0x18);
    uVar5 = (uint)*(byte *)(iVar2 + 8);
    if ((*(byte *)(iVar2 + 8) & 0xf) == 0) {
      iVar2 = FUN_0c1a8580(param_1,param_2,0x2cbbd23c);
      *(short *)(iVar2 + 0x2e) = (short)param_1;
      if ((uVar5 >> 0xf & 1) == 0) {
        iVar7 = *(int *)(iVar2 + 0x10);
        **(int **)(iVar2 + 0x14) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
        }
        return iVar2;
      }
LAB_0c1a8814:
      *(char *)(unaff_r11 + 1) = (char)in_r12;
      unaff_r11[2] = *unaff_r6;
      *(undefined1 *)(unaff_r11 + 3) = *(undefined1 *)(unaff_r6 + 1);
      unaff_r11[4] = *(undefined8 *)(uVar5 + 0x38);
      *(undefined1 *)(unaff_r11 + 5) = *(undefined1 *)(uVar5 + 0x40);
      *(undefined8 **)(param_1 + 0xc) = unaff_r11 + 6;
      FUN_0c1a7178(param_1,unaff_r11,unaff_r9);
      iVar2 = *(int *)(param_1 + 0x20);
LAB_0c1a884a:
      unaff_r10 = (undefined8 *)((int)unaff_r10 + iVar2);
      do {
        iVar2 = *(int *)(param_2 + 2);
        **(int **)((int)param_2 + 0x14) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)((int)param_2 + 0x14);
        }
        puVar3 = *(undefined4 **)(param_2 + 1);
        piVar9 = (int *)(uint)*(byte *)((int)param_2 + 5);
        uVar6 = puVar3[1];
        *(undefined4 *)(param_2 + 2) = *puVar3;
        *(undefined4 *)((int)param_2 + 0x14) = uVar6;
        bVar12 = (*(byte *)((int)param_2 + 5) & 0x18) == 0;
        bVar1 = *(byte *)(puVar3 + 2);
        if (bVar12) {
          piVar9 = (int *)((uint)piVar9 | 0x20);
        }
        *(byte *)(param_2 + 3) = bVar1;
        if (bVar12) {
          *(char *)((int)param_2 + 5) = (char)piVar9;
        }
        bVar12 = (int)((uint)bVar1 << 0x19) < 0;
        *(undefined8 **)(param_2 + 1) = unaff_r8;
        while( true ) {
          if (((bVar12) && ((int)piVar9 << 0x1a < 0)) &&
             ((*(byte *)(*(int *)(param_2 + 2) + 5) & 0x18) != 0)) {
            FUN_0c1aa380(param_1,param_2);
          }
          param_2 = *(undefined8 **)(param_1 + 0x24);
          if ((param_2 == (undefined8 *)0x0) ||
             (unaff_r6 = *(undefined8 **)(param_2 + 1), unaff_r6 < unaff_r10)) {
            return unaff_r9;
          }
          unaff_r8 = param_2 + 2;
          if ((*(char *)((int)param_2 + 6) == '\0') || (unaff_r9 == -1)) break;
          iVar8 = *(int *)(param_1 + 0x20);
          unaff_r10 = (undefined8 *)((int)unaff_r10 - iVar8);
          iVar7 = unaff_r9;
          if (unaff_r9 != 0) {
            FUN_0c1a63e8(param_1,unaff_r9,unaff_r6 + 2);
            puVar11 = *(undefined8 **)(param_1 + 0xc);
            puVar4 = (undefined8 *)FUN_0c1b2a2c(param_1,unaff_r6,0x18);
            if ((*(byte *)(puVar4 + 1) & 0xf) == 0) {
LAB_0c1a88a6:
              iVar2 = *(int *)(param_1 + 0x20);
              unaff_r9 = iVar7;
            }
            else {
              *puVar11 = *puVar4;
              *(undefined1 *)(puVar11 + 1) = *(undefined1 *)(puVar4 + 1);
              puVar11[2] = *unaff_r6;
              *(undefined1 *)(puVar11 + 3) = *(undefined1 *)(unaff_r6 + 1);
              puVar11[4] = unaff_r6[2];
              *(undefined1 *)(puVar11 + 5) = *(undefined1 *)(unaff_r6 + 3);
              *(undefined8 **)(param_1 + 0xc) = puVar11 + 6;
              iVar7 = FUN_0c1a74f4(param_1,0xc1a85b1);
              if (iVar7 != 0) {
                if (unaff_r9 == -2) goto LAB_0c1a88a6;
                FUN_0c1b1360(param_1,0x2cbbd290);
              }
              iVar2 = *(int *)(param_1 + 0x20);
              *(int *)(param_1 + 0xc) = (int)unaff_r6 + iVar2 + (0x20 - iVar8);
            }
            goto LAB_0c1a884a;
          }
          uVar5 = *(uint *)(param_1 + 0x10);
          unaff_r11 = *(undefined8 **)(param_1 + 0xc);
          puVar4 = (undefined8 *)FUN_0c1b2a2c(param_1,unaff_r6,0x18);
          if ((*(byte *)(puVar4 + 1) & 0xf) != 0) {
            *unaff_r11 = *puVar4;
            in_r12 = (uint)*(byte *)(puVar4 + 1);
            goto LAB_0c1a8814;
          }
          piVar9 = (int *)(uint)*(byte *)(unaff_r6 + 1);
          if ((piVar9 == (int *)0x1) || ((*(byte *)(unaff_r6 + 1) & 0xf) == 0)) goto LAB_0c1a88a6;
          uVar13 = FUN_0c1a8580(param_1,unaff_r6,0x2cbbd264);
          iVar2 = (int)((ulonglong)uVar13 >> 0x20);
          *(short *)((int)unaff_r6 + 0x2c) = (short)((ulonglong)uVar13 >> 0x20);
          uVar5 = (uint)piVar9 >> 0x10;
          bVar12 = false;
          if (((uint)piVar9 >> 0xf & 1) == 0) {
            if (param_2 < (undefined8 *)0xbb) {
              iVar2 = FUN_0c1aa54c((int)uVar13,10,0x54);
              *(undefined4 *)(iVar2 + 0x28) = 0;
              *(undefined4 *)(iVar2 + 0x2c) = 0;
              *(undefined4 *)(iVar2 + 0x30) = 0;
              *(undefined4 *)(iVar2 + 0x10) = 0;
              *(undefined4 *)(iVar2 + 0x38) = 0;
              *(undefined4 *)(iVar2 + 0x1c) = 0;
              *(undefined4 *)(iVar2 + 0x34) = 0;
              *(undefined4 *)(iVar2 + 0x14) = 0;
              *(undefined4 *)(iVar2 + 0x40) = 0;
              *(undefined4 *)(iVar2 + 0x18) = 0;
              *(undefined4 *)(iVar2 + 0x44) = 0;
              *(undefined4 *)(iVar2 + 0x24) = 0;
              *(undefined4 *)(iVar2 + 0x3c) = 0;
              *(undefined4 *)(iVar2 + 0xc) = 0;
              *(undefined2 *)(iVar2 + 6) = 0;
              *(undefined1 *)(iVar2 + 8) = 0;
              *(undefined4 *)(iVar2 + 0x48) = 0;
              *(undefined4 *)(iVar2 + 0x20) = 0;
              *(undefined4 *)(iVar2 + 0x4c) = 0;
              return iVar2;
            }
            while( true ) {
              puVar4 = (undefined8 *)((int)puVar4 + 1);
              if ((int)uVar5 < piVar9[1]) {
                return 0;
              }
              if (((int)uVar5 < piVar9[2]) && (iVar2 = iVar2 + -1, iVar2 == 0)) break;
              piVar9 = piVar9 + 3;
              if (puVar4 == param_2) {
                return 0;
              }
            }
            return *piVar9 + 0x10;
          }
        }
      } while( true );
    }
    iVar2 = FUN_0c1a657c(param_1,0xc1a85c5,param_2);
    if (iVar2 != 0) {
      FUN_0c1a63e8(param_1,4,param_2 + 2);
      puVar10 = *(undefined4 **)(param_1 + 0xc);
      puVar3 = (undefined4 *)FUN_0c1b2a2c(param_1,param_2,0x18);
      if ((*(byte *)(puVar3 + 2) & 0xf) == 0) goto LAB_0c1a8782;
      uVar6 = puVar3[1];
      *puVar10 = *puVar3;
      puVar10[1] = uVar6;
      *(undefined1 *)(puVar10 + 2) = *(undefined1 *)(puVar3 + 2);
      uVar6 = *(undefined4 *)((int)param_2 + 4);
      puVar10[4] = *(undefined4 *)param_2;
      puVar10[5] = uVar6;
      *(undefined1 *)(puVar10 + 6) = *(undefined1 *)(param_2 + 1);
      uVar6 = *(undefined4 *)((int)param_2 + 0x14);
      puVar10[8] = *(undefined4 *)(param_2 + 2);
      puVar10[9] = uVar6;
      *(undefined1 *)(puVar10 + 10) = *(undefined1 *)(param_2 + 3);
      *(undefined4 **)(param_1 + 0xc) = puVar10 + 0xc;
      do {
        FUN_0c1a7178(param_1,puVar10,0);
        FUN_0c1a6450(param_1,4);
LAB_0c1a8782:
        puVar10 = (undefined4 *)(*(int *)(param_1 + 0xc) + -0x30);
      } while( true );
    }
  }
  return iVar2;
}


