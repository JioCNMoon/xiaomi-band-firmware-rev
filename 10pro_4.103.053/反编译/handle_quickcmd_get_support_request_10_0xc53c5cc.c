// handle_quickcmd_get_support_request_10 @ 0xc53c5cc  (thumb)

undefined4 *
handle_quickcmd_get_support_request_10
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x1c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar8 = (uint)*(byte *)(param_1 + 4) << 0x1f;
    *puVar2 = 0x2cdbb11c;
    if (iVar8 < 0) {
      uVar11 = *(uint *)(param_1 + 8);
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      if (uVar11 < 0xb) {
        iVar8 = (int)puVar2 + 5;
        *(char *)(puVar2 + 1) = (char)(uVar11 << 1);
      }
      else {
        if (0xffffffef < uVar11) {
          uVar13 = FUN_0ca47fd4();
          puVar5 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
          puVar3 = (undefined4 *)uVar13;
          piVar9 = &uStack_20;
          if (puVar2 != (undefined4 *)0x0) {
            if (puVar5 == (undefined4 *)0x0) {
              return puVar3;
            }
            piVar9 = &iStack_40;
            iStack_40 = iVar8;
            puStack_3c = puVar2;
            iStack_38 = param_1;
            uStack_34 = uVar11;
            puStack_30 = &uStack_20;
          }
          *puVar5 = 0x2cdbb11c;
          if ((int)((uint)*(byte *)(puVar3 + 1) << 0x1f) < 0) {
            uVar11 = puVar3[2];
            uVar4 = puVar3[3];
            if (uVar11 < 0xb) {
              iVar8 = (int)puVar5 + 5;
              *(char *)(puVar5 + 1) = (char)(uVar11 << 1);
            }
            else {
              if (0xffffffef < uVar11) {
                iVar8 = 0xc53c6d9;
                puVar2 = (undefined4 *)FUN_0ca47fd4();
                if (puVar5 != (undefined4 *)0x0) {
                  piVar9[-1] = iVar8;
                  piVar9[-2] = (int)piVar9;
                  piVar9[-3] = (int)puVar3;
                  piVar9 = piVar9 + -4;
                  *piVar9 = (int)puVar5;
                  uVar13 = CONCAT44(puVar2,puVar2[5]);
                }
                iVar8 = (int)((ulonglong)uVar13 >> 0x20);
                piVar10 = (int *)uVar13;
                if (piVar10 != (int *)0x0) {
                  iVar7 = piVar10[1];
                  piVar10[1] = iVar7 + -1;
                  puVar2 = (undefined4 *)0x0;
                  if (iVar7 == 0) {
                    (**(code **)(*piVar10 + 8))(piVar10);
                    puVar2 = (undefined4 *)FUN_0c9c1c5c(piVar10);
                  }
                }
                if ((int)((uint)*(byte *)(iVar8 + 4) << 0x1f) < 0) {
                  uVar11 = *(uint *)(iVar8 + 4);
                  uVar4 = *(undefined4 *)(iVar8 + 0xc);
                  piVar9[3] = piVar9[3];
                  piVar9[2] = piVar9[2];
                  puVar2 = (undefined4 *)FUN_0c9c1e9c(uVar4,uVar11 & 0xfffffffe);
                  return puVar2;
                }
                return puVar2;
              }
              uVar12 = uVar11 + 0x10 & 0xfffffff0;
              iVar8 = FUN_0c9c1e5c(uVar12);
              puVar5[1] = uVar12 | 1;
              puVar5[2] = uVar11;
              puVar5[3] = iVar8;
            }
            puVar2 = (undefined4 *)func_0x0c595c58(iVar8,uVar4,uVar11 + 1);
          }
          else {
            puVar2 = (undefined4 *)puVar3[1];
            uVar4 = puVar3[2];
            uVar6 = puVar3[3];
            puVar5[1] = puVar2;
            puVar5[2] = uVar4;
            puVar5[3] = uVar6;
          }
          iVar8 = puVar3[5];
          puVar5[4] = puVar3[4];
          puVar5[5] = iVar8;
          if (iVar8 != 0) {
            piVar9 = (int *)(iVar8 + 4);
            do {
              ExclusiveAccess(piVar9);
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = *piVar9 + 1;
          }
          *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(puVar3 + 6);
          return puVar2;
        }
        uVar12 = uVar11 + 0x10 & 0xfffffff0;
        iVar8 = FUN_0c9c1e5c(uVar12);
        puVar2[1] = uVar12 | 1;
        puVar2[2] = uVar11;
        puVar2[3] = iVar8;
      }
      func_0x0c595c58(iVar8,uVar4,uVar11 + 1);
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 8);
      uVar6 = *(undefined4 *)(param_1 + 0xc);
      puVar2[1] = *(undefined4 *)(param_1 + 4);
      puVar2[2] = uVar4;
      puVar2[3] = uVar6;
    }
    iVar8 = *(int *)(param_1 + 0x14);
    puVar2[4] = *(undefined4 *)(param_1 + 0x10);
    puVar2[5] = iVar8;
    if (iVar8 != 0) {
      piVar9 = (int *)(iVar8 + 4);
      do {
        ExclusiveAccess(piVar9);
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = *piVar9 + 1;
    }
    *(undefined1 *)(puVar2 + 6) = *(undefined1 *)(param_1 + 0x18);
  }
  return puVar2;
}


