// FUN_0c38b960 @ 0xc38b960  (thumb)

void FUN_0c38b960(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint uStack_44;
  float fStack_40;
  uint uStack_3c;
  
  cVar1 = *(char *)((int)param_1 + 0x12);
  if (cVar1 == '\x03') {
    return;
  }
  uVar14 = FUN_0ca9d338(param_1[6]);
  uVar15 = FUN_0ca9d338(param_2);
  if (param_1[8] != 0) {
    uVar16 = FUN_0ca9d35c(*(undefined4 *)(param_1[8] + 0x20));
    uVar15 = FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                          (int)((ulonglong)uVar16 >> 0x20));
  }
  FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
               (int)((ulonglong)uVar15 >> 0x20));
  iVar2 = FUN_0ca9d96c();
  param_1[6] = iVar2;
  if (iVar2 < 0) {
    return;
  }
  iVar2 = param_1[0xe];
  uVar6 = param_1[9];
  if ((param_1[0xf] - iVar2 >> 2) - 1U <= uVar6) {
    return;
  }
  if (cVar1 == '\x05') {
    return;
  }
  piVar8 = *(int **)(iVar2 + uVar6 * 4);
  piVar9 = *(int **)(iVar2 + uVar6 * 4 + 4);
  iVar2 = (**(code **)(*piVar8 + 0x28))(piVar8);
  if (iVar2 == 0) {
    iVar10 = param_1[6];
    iVar2 = (**(code **)(*piVar8 + 0x10))(piVar8);
    iVar3 = (**(code **)(*piVar9 + 0x10))(piVar9);
    if ((iVar10 < iVar2) || (iVar3 <= iVar10)) goto LAB_0c38bade;
  }
  else {
LAB_0c38bade:
    iVar2 = FUN_0c38b5b8(param_1,piVar8,piVar9);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*piVar8 + 0x28))(piVar8);
      if (iVar2 == 0) {
        iVar3 = param_1[6];
        iVar2 = (**(code **)(*piVar8 + 0x10))(piVar8);
        if (iVar3 < iVar2) {
          do {
            iVar2 = param_1[9];
            if (iVar2 == 0) break;
            param_1[9] = iVar2 + -1;
            piVar8 = *(int **)(param_1[0xe] + (iVar2 + -1) * 4);
            piVar9 = *(int **)(param_1[0xe] + iVar2 * 4);
            iVar10 = param_1[6];
            iVar2 = (**(code **)(*piVar8 + 0x10))(piVar8);
            iVar3 = (**(code **)(*piVar9 + 0x10))(piVar9);
          } while ((iVar10 < iVar2) || (iVar3 <= iVar10));
        }
        else {
          do {
            iVar2 = param_1[0xe];
            if ((param_1[0xf] - iVar2 >> 2) - 2U <= (uint)param_1[9]) break;
            iVar3 = param_1[9] + 1;
            param_1[9] = iVar3;
            piVar8 = *(int **)(iVar2 + iVar3 * 4);
            piVar9 = *(int **)(iVar2 + iVar3 * 4 + 4);
            iVar10 = param_1[6];
            iVar2 = (**(code **)(*piVar8 + 0x10))(piVar8);
            iVar3 = (**(code **)(*piVar9 + 0x10))(piVar9);
          } while ((iVar10 < iVar2) || (iVar3 <= iVar10));
        }
        iVar3 = param_1[6];
        iVar2 = (**(code **)(*piVar8 + 0x10))(piVar8);
        if (iVar2 < iVar3) {
          iVar3 = param_1[6];
          iVar2 = (**(code **)(*piVar9 + 0x10))(piVar9);
          if (iVar2 <= iVar3) {
            puVar5 = (uint *)(**(code **)(*piVar9 + 0x18))(piVar9);
            piVar8 = (int *)param_1[0xd];
            uStack_44 = *puVar5;
            fStack_40 = (float)puVar5[1];
            uStack_3c = puVar5[2];
            if (piVar8 != (int *)0x0) {
              param_1[0x12] = uStack_44;
              param_1[0x13] = (int)fStack_40;
              param_1[0x14] = uStack_3c;
              uStack_3c = param_1[6];
              pcVar7 = *(code **)(*piVar8 + 8);
              if (*(code **)(*param_1 + 0x2c) == (code *)0xc388d31) {
                uVar6 = (uint)*(ushort *)(param_1 + 5);
              }
              else {
                uVar6 = (**(code **)(*param_1 + 0x2c))(param_1);
              }
              (*pcVar7)(piVar8,uVar6,&uStack_44);
            }
            iVar2 = FUN_0c38b884(param_1);
            if (iVar2 != 0) {
              return;
            }
            *(undefined1 *)((int)param_1 + 0x12) = 5;
            return;
          }
          iVar2 = FUN_0c38b4b4(param_1,param_1[6],piVar8,piVar9,&uStack_44);
          if (iVar2 == 0) goto LAB_0c38bb64;
          cVar1 = *(char *)((int)param_1 + 0x12);
        }
        else {
          puVar5 = (uint *)(**(code **)(*piVar8 + 0x18))(piVar8);
          cVar1 = *(char *)((int)param_1 + 0x12);
          uStack_44 = *puVar5;
          fStack_40 = (float)puVar5[1];
          uStack_3c = puVar5[2];
        }
        if (cVar1 == '\0') {
          *(undefined1 *)((int)param_1 + 0x12) = 2;
        }
      }
      else {
        puVar5 = (uint *)(**(code **)(*piVar9 + 0x18))(piVar9);
        uStack_44 = *puVar5;
        fStack_40 = (float)puVar5[1];
        uStack_3c = puVar5[2];
        iVar2 = FUN_0c38b884(param_1);
        if (iVar2 == 0) {
          *(undefined1 *)((int)param_1 + 0x12) = 5;
        }
      }
