// FUN_0c21c32c @ 0xc21c32c  (FUN_0c3a2658)

void FUN_0c21c32c(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  char cVar11;
  char in_OV;
  char cVar12;
  undefined1 uVar13;
  bool bVar14;
  undefined8 uVar15;
  
  uVar15 = CONCAT44(param_2,param_1);
  puVar9 = (uint *)((uint)param_3 & 0xffffffe8);
  if (puVar9 == (uint *)0x0) {
    cVar12 = (int)param_3 < 0;
    uVar13 = param_3 == (uint *)0x0;
    in_OV = '\0';
    param_4 = param_3;
    if (!(bool)uVar13) {
      uVar2 = *(uint *)(param_2 + 0x24);
      if (uVar2 != 0xffffffff) {
        cVar12 = (int)uVar2 < 0;
        uVar13 = uVar2 == 0;
        in_OV = '\0';
        if ((bool)cVar12) goto LAB_0c21c3f2;
        if (uVar2 < *(uint *)(param_1 + 0x3c)) {
          iVar10 = *(int *)(param_2 + 0xc);
          uVar2 = *(uint *)(param_2 + 0x1c) & ~(uint)param_3;
          *(uint *)(param_2 + 0x1c) = uVar2;
          if (uVar2 == 0) {
            **(int **)(param_2 + 0x10) = iVar10;
            *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(param_2 + 0x10);
            *(int *)(param_2 + 0xc) = param_2 + 0xc;
            *(int *)(param_2 + 0x10) = param_2 + 0xc;
            *(undefined4 *)(param_2 + 0x20) = 0;
            iVar3 = *(int *)(param_2 + 0x24);
            puVar9 = *(uint **)(param_1 + 0x38);
            iVar10 = iVar3 << 3;
            param_3 = (uint *)puVar9[iVar3 * 2];
            param_4 = (uint *)*param_3;
            if (puVar9 + iVar3 * 2 != param_3) goto LAB_0c21c390;
          }
          else if (iVar10 == param_2 + 0xc) {
            *(int *)(param_2 + 0xc) = param_1 + 0x30;
            piVar7 = *(int **)(param_1 + 0x34);
            *(int **)(param_2 + 0x10) = piVar7;
            *piVar7 = iVar10;
            *(int *)(param_1 + 0x34) = iVar10;
            return;
          }
        }
      }
      return;
    }
  }
  else {
    uVar13 = 1;
    cVar12 = '\0';
    func_0x0c124180(0x2cb3dcc4,0x3b4);
  }
  func_0x0c124180(0x2cb3dcc4,0x3b5);
LAB_0c21c3e8:
  func_0x0c124180(0x2cb3dcc4,0x3ce);
  param_3 = param_4;
LAB_0c21c3f2:
  iVar10 = 0xc21c3ff;
  uVar15 = func_0x0c124180(0x2cb3dcc4,0x3ba,puVar9);
  puVar4 = (uint *)((ulonglong)uVar15 >> 0x20);
  iVar3 = (int)uVar15;
  if (!(bool)uVar13 && cVar12 == in_OV) {
    do {
      param_4 = (uint *)*param_3;
LAB_0c21c390:
      puVar4 = (uint *)((ulonglong)uVar15 >> 0x20);
      iVar3 = (int)uVar15;
      puVar8 = param_3 + -5;
      in_OV = SBORROW4((int)puVar4,(int)puVar8);
      cVar12 = (int)puVar4 - (int)puVar8 < 0;
      uVar13 = puVar4 == puVar8;
      if ((bool)uVar13) {
        puVar9 = (uint *)param_3[1];
        *puVar9 = (uint)param_4;
        param_4[1] = param_3[1];
        if (*(int *)(iVar3 + 0x40) == 0) goto LAB_0c21c3e8;
        *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + -1;
        puVar9 = *(uint **)(iVar3 + 0x38);
        iVar10 = puVar4[9] * 8;
        puVar4 = puVar9 + puVar4[9] * 2;
      }
      else {
        puVar4 = (uint *)((int)puVar9 + iVar10);
      }
      param_3 = param_4;
      if (param_4 == puVar4) {
        return;
      }
    } while( true );
  }
  puVar8 = (uint *)puVar4[9];
  if (puVar8 != (uint *)0xffffffff) {
    cVar12 = '\0';
    if ((int)puVar8 < 0) goto LAB_0c21c4be;
    if (puVar8 < *(uint **)(iVar3 + 0x3c)) {
      uVar2 = puVar4[7];
      puVar9 = (uint *)puVar4[3];
      puVar4[7] = uVar2 & 0xffffffe8;
      if ((uVar2 & 0xffffffe8) == 0) {
        *(uint **)puVar4[4] = puVar9;
        puVar9[1] = puVar4[4];
        puVar4[3] = (uint)(puVar4 + 3);
        puVar4[4] = (uint)(puVar4 + 3);
        puVar4[8] = 0;
        uVar2 = puVar4[9];
        puVar9 = *(uint **)(iVar3 + 0x38);
        iVar10 = uVar2 << 3;
        puVar5 = (uint *)puVar9[uVar2 * 2];
        puVar8 = (uint *)*puVar5;
        if (puVar9 + uVar2 * 2 != puVar5) {
          do {
            puVar4 = (uint *)((ulonglong)uVar15 >> 0x20);
            iVar3 = (int)uVar15;
            cVar12 = SBORROW4((int)puVar4,(int)(puVar5 + -5));
            if (puVar4 == puVar5 + -5) {
              puVar9 = (uint *)puVar5[1];
              *puVar9 = (uint)puVar8;
              puVar8[1] = puVar5[1];
              if (*(int *)(iVar3 + 0x40) != 0) {
                *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + -1;
                puVar9 = *(uint **)(iVar3 + 0x38);
                iVar10 = puVar4[9] * 8;
                puVar6 = puVar9 + puVar4[9] * 2;
                goto joined_r0x0c21c456;
              }
              func_0x0c124180(0x2cb3dcc4,0x3ce);
LAB_0c21c4be:
              bVar14 = true;
              cVar11 = '\0';
              iVar10 = 0xc21c4cb;
              uVar15 = func_0x0c124180(0x2cb3dcc4,0x3ba);
              iVar1 = (int)((ulonglong)uVar15 >> 0x20);
              iVar3 = (int)uVar15;
              puVar5 = puVar8;
              if (bVar14 || cVar11 != cVar12) {
                iVar10 = iVar1 + 4;
                if (iVar10 == *(int *)(iVar1 + 4)) {
                  *(int *)(iVar1 + 4) = iVar3 + 0x28;
                  piVar7 = *(int **)(iVar3 + 0x2c);
                  *(int **)(iVar1 + 8) = piVar7;
                  *piVar7 = iVar10;
                  *(int *)(iVar3 + 0x2c) = iVar10;
                  return;
                }
                return;
              }
            }
            else {
              puVar6 = (uint *)((int)puVar9 + iVar10);
joined_r0x0c21c456:
              puVar5 = puVar8;
              if (puVar8 == puVar6) break;
            }
            puVar8 = (uint *)*puVar5;
          } while( true );
        }
      }
      else if (puVar9 == puVar4 + 3) {
        puVar4[3] = iVar3 + 0x30;
        puVar8 = *(uint **)(iVar3 + 0x34);
        puVar4[4] = (uint)puVar8;
        *puVar8 = (uint)puVar9;
        *(uint **)(iVar3 + 0x34) = puVar9;
      }
    }
  }
  uVar2 = puVar4[1];
  *(uint *)puVar4[2] = uVar2;
  *(uint *)(uVar2 + 4) = puVar4[2];
  if (puVar4[9] != 0xffffffff) {
    func_0x0c21d67c();
    return;
  }
  return;
}


