// FUN_0c2d3dd4 @ 0xc2d3dd4  (thumb)

int FUN_0c2d3dd4(undefined4 *param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 **ppuVar4;
  int *piVar5;
  code *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 **ppuVar16;
  bool bVar17;
  int iStack_ec;
  undefined4 auStack_e8 [9];
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  
  iStack_ec = 0;
  iVar10 = param_1[0x6c];
  if (2 < (int)param_1[0x69]) {
    if (iVar10 != 0) goto LAB_0c2d3f02;
    if (param_1[0x6d] != 0) {
      FUN_0c2d3228(param_1[1],0x2cb507c8);
      iVar10 = -0x4b;
      goto LAB_0c2d3f48;
    }
    iVar10 = FUN_0c2d32f8(param_1,&iStack_ec,1);
    if (iVar10 != 0) goto LAB_0c2d3f48;
    puVar14 = (undefined4 *)param_1[0x72];
    if (puVar14 == (undefined4 *)0x0) {
      puVar14 = (undefined4 *)0x0;
      if (iStack_ec != 0) goto LAB_0c2d424a;
      if ((int)(param_1[0x6b] << 0x1e) < 0) goto LAB_0c2d40ac;
    }
    else {
      ppuVar16 = (undefined4 **)&uStack_a8;
      uStack_a8 = (undefined4 *)((uint)uStack_a8 & 0xff000000);
      ppuVar4 = ppuVar16;
      do {
        *(undefined1 *)((int)ppuVar4 + 3) = 0;
        if (&puStack_2c == ppuVar4) break;
        *(undefined1 *)(ppuVar4 + 1) = 0;
        *(undefined1 *)((int)ppuVar4 + 5) = 0;
        *(undefined1 *)((int)ppuVar4 + 6) = 0;
        ppuVar4 = ppuVar4 + 1;
      } while (&puStack_28 != ppuVar4);
      bVar17 = false;
      puVar11 = puStack_2c;
      do {
        puVar3 = (undefined4 *)puVar14[10];
        iVar10 = 0;
        puVar14[10] = 0;
        ppuVar4 = ppuVar16;
        do {
          puVar15 = *ppuVar4;
          if (puVar15 == (undefined4 *)0x0) {
            (&uStack_a8)[iVar10] = puVar14;
            goto LAB_0c2d4026;
          }
          puVar9 = auStack_e8;
          puStack_c0 = (undefined4 *)0x0;
          puVar7 = puVar9;
          while (puVar2 = puVar15, puVar14 != (undefined4 *)0x0) {
            while (puVar15 = puVar2,
                  (uint)puVar15[3] <= (uint)puVar14[3] &&
                  (uint)((uint)puVar14[2] <= (uint)puVar15[2]) <= (uint)(puVar15[3] - puVar14[3])) {
              puVar7[10] = puVar15;
              puVar15[9] = puVar7;
              puVar7 = puVar15;
              puVar2 = (undefined4 *)puVar15[10];
              if ((undefined4 *)puVar15[10] == (undefined4 *)0x0) {
                puVar15[10] = puVar14;
                puVar14[9] = puVar15;
                goto LAB_0c2d3fb6;
              }
            }
            puVar7[10] = puVar14;
            puVar14[9] = puVar7;
            puVar7 = puVar14;
            puVar14 = (undefined4 *)puVar14[10];
          }
          puVar7[10] = puVar15;
          puVar15[9] = puVar7;
LAB_0c2d3fb6:
          puVar14 = puStack_c0;
          iVar10 = iVar10 + 1;
          *ppuVar4 = (undefined4 *)0x0;
          ppuVar4 = ppuVar4 + 1;
        } while (iVar10 != 0x1f);
        puStack_c0 = (undefined4 *)0x0;
        puVar15 = puVar9;
        if (puVar11 == (undefined4 *)0x0) {
LAB_0c2d422e:
          if (puVar14 == (undefined4 *)0x0) {
            puVar9[9] = 0;
            puVar9[10] = 0;
          }
          else {
            puVar9[10] = puVar14;
            puVar14[9] = puVar9;
          }
        }
        else {
          while (puVar14 != (undefined4 *)0x0) {
            while (puVar9 = puVar11,
                  (uint)puVar9[3] <= (uint)puVar14[3] &&
                  (uint)((uint)puVar14[2] <= (uint)puVar9[2]) <= (uint)(puVar9[3] - puVar14[3])) {
              puVar15[10] = puVar9;
              puVar9[9] = puVar15;
              puVar11 = (undefined4 *)puVar9[10];
              puVar15 = puVar9;
              if ((undefined4 *)puVar9[10] == (undefined4 *)0x0) goto LAB_0c2d422e;
            }
            puVar15[10] = puVar14;
            puVar14[9] = puVar15;
            puVar15 = puVar14;
            puVar11 = puVar9;
            puVar14 = (undefined4 *)puVar14[10];
          }
          puVar15[10] = puVar11;
          puVar11[9] = puVar15;
        }
        bVar17 = true;
        puVar11 = puStack_c0;
LAB_0c2d4026:
        puVar14 = puVar3;
      } while (puVar3 != (undefined4 *)0x0);
      puVar14 = uStack_a8;
      if (bVar17) {
        puStack_2c = puVar11;
      }
      do {
        uStack_c4 = 0;
        puStack_c0 = (undefined4 *)0x0;
        ppuVar16 = ppuVar16 + 1;
        puVar11 = *ppuVar16;
        if (puVar14 == (undefined4 *)0x0) {
          if (puVar11 != (undefined4 *)0x0) {
            puVar14 = auStack_e8;
LAB_0c2d4208:
            puVar14[10] = puVar11;
            puVar11[9] = puVar14;
          }
        }
        else {
          if (puVar11 == (undefined4 *)0x0) {
            puVar11 = auStack_e8;
          }
          else {
            puVar3 = puVar11;
            puVar15 = auStack_e8;
            puVar7 = puVar14;
            do {
              while (puVar14 = puVar7, puVar11 = puVar3,
                    (uint)puVar14[3] <= (uint)puVar11[3] &&
                    (uint)((uint)puVar11[2] <= (uint)puVar14[2]) <= (uint)(puVar14[3] - puVar11[3]))
              {
                puVar15[10] = puVar14;
                puVar14[9] = puVar15;
                puVar3 = puVar11;
                puVar15 = puVar14;
                puVar7 = (undefined4 *)puVar14[10];
                if ((undefined4 *)puVar14[10] == (undefined4 *)0x0) goto LAB_0c2d4208;
              }
              puVar15[10] = puVar11;
              puVar11[9] = puVar15;
              puVar3 = (undefined4 *)puVar11[10];
              puVar15 = puVar11;
              puVar7 = puVar14;
            } while ((undefined4 *)puVar11[10] != (undefined4 *)0x0);
          }
          puVar11[10] = puVar14;
          puVar14[9] = puVar11;
        }
        puVar14 = puStack_c0;
      } while (ppuVar16 != &puStack_2c);
      puStack_c0[9] = 0;
      if (iStack_ec == 0) {
        puVar3 = puStack_c0;
        puVar11 = puStack_c0;
        if (-1 < (int)(param_1[0x6b] << 0x1e)) goto LAB_0c2d40c4;
LAB_0c2d40ac:
        (**(code **)(*(int *)param_1[6] + 0x14))((int *)param_1[6],2);
        puVar11 = puVar14;
      }
      else {
LAB_0c2d424a:
        iVar10 = FUN_0c2d2c48(param_1,4);
        if (iVar10 != 0) {
          FUN_0c2d3228(param_1[1],0x2cb507dc);
LAB_0c2d3f48:
          *(uint *)(param_1[1] + 0x74) = *(uint *)(param_1[1] + 0x74) | 1;
          return iVar10;
        }
        puVar11 = puVar14;
        if ((int)(param_1[0x6b] << 0x1e) < 0) goto LAB_0c2d40ac;
      }
joined_r0x0c2d40b6:
      puVar3 = puVar14;
      if (puVar14 != (undefined4 *)0x0) {
LAB_0c2d40c4:
        while( true ) {
          uVar12 = puVar3[5];
          puVar14 = (undefined4 *)puVar3[10];
          if ((uVar12 & 8) == 0) {
            uVar12 = param_1[0x6f];
            lVar1 = (ulonglong)(uint)puVar3[2] * (ulonglong)uVar12;
            iVar10 = (**(code **)(*(int *)param_1[6] + 0xc))
                               ((int *)param_1[6],*puVar3,uVar12,(int)uVar12 >> 0x1f,(int)lVar1,
                                ((int)uVar12 >> 0x1f) * puVar3[2] + uVar12 * puVar3[3] +
                                (int)((ulonglong)lVar1 >> 0x20));
            if (iVar10 != 0) {
              param_1[0x75] = 0;
              param_1[0x76] = 0;
              param_1[0x73] = 0;
              param_1[0x77] = 0;
              param_1[0x6b] = param_1[0x6b] | 1;
              param_1[0x72] = puVar11;
              FUN_0c2d3228(param_1[1],0x2cb50814);
              goto LAB_0c2d3f48;
            }
            uVar12 = puVar3[5];
          }
          puVar3[5] = uVar12 & 0xffffff91;
          if (0 < (int)puVar3[6]) break;
          iVar10 = puVar3[0xb];
          if (iVar10 != 0) {
            *(undefined4 *)(iVar10 + 0x30) = puVar3[0xc];
            iVar10 = puVar3[0xb];
          }
          if (puVar3[0xc] == 0) {
            *(int *)(param_1[0x78] + (param_1[0x79] - 1 & puVar3[2]) * 4) = iVar10;
          }
          else {
            *(int *)(puVar3[0xc] + 0x2c) = iVar10;
          }
          puVar15 = (undefined4 *)param_1[0x74];
          bVar17 = puVar15 == puVar3;
          if (bVar17) {
            puVar15 = (undefined4 *)puVar3[7];
          }
          if (bVar17) {
            param_1[0x74] = puVar15;
          }
          if (puVar3[8] != 0) {
            *(undefined4 *)(puVar3[8] + 0x1c) = puVar3[7];
          }
          if (puVar3[7] != 0) {
            *(undefined4 *)(puVar3[7] + 0x20) = puVar3[8];
          }
          param_1[0x7a] = param_1[0x7a] + -1;
          if ((int)(puVar3[5] << 0x1e) < 0) break;
          if (((code *)param_1[0x58] != (code *)0x0) && (puVar3[1] != 0)) {
            (*(code *)param_1[0x58])();
          }
          puVar3[1] = 0;
          FUN_0c2d1c10(*param_1,puVar3);
          puVar3 = puVar14;
          if (puVar14 == (undefined4 *)0x0) goto LAB_0c2d4112;
        }
        goto joined_r0x0c2d40b6;
      }
    }
LAB_0c2d4112:
    param_1[0x72] = 0;
    param_1[0x73] = 0;
    param_1[0x75] = 0;
    param_1[0x76] = 0;
    param_1[0x77] = 0;
    while (iVar10 = param_1[0x74], iVar10 != 0) {
      iVar13 = *(int *)(iVar10 + 0x2c);
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 0x30) = *(undefined4 *)(iVar10 + 0x30);
        iVar13 = *(int *)(iVar10 + 0x2c);
      }
      if (*(int *)(iVar10 + 0x30) == 0) {
        *(int *)(param_1[0x78] + (param_1[0x79] - 1 & *(uint *)(iVar10 + 8)) * 4) = iVar13;
      }
      else {
        *(int *)(*(int *)(iVar10 + 0x30) + 0x2c) = iVar13;
      }
      iVar13 = param_1[0x74];
      bVar17 = iVar10 == iVar13;
      if (bVar17) {
        iVar13 = *(int *)(iVar10 + 0x1c);
      }
      if (bVar17) {
        param_1[0x74] = iVar13;
      }
      if (*(int *)(iVar10 + 0x20) != 0) {
        *(undefined4 *)(*(int *)(iVar10 + 0x20) + 0x1c) = *(undefined4 *)(iVar10 + 0x1c);
      }
      if (*(int *)(iVar10 + 0x1c) != 0) {
        *(undefined4 *)(*(int *)(iVar10 + 0x1c) + 0x20) = *(undefined4 *)(iVar10 + 0x20);
      }
      param_1[0x7a] = param_1[0x7a] + -1;
      if (-1 < *(int *)(iVar10 + 0x14) << 0x1e) {
        if (((code *)param_1[0x58] != (code *)0x0) && (*(int *)(iVar10 + 4) != 0)) {
          (*(code *)param_1[0x58])();
        }
        *(undefined4 *)(iVar10 + 4) = 0;
        FUN_0c2d1c10(*param_1,iVar10);
      }
    }
    uVar12 = param_1[8];
    if (param_1[9] != param_1[0xb] || uVar12 != param_1[10]) {
      uVar8 = param_1[0x6f];
      pcVar6 = *(code **)(*(int *)param_1[6] + 0x10);
      (*pcVar6)((int *)param_1[6],pcVar6,(int)((ulonglong)uVar8 * (ulonglong)uVar12),
                uVar12 * ((int)uVar8 >> 0x1f) + uVar8 * param_1[9] +
                (int)((ulonglong)uVar8 * (ulonglong)uVar12 >> 0x20));
    }
    (**(code **)(*(int *)param_1[6] + 0x14))((int *)param_1[6],3);
    param_1[0x54] = 0;
    param_1[0x55] = 0;
    iVar10 = param_1[0x6c];
    param_1[0xf] = 0;
  }
  if ((iVar10 == 0) && (1 < (uint)param_1[0x69])) {
    if (param_1[0x6e] == 0) {
      (**(code **)(param_1[5] + 0x14))(param_1[5],param_1[4],1);
    }
    if ((param_1[0x6a] != 0) && (piVar5 = (int *)param_1[6], piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 0x20))(piVar5,1);
      param_1[0x6a] = 1;
    }
    param_1[0x69] = 1;
    if (param_1[0x5a] != 0) {
      FUN_0c2d29fc();
      param_1[0x5a] = 0;
    }
  }
LAB_0c2d3f02:
  param_1[0x6b] = param_1[0x6b] & 0xfffffffe;
  return 0;
}


