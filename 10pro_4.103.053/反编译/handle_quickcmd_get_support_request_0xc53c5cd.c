// handle_quickcmd_get_support_request @ 0xc53c5cd  (thumb)

int * handle_quickcmd_get_support_request
                (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined1 auStack_40 [4];
  int *piStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_20;
  
  puVar12 = &uStack_20;
  uStack_20 = param_4;
  piVar3 = (int *)func_0x0c9c1e5c(0x1c);
  if (piVar3 != (int *)0x0) {
    bVar1 = *(byte *)(param_1 + 4);
    *piVar3 = 0x2cdbb11c;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar9 = *(uint *)(param_1 + 8);
      uVar11 = *(undefined4 *)(param_1 + 0xc);
      if (uVar9 < 0xb) {
        iVar4 = (int)piVar3 + 5;
        *(char *)(piVar3 + 1) = (char)(uVar9 << 1);
      }
      else {
        if (0xffffffef < uVar9) {
          uVar13 = func_0x0ca47fd4();
          puVar5 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
          piVar7 = (int *)uVar13;
          if (piVar3 != (int *)0x0) {
            if (puVar5 == (undefined4 *)0x0) {
              return piVar7;
            }
            puVar12 = (undefined4 *)auStack_40;
            piStack_3c = piVar3;
            iStack_38 = param_1;
            uStack_34 = uVar9;
            puStack_30 = (undefined1 *)&uStack_20;
          }
          *puVar5 = 0x2cdbb11c;
          if ((int)((uint)*(byte *)(piVar7 + 1) << 0x1f) < 0) {
            uVar9 = piVar7[2];
            iVar4 = piVar7[3];
            if (uVar9 < 0xb) {
              iVar6 = (int)puVar5 + 5;
              *(char *)(puVar5 + 1) = (char)(uVar9 << 1);
            }
            else {
              if (0xffffffef < uVar9) {
                piVar8 = (int *)func_0x0ca47fd4();
                piVar3 = (int *)0x0;
                if (puVar5 != (undefined4 *)0x0) {
                  *(undefined4 *)((int)puVar12 + -4) = 0xc53c6d9;
                  *(undefined4 **)((int)puVar12 + -8) = puVar12;
                  *(int **)((int)puVar12 + -0xc) = piVar7;
                  puVar12 = (undefined4 *)((int)puVar12 + -0x10);
                  *puVar12 = puVar5;
                  piVar7 = (int *)piVar8[5];
                  piVar3 = piVar8;
                }
                if (piVar7 != (int *)0x0) {
                  iVar4 = piVar7[1];
                  piVar7[1] = iVar4 + -1;
                  piVar8 = (int *)0x0;
                  if (iVar4 == 0) {
                    (**(code **)(*piVar7 + 8))(piVar7);
                    piVar8 = (int *)func_0x0c9c1c5c(piVar7);
                  }
                }
                if ((int)((uint)*(byte *)(piVar3 + 1) << 0x1f) < 0) {
                  uVar9 = piVar3[1];
                  iVar4 = piVar3[3];
                  puVar12[3] = puVar12[3];
                  puVar12[2] = puVar12[2];
                  piVar3 = (int *)func_0x0c9c1e9c(iVar4,uVar9 & 0xfffffffe);
                  return piVar3;
                }
                return piVar8;
              }
              uVar10 = uVar9 + 0x10 & 0xfffffff0;
              iVar6 = func_0x0c9c1e5c(uVar10);
              puVar5[1] = uVar10 | 1;
              puVar5[2] = uVar9;
              puVar5[3] = iVar6;
            }
            piVar3 = (int *)func_0x0c595c58(iVar6,iVar4,uVar9 + 1);
          }
          else {
            piVar3 = (int *)piVar7[1];
            iVar4 = piVar7[2];
            iVar6 = piVar7[3];
            puVar5[1] = piVar3;
            puVar5[2] = iVar4;
            puVar5[3] = iVar6;
          }
          iVar4 = piVar7[5];
          puVar5[4] = piVar7[4];
          puVar5[5] = iVar4;
          if (iVar4 != 0) {
            piVar8 = (int *)(iVar4 + 4);
            do {
              ExclusiveAccess(piVar8);
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = *piVar8 + 1;
          }
          *(char *)(puVar5 + 6) = (char)piVar7[6];
          return piVar3;
        }
        uVar10 = uVar9 + 0x10 & 0xfffffff0;
        iVar4 = func_0x0c9c1e5c(uVar10);
        piVar3[1] = uVar10 | 1;
        piVar3[2] = uVar9;
        piVar3[3] = iVar4;
      }
      func_0x0c595c58(iVar4,uVar11,uVar9 + 1);
    }
    else {
      iVar4 = *(int *)(param_1 + 8);
      iVar6 = *(int *)(param_1 + 0xc);
      piVar3[1] = *(int *)(param_1 + 4);
      piVar3[2] = iVar4;
      piVar3[3] = iVar6;
    }
    iVar4 = *(int *)(param_1 + 0x14);
    piVar3[4] = *(int *)(param_1 + 0x10);
    piVar3[5] = iVar4;
    if (iVar4 != 0) {
      piVar7 = (int *)(iVar4 + 4);
      do {
        ExclusiveAccess(piVar7);
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = *piVar7 + 1;
    }
    *(undefined1 *)(piVar3 + 6) = *(undefined1 *)(param_1 + 0x18);
  }
  return piVar3;
}


