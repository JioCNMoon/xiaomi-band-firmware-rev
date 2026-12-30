// FUN_0c21c404 @ 0xc21c404  (FUN_0c3a2658)

void FUN_0c21c404(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  uint *unaff_r4;
  int iVar8;
  char cVar9;
  char cVar10;
  bool bVar11;
  undefined8 uVar12;
  
  uVar12 = CONCAT44(param_2,param_1);
  puVar6 = (uint *)param_2[9];
  if (puVar6 != (uint *)0xffffffff) {
    cVar10 = '\0';
    if ((int)puVar6 < 0) goto LAB_0c21c4be;
    if (puVar6 < *(uint **)(param_1 + 0x3c)) {
      uVar7 = param_2[7];
      puVar6 = (uint *)param_2[3];
      param_2[7] = uVar7 & 0xffffffe8;
      if ((uVar7 & 0xffffffe8) == 0) {
        *(uint **)param_2[4] = puVar6;
        puVar6[1] = param_2[4];
        param_2[3] = (uint)(param_2 + 3);
        param_2[4] = (uint)(param_2 + 3);
        param_2[8] = 0;
        uVar7 = param_2[9];
        unaff_r4 = *(uint **)(param_1 + 0x38);
        iVar8 = uVar7 << 3;
        puVar3 = (uint *)unaff_r4[uVar7 * 2];
        puVar6 = (uint *)*puVar3;
        if (unaff_r4 + uVar7 * 2 != puVar3) {
          do {
            param_2 = (uint *)((ulonglong)uVar12 >> 0x20);
            iVar1 = (int)uVar12;
            cVar10 = SBORROW4((int)param_2,(int)(puVar3 + -5));
            if (param_2 == puVar3 + -5) {
              unaff_r4 = (uint *)puVar3[1];
              *unaff_r4 = (uint)puVar6;
              puVar6[1] = puVar3[1];
              if (*(int *)(iVar1 + 0x40) != 0) {
                *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + -1;
                unaff_r4 = *(uint **)(iVar1 + 0x38);
                iVar8 = param_2[9] * 8;
                puVar4 = unaff_r4 + param_2[9] * 2;
                goto joined_r0x0c21c456;
              }
              func_0x0c124180(0x2cb3dcc4,0x3ce);
LAB_0c21c4be:
              bVar11 = true;
              cVar9 = '\0';
              iVar8 = 0xc21c4cb;
              uVar12 = func_0x0c124180(0x2cb3dcc4,0x3ba);
              iVar2 = (int)((ulonglong)uVar12 >> 0x20);
              iVar1 = (int)uVar12;
              puVar3 = puVar6;
              if (bVar11 || cVar9 != cVar10) {
                iVar8 = iVar2 + 4;
                if (iVar8 != *(int *)(iVar2 + 4)) {
                  return;
                }
                *(int *)(iVar2 + 4) = iVar1 + 0x28;
                piVar5 = *(int **)(iVar1 + 0x2c);
                *(int **)(iVar2 + 8) = piVar5;
                *piVar5 = iVar8;
                *(int *)(iVar1 + 0x2c) = iVar8;
                return;
              }
            }
            else {
              puVar4 = (uint *)((int)unaff_r4 + iVar8);
joined_r0x0c21c456:
              puVar3 = puVar6;
              if (puVar6 == puVar4) break;
            }
            puVar6 = (uint *)*puVar3;
          } while( true );
        }
      }
      else if (puVar6 == param_2 + 3) {
        param_2[3] = param_1 + 0x30;
        puVar3 = *(uint **)(param_1 + 0x34);
        param_2[4] = (uint)puVar3;
        *puVar3 = (uint)puVar6;
        *(uint **)(param_1 + 0x34) = puVar6;
      }
    }
  }
  uVar7 = param_2[1];
  *(uint *)param_2[2] = uVar7;
  *(uint *)(uVar7 + 4) = param_2[2];
  if (param_2[9] == 0xffffffff) {
    return;
  }
  func_0x0c21d67c();
  return;
}