LAB_0c38bb64:
      piVar8 = (int *)param_1[0xd];
      goto joined_r0x0c38bb66;
    }
  }
  iVar2 = FUN_0c38b4b4(param_1,param_1[6],piVar8,piVar9,&uStack_44);
  if (iVar2 == 0) {
    if (param_1[0xd] == 0) {
      return;
    }
    uStack_44 = param_1[0x12];
    fStack_40 = (float)param_1[0x13];
    uStack_3c = param_1[0x14];
    FUN_0c38b6cc((float)(longlong)param_2 / 1000.0,param_1,piVar8,piVar9,&uStack_44);
    iVar2 = 6;
    while( true ) {
      if ((char)param_1[0x12] == '\0') {
        fVar12 = ABS(fStack_40 - (float)param_1[0x13]);
      }
      else {
        fVar12 = 0.0;
        if ((char)param_1[0x12] == '\x01') {
          FUN_0ca9d318((int)fStack_40 - param_1[0x13]);
          fVar12 = (float)FUN_0ca9d9fc();
        }
      }
      fVar11 = *(float *)param_1[0x11];
      if ((fVar11 == fVar12 || fVar11 < fVar12 != (NAN(fVar11) || NAN(fVar12))) ||
         (iVar2 = iVar2 + -1, iVar2 == 0)) break;
      if ((uStack_44 & 0xff) == 0) {
        iVar3 = (**(code **)(*piVar9 + 0x18))(piVar9);
        fVar12 = *(float *)(iVar3 + 4) - fStack_40;
LAB_0c38bc1c:
        piVar4 = (int *)(**(code **)(*piVar8 + 0x24))(piVar8);
        pcVar7 = *(code **)(*piVar4 + 0x18);
        fVar11 = 0.0;
        if (pcVar7 == (code *)0xc388cc9) {
LAB_0c38bc34:
          if ((!NAN(fVar12)) &&
             (fVar12 = ABS(fVar12), fVar12 == 3.4028235e+38 || fVar12 < 3.4028235e+38 != NAN(fVar12)
             )) goto LAB_0c38bab8;
        }
        else {
LAB_0c38bd94:
          fVar11 = (float)(*pcVar7)(0x3c83126f,fVar12);
          if ((!NAN(fVar11)) &&
             (fVar13 = ABS(fVar11), fVar13 == 3.4028235e+38 || fVar13 < 3.4028235e+38 != NAN(fVar13)
             )) goto LAB_0c38bc34;
        }
        FUN_0ca4ef40(3,0,0x2cc09540,0x2cc09528,0x2cc09570);
        puVar5 = (uint *)(**(code **)(*piVar9 + 0x18))(piVar9);
        uStack_44 = *puVar5;
        fStack_40 = (float)puVar5[1];
        uStack_3c = puVar5[2];
      }
      else {
        if ((uStack_44 & 0xff) == 1) {
          iVar3 = (**(code **)(*piVar9 + 0x18))(piVar9);
          fVar12 = (float)(uint)(*(int *)(iVar3 + 4) - (int)fStack_40);
          goto LAB_0c38bc1c;
        }
        piVar4 = (int *)(**(code **)(*piVar8 + 0x24))(piVar8);
        pcVar7 = *(code **)(*piVar4 + 0x18);
        if (pcVar7 != (code *)0xc388cc9) {
          fVar12 = 0.0;
          goto LAB_0c38bd94;
        }
        fVar11 = 0.0;
LAB_0c38bab8:
        if ((uStack_44 & 0xff) == 0) {
          fStack_40 = fStack_40 + fVar11 * 0.016;
        }
        else if ((uStack_44 & 0xff) == 1) {
          fVar12 = (float)(uint)fStack_40 + fVar11 * 0.016;
          fStack_40 = (float)((uint)(0.0 < fVar12) * (int)fVar12);
        }
      }
    }
    iVar2 = param_1[0x18];
    if (*(code **)(*param_1 + 0x34) == (code *)0xc388d41) {
      if ((int)((uint)*(byte *)(param_1 + 0x15) << 0x1f) < 0) {
        iVar3 = param_1[0x17];
      }
      else {
        iVar3 = (int)param_1 + 0x55;
      }
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x34))(param_1);
    }
    FUN_0c3820fc(iVar2,iVar3,&uStack_44);
    param_1[0x12] = uStack_44;
    param_1[0x13] = (int)fStack_40;
    param_1[0x14] = uStack_3c;
  }
  piVar8 = (int *)param_1[0xd];
  *(undefined1 *)((int)param_1 + 0x12) = 2;
joined_r0x0c38bb66:
  if (piVar8 != (int *)0x0) {
    param_1[0x12] = uStack_44;
    param_1[0x13] = (int)fStack_40;
    param_1[0x14] = uStack_3c;
    uStack_3c = param_1[6];
    pcVar7 = *(code **)(*piVar8 + 8);
    if (*(code **)(*param_1 + 0x2c) == (code *)0xc388d31) {
      uVar6 = (uint)*(ushort *)(param_1 + 5);
    }
    else {
      uVar6 = (**(code **)(*param_1 + 0x2c))(param_1);
    }
    (*pcVar7)(piVar8,uVar6,&uStack_44);
  }
  return;
}


