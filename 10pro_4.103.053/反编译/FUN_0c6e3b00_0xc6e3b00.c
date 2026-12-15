// FUN_0c6e3b00 @ 0xc6e3b00  (thumb)

undefined4 FUN_0c6e3b00(int param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  int iStack_70;
  undefined2 auStack_6c [26];
  int iStack_38;
  char acStack_34 [4];
  char cStack_30;
  char cStack_2f;
  char cStack_2e;
  char cStack_2d;
  char cStack_2c;
  char cStack_2b;
  char cStack_2a;
  char cStack_29;
  char acStack_28 [4];
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((((param_2 != (char *)0x0) && (0 < param_3)) && (iRam201098d8 != 0)) &&
     (iStack_70 = FUN_0c6e2aa0(param_1,auStack_6c), iStack_70 == 0)) {
    if (iStack_38 < param_3) {
      FUN_0ca4ef40(3,0,0x2cc73960,0x2cc6f468,0x2cdd3bf0,param_1);
    }
    else {
      if (((iRam201098d8 != 0) &&
          (iVar3 = FUN_0c913564(iRam201098d8,param_1,&iStack_70), iVar2 = iStack_70, iVar3 == 0)) &&
         (iStack_70 != 0)) {
        iVar3 = 0;
        iVar10 = iStack_38;
        while (0 < iVar10) {
          for (; (cVar1 = *param_2, acStack_34[0] != cVar1 ||
                 (cVar8 = param_2[1], acStack_34[1] != cVar8)); param_2 = param_2 + 8) {
            if (iVar10 == 1) goto LAB_0c6e3d64;
            if ((acStack_34[2] == cVar1) && (cVar8 = param_2[1], acStack_34[3] == cVar8)) {
              iVar12 = 1;
              goto LAB_0c6e3bfe;
            }
            if (iVar10 == 2) goto LAB_0c6e3d64;
            if ((cStack_30 == cVar1) && (cVar8 = param_2[1], cStack_2f == cVar8)) {
              iVar12 = 2;
              goto LAB_0c6e3bfe;
            }
            if (iVar10 == 3) goto LAB_0c6e3d64;
            if ((cStack_2e == cVar1) && (cVar8 = param_2[1], cStack_2d == cVar8)) {
              iVar12 = 3;
              goto LAB_0c6e3bfe;
            }
            if (iVar10 == 4) goto LAB_0c6e3d64;
            if ((cStack_2c == cVar1) && (cVar8 = param_2[1], cStack_2b == cVar8)) {
              iVar12 = 4;
              goto LAB_0c6e3bfe;
            }
            if (iVar10 == 5) goto LAB_0c6e3d64;
            if ((cStack_2a == cVar1) && (cVar8 = param_2[1], cStack_29 == cVar8)) {
              iVar12 = 5;
              goto LAB_0c6e3bfe;
            }
            if (iVar10 == 6) goto LAB_0c6e3d64;
            iVar12 = 6;
            puVar4 = auStack_6c;
            do {
              if ((*(char *)(puVar4 + 0x22) == cVar1) &&
                 (cVar8 = param_2[1], *(char *)((int)puVar4 + 0x45) == cVar8)) goto LAB_0c6e3bfe;
              iVar12 = iVar12 + 1;
              puVar4 = puVar4 + 1;
            } while (iVar12 != iVar10);
            iVar3 = iVar3 + 1;
            if (param_3 == iVar3) goto LAB_0c6e3d74;
          }
          iVar12 = 0;
LAB_0c6e3bfe:
          FUN_0ca4ef40(6,0,0x2cc739c0,0x2cc6f468,0x2cdd3bf0,param_1,cVar1,cVar8);
          uVar5 = *(uint *)(iVar2 + iVar12 * 8);
          puVar11 = (undefined8 *)(iVar2 + iVar12 * 8);
          uVar9 = *(uint *)((int)puVar11 + 4);
          if (uVar9 != 0 || uVar9 < (5 < uVar5)) {
            FUN_0c8edc54(uVar5,uVar9,0xc6e3305);
          }
          iVar10 = iStack_38 + -1;
          if (iVar12 < iVar10) {
            *puVar11 = puVar11[1];
            iVar10 = iStack_38 + -1;
            *(undefined2 *)(acStack_34 + iVar12 * 2) = auStack_6c[iVar12 + 0x1d];
            if (iVar12 + 1 < iVar10) {
              puVar11[1] = puVar11[2];
              iVar10 = iStack_38 + -1;
              auStack_6c[iVar12 + 0x1d] = auStack_6c[iVar12 + 0x1e];
              if (iVar12 + 2 < iVar10) {
                puVar11[2] = puVar11[3];
                iVar10 = iStack_38 + -1;
                auStack_6c[iVar12 + 0x1e] = auStack_6c[iVar12 + 0x1f];
                if (iVar12 + 3 < iVar10) {
                  puVar11[3] = puVar11[4];
                  iVar10 = iStack_38 + -1;
                  auStack_6c[iVar12 + 0x1f] = auStack_6c[iVar12 + 0x20];
                  if (iVar12 + 4 < iVar10) {
                    puVar11[4] = puVar11[5];
                    iVar10 = iStack_38 + -1;
                    auStack_6c[iVar12 + 0x20] = auStack_6c[iVar12 + 0x21];
                    if (iVar12 + 5 < iVar10) {
                      puVar11[5] = puVar11[6];
                      iVar6 = iVar12 + 6;
                      iVar10 = iStack_38 + -1;
                      auStack_6c[iVar12 + 0x21] = *(undefined2 *)(acStack_28 + iVar12 * 2);
                      if (iVar6 < iVar10) {
                        puVar4 = auStack_6c + iVar12;
                        puVar11 = (undefined8 *)(iVar2 + iVar6 * 8);
                        do {
                          *puVar11 = puVar11[1];
                          puVar11 = puVar11 + 1;
                          iVar6 = iVar6 + 1;
                          puVar4[0x22] = puVar4[0x23];
                          puVar4 = puVar4 + 1;
                          iVar10 = iStack_38 + -1;
                        } while (iVar6 < iVar10);
                      }
                    }
                  }
                }
              }
            }
          }
          *(undefined8 *)(iVar2 + iVar10 * 8) = 0;
          auStack_6c[iStack_38 + 0x1b] = 0;
          iVar10 = iStack_38 + -1;
          iStack_38 = iVar10;
LAB_0c6e3d64:
          iVar3 = iVar3 + 1;
          if (param_3 == iVar3) break;
          param_2 = param_2 + 8;
        }
LAB_0c6e3d74:
        uVar7 = FUN_0c6e2a78(param_1,auStack_6c);
        return uVar7;
      }
      FUN_0ca4ef40(3,0,0x2cc73994,0x2cc6f468,0x2cdd3bf0,param_1);
    }
  }
  return 0xffffffff;
}


