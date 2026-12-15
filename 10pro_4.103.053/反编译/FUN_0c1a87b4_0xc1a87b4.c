// FUN_0c1a87b4 @ 0xc1a87b4  (thumb)

int FUN_0c1a87b4(int param_1,undefined8 *param_2,int param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  
  puVar10 = *(undefined8 **)(param_1 + 0x24);
  do {
    if ((puVar10 == (undefined8 *)0x0) ||
       (puVar11 = *(undefined8 **)(puVar10 + 1), puVar11 < param_2)) {
      return param_3;
    }
    if ((*(char *)((int)puVar10 + 6) == '\0') || (param_3 == -1)) {
LAB_0c1a884c:
      iVar8 = *(int *)(puVar10 + 2);
      **(int **)((int)puVar10 + 0x14) = iVar8;
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)((int)puVar10 + 0x14);
      }
      puVar5 = *(undefined4 **)(puVar10 + 1);
      piVar9 = (int *)(uint)*(byte *)((int)puVar10 + 5);
      uVar3 = puVar5[1];
      *(undefined4 *)(puVar10 + 2) = *puVar5;
      *(undefined4 *)((int)puVar10 + 0x14) = uVar3;
      bVar13 = (*(byte *)((int)puVar10 + 5) & 0x18) == 0;
      bVar1 = *(byte *)(puVar5 + 2);
      if (bVar13) {
        piVar9 = (int *)((uint)piVar9 | 0x20);
      }
      *(byte *)(puVar10 + 3) = bVar1;
      if (bVar13) {
        *(char *)((int)puVar10 + 5) = (char)piVar9;
      }
      bVar13 = (int)((uint)bVar1 << 0x19) < 0;
      *(undefined8 **)(puVar10 + 1) = puVar10 + 2;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x20);
      param_2 = (undefined8 *)((int)param_2 - iVar7);
      iVar8 = param_3;
      if (param_3 != 0) {
        FUN_0c1a63e8(param_1,param_3,puVar11 + 2);
        puVar12 = *(undefined8 **)(param_1 + 0xc);
        puVar2 = (undefined8 *)FUN_0c1b2a2c(param_1,puVar11,0x18);
        if ((*(byte *)(puVar2 + 1) & 0xf) == 0) {
LAB_0c1a88a6:
          iVar4 = *(int *)(param_1 + 0x20);
          param_3 = iVar8;
        }
        else {
          *puVar12 = *puVar2;
          *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(puVar2 + 1);
          puVar12[2] = *puVar11;
          *(undefined1 *)(puVar12 + 3) = *(undefined1 *)(puVar11 + 1);
          puVar12[4] = puVar11[2];
          iVar7 = (int)puVar11 + (0x20 - iVar7);
          *(undefined1 *)(puVar12 + 5) = *(undefined1 *)(puVar11 + 3);
          *(undefined8 **)(param_1 + 0xc) = puVar12 + 6;
          iVar8 = FUN_0c1a74f4(param_1,0xc1a85b1,0,iVar7,0);
          if (iVar8 != 0) {
            if (param_3 == -2) goto LAB_0c1a88a6;
            FUN_0c1b1360(param_1,0x2cbbd290);
          }
          iVar4 = *(int *)(param_1 + 0x20);
          *(int *)(param_1 + 0xc) = iVar7 + iVar4;
        }
LAB_0c1a884a:
        param_2 = (undefined8 *)((int)param_2 + iVar4);
        goto LAB_0c1a884c;
      }
      iVar7 = *(int *)(param_1 + 0x10);
      puVar12 = *(undefined8 **)(param_1 + 0xc);
      puVar2 = (undefined8 *)FUN_0c1b2a2c(param_1,puVar11,0x18);
      if ((*(byte *)(puVar2 + 1) & 0xf) != 0) {
        *puVar12 = *puVar2;
        *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(puVar2 + 1);
        puVar12[2] = *puVar11;
        *(undefined1 *)(puVar12 + 3) = *(undefined1 *)(puVar11 + 1);
        puVar12[4] = *(undefined8 *)(iVar7 + 0x38);
        *(undefined1 *)(puVar12 + 5) = *(undefined1 *)(iVar7 + 0x40);
        *(undefined8 **)(param_1 + 0xc) = puVar12 + 6;
        FUN_0c1a7178(param_1,puVar12,0);
        iVar4 = *(int *)(param_1 + 0x20);
        goto LAB_0c1a884a;
      }
      piVar9 = (int *)(uint)*(byte *)(puVar11 + 1);
      if ((piVar9 == (int *)0x1) || ((*(byte *)(puVar11 + 1) & 0xf) == 0)) goto LAB_0c1a88a6;
      uVar14 = FUN_0c1a8580(param_1,puVar11,0x2cbbd264);
      iVar8 = (int)((ulonglong)uVar14 >> 0x20);
      *(short *)((int)puVar11 + 0x2c) = (short)((ulonglong)uVar14 >> 0x20);
      uVar6 = (uint)piVar9 >> 0x10;
      bVar13 = false;
      if (((uint)piVar9 >> 0xf & 1) == 0) {
        if (puVar10 < (undefined8 *)0xbb) {
          iVar8 = FUN_0c1aa54c((int)uVar14,10,0x54);
          *(undefined4 *)(iVar8 + 0x28) = 0;
          *(undefined4 *)(iVar8 + 0x2c) = 0;
          *(undefined4 *)(iVar8 + 0x30) = 0;
          *(undefined4 *)(iVar8 + 0x10) = 0;
          *(undefined4 *)(iVar8 + 0x38) = 0;
          *(undefined4 *)(iVar8 + 0x1c) = 0;
          *(undefined4 *)(iVar8 + 0x34) = 0;
          *(undefined4 *)(iVar8 + 0x14) = 0;
          *(undefined4 *)(iVar8 + 0x40) = 0;
          *(undefined4 *)(iVar8 + 0x18) = 0;
          *(undefined4 *)(iVar8 + 0x44) = 0;
          *(undefined4 *)(iVar8 + 0x24) = 0;
          *(undefined4 *)(iVar8 + 0x3c) = 0;
          *(undefined4 *)(iVar8 + 0xc) = 0;
          *(undefined2 *)(iVar8 + 6) = 0;
          *(undefined1 *)(iVar8 + 8) = 0;
          *(undefined4 *)(iVar8 + 0x48) = 0;
          *(undefined4 *)(iVar8 + 0x20) = 0;
          *(undefined4 *)(iVar8 + 0x4c) = 0;
          return iVar8;
        }
        while( true ) {
          puVar2 = (undefined8 *)((int)puVar2 + 1);
          if ((int)uVar6 < piVar9[1]) {
            return 0;
          }
          if (((int)uVar6 < piVar9[2]) && (iVar8 = iVar8 + -1, iVar8 == 0)) break;
          piVar9 = piVar9 + 3;
          if (puVar2 == puVar10) {
            return 0;
          }
        }
        return *piVar9 + 0x10;
      }
    }
    if (((bVar13) && ((int)piVar9 << 0x1a < 0)) &&
       ((*(byte *)(*(int *)(puVar10 + 2) + 5) & 0x18) != 0)) {
      FUN_0c1aa380(param_1,puVar10);
    }
    puVar10 = *(undefined8 **)(param_1 + 0x24);
  } while( true );
}


