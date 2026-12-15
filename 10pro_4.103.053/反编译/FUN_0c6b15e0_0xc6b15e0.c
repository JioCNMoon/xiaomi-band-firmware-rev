// FUN_0c6b15e0 @ 0xc6b15e0  (thumb)

void FUN_0c6b15e0(int param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  code *pcVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  byte *pbVar17;
  int iVar18;
  int *apiStack_a0 [2];
  uint uStack_98;
  int iStack_90;
  int iStack_8c;
  int *piStack_88;
  undefined4 *puStack_84;
  byte *pbStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [32];
  int iStack_50;
  
  piVar3 = (int *)func_0x0c596660(0x38);
  if (piVar3 == (int *)0x0) {
    apiStack_a0[0] = (int *)0x2cdd070c;
    FUN_0ca4ef40(3,0,0x2cc68e5c,0x2cc68e54);
    return;
  }
  func_0x0c595e00(piVar3,0,0x38);
  *(int **)(param_1 + 0x44) = piVar3;
  piVar3[1] = param_2;
  piVar3[2] = param_1;
  iVar4 = FUN_0c6ae2d4();
  *piVar3 = iVar4;
  if (iVar4 == 0) {
    apiStack_a0[0] = (int *)0x2cdd070c;
    FUN_0ca4ef40(3,0,0x2cc68e84,0x2cc68e54);
    return;
  }
  FUN_0ca41974(0x2cc68eb4);
  piStack_7c = piVar3 + 3;
  piVar3[6] = 0x2cc68eb4;
  func_0x0c596ba8(piStack_7c,0);
  piVar3[3] = 0x18;
  apiStack_a0[0] = (int *)0x2cdd070c;
  apiStack_a0[1] = param_3;
  FUN_0ca4ef40(6,0,0x2cc68ec8,0x2cc68e54);
  if (param_3 == (int *)0x0) {
    apiStack_a0[0] = (int *)0x2cdd070c;
    FUN_0ca4ef40(3,0,0x2cc68ef4,0x2cc68e54);
    return;
  }
  iVar4 = param_3[1];
  iVar10 = param_3[2];
  piVar3[7] = *param_3;
  piVar3[8] = iVar4;
  piVar3[9] = iVar10;
  uVar5 = FUN_0c6b6ec0(*(undefined1 *)((int)param_3 + 10),*(undefined1 *)((int)param_3 + 0xb));
  apiStack_a0[1] = (int *)param_3[1];
  apiStack_a0[0] = (int *)0x2cdd070c;
  uStack_98 = uVar5;
  FUN_0ca4ef40(6,0,0x2cc68f1c,0x2cc68e54);
  (**(code **)(*piVar3 + 0x7c))(*piVar3,0xc6b1255,param_2,piVar3);
  pbStack_80 = (byte *)param_3[2];
  uVar1 = (undefined2)param_3[1];
  puStack_84 = apiStack_a0;
  iVar4 = (**(code **)(iRam200eb21c + 0x80))(uVar1);
  if ((iVar4 != 0) && (iVar10 = func_0x0c596660(iVar4 << 2), iVar10 != 0)) {
    piVar8 = (int *)(**(code **)(iRam200eb21c + 0x84))(uVar1,iVar10,iVar4);
    if ((piVar8 == (int *)0x0) ||
       (piStack_88 = piVar8, iVar4 = (**(code **)(iRam200eb21c + 4))(uVar1), iVar4 == 0)) {
      func_0x0c596b38(iVar10);
    }
    else {
      iVar4 = -((int)piStack_88 + 7U & 0xfffffff8);
      pcVar16 = (char *)((int)&iStack_90 + iVar4);
      func_0x0c595e00(pcVar16,0);
      iStack_90 = param_2;
      pcVar12 = pcVar16 + (int)piStack_88;
      iVar7 = 0;
      iStack_8c = iVar10;
      piStack_88 = piVar3;
      piVar8 = (int *)(iVar10 + -4);
      do {
        piVar8 = piVar8 + 1;
        pbVar9 = (byte *)*piVar8;
        if (pbVar9 == (byte *)0x0) {
          *(undefined4 *)((int)apiStack_a0 + iVar4) = 0x2cdd06f4;
          *(int *)((int)apiStack_a0 + iVar4 + 4) = iVar7;
          FUN_0ca4ef40(6,0,0x2cc68f54,0x2cc68e54);
        }
        else if ((((*pbVar9 == uVar5) && (*pcVar16 == '\0')) &&
                 (*(code **)(pbVar9 + 0x38) != (code *)0x0)) &&
                (iVar10 = (**(code **)(pbVar9 + 0x38))(0), iVar10 != 0)) {
          *pcVar16 = '\x01';
          if (*(short *)(*piVar8 + 0xc) == 0) {
            iVar10 = func_0x0c5971d0(piStack_7c);
            func_0x0c595e00(iVar10,0,0x18);
            uVar6 = (**(code **)(*piVar8 + 0x38))(0);
            *(undefined4 *)(iVar10 + 0x10) = uVar6;
            pcVar13 = *(code **)(*piVar8 + 0x3c);
            if (pcVar13 != (code *)0x0) {
              pcVar13 = (code *)(*pcVar13)(0);
            }
            *(code **)(iVar10 + 0x14) = pcVar13;
            iVar15 = *piVar8;
            *(undefined4 *)(iVar10 + 0xc) = 0;
            *(int *)(iVar10 + 8) = iVar15;
            *(byte **)(iVar10 + 1) = pbStack_80;
          }
          else {
            iVar10 = 0;
            do {
              while( true ) {
                iVar15 = func_0x0c5971d0(piStack_7c);
                func_0x0c595e00(iVar15,0,0x18);
                uVar6 = (**(code **)(*piVar8 + 0x38))(0);
                *(undefined4 *)(iVar15 + 0x10) = uVar6;
                if (*(code **)(*piVar8 + 0x3c) == (code *)0x0) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = (**(code **)(*piVar8 + 0x3c))(0);
                }
                *(undefined4 *)(iVar15 + 0x14) = uVar6;
                iVar14 = *piVar8;
                *(int *)(iVar15 + 8) = iVar14;
                iVar14 = *(int *)(iVar14 + 0x10);
                if (iVar14 == 0) break;
                iVar11 = iVar10 * 4;
                iVar10 = iVar10 + 1;
                *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar14 + iVar11);
                *(byte **)(iVar15 + 1) = pbStack_80;
                if ((int)(uint)*(ushort *)(*piVar8 + 0xc) <= iVar10) goto LAB_0c6b194c;
              }
              *(undefined4 *)(iVar15 + 0xc) = 0;
              iVar10 = iVar10 + 1;
              *(byte **)(iVar15 + 1) = pbStack_80;
            } while (iVar10 < (int)(uint)*(ushort *)(*piVar8 + 0xc));
          }
        }
LAB_0c6b194c:
        piVar3 = piStack_88;
        param_2 = iStack_90;
        pcVar16 = pcVar16 + 1;
        iVar7 = iVar7 + 1;
      } while (pcVar16 != pcVar12);
      func_0x0c596b38(iStack_8c);
    }
  }
  puVar2 = puStack_84;
  if (param_2 == 0) {
    *puStack_84 = 0x2cdd06e4;
    puStack_84[1] = 0x2ccd9bf8;
    FUN_0ca4ef40(3,0,0x2cc685c4,0x2cc68e54);
  }
  else {
    uVar6 = FUN_0c89e6c8(param_2);
    func_0x0c5975c0(uVar6,0);
    func_0x0c595bc8(uVar6,0);
    func_0x0c596568(uVar6,0);
    func_0x0c595d88(uVar6,0);
    func_0x0c597288(uVar6,0);
    func_0x0c5964b8(uVar6,0x10);
    iVar4 = func_0x0c595b18(piStack_7c);
    if (iVar4 < 1) {
      *puVar2 = 0x2cdd06cc;
      FUN_0ca4ef40(4,0,0x2cc68f7c,0x2cc68e54);
      return;
    }
    piVar3[0xd] = iVar4;
    if (piVar3[0xc] != 0) {
      func_0x0c596b38();
    }
    iVar10 = func_0x0c596660(iVar4 * 0xc);
    piVar3[0xc] = iVar10;
    if (iVar10 == 0) {
      *puVar2 = 0x2cdd06cc;
      FUN_0ca4ef40(3,0,0x2cc68fac,0x2cc68e54);
      return;
    }
    func_0x0c595e00(iVar10,0,iVar4 * 0xc);
    iVar10 = FUN_0c89472c(uVar6);
    piVar3[0xb] = iVar10;
    FUN_0c895e30(iVar10,1);
    FUN_0c895e70(iVar10,1);
    func_0x0c596248(iVar10,0x150,0x1e0);
    func_0x0c596f60(iVar10,0);
    func_0x0c5975c0(iVar10,0);
    func_0x0c595bc8(iVar10,0);
    func_0x0c596568(iVar10,0);
    func_0x0c595d88(iVar10,0);
    if (iVar4 == 1) {
      func_0x0c5964b8(iVar10,0x10);
      iVar7 = func_0x0c597308(piStack_7c);
      if (iVar7 == 0) {
        FUN_0c894cf0(iVar10);
        return;
      }
    }
    else {
      iVar7 = func_0x0c597308(piStack_7c);
      if (iVar7 == 0) {
        FUN_0c894cf0(iVar10);
        goto LAB_0c6b1984;
      }
    }
    iVar15 = 0;
    do {
      *(int **)(piVar3[0xc] + iVar15 * 0xc) = piVar3;
      *(int *)(piVar3[0xc] + iVar15 * 0xc + 4) = iVar7;
      pbVar9 = (byte *)piVar3[10];
      iVar14 = iVar15 * 0xc;
      if (pbVar9 != (byte *)0x0) {
        if (*pbVar9 != 0) {
          pbVar17 = pbVar9 + (short)(*pbVar9 - 1 & 0xff) * 0x14;
          pbStack_80 = pbVar9 + 0xa0;
          do {
            if (pbVar9[0x14] != 0) {
              iVar11 = *(int *)(pbVar9 + 0x18);
              iVar18 = (short)(ushort)pbVar9[0x14] * 0x18 + iVar11;
              do {
                piVar8 = (int *)(iVar11 + 4);
                iVar11 = iVar11 + 0x18;
                if (*(int *)(*(int *)(iVar7 + 8) + 4) == *piVar8) {
                  pbVar9 = (byte *)0x1;
                  goto LAB_0c6b1800;
                }
              } while (iVar18 != iVar11);
            }
          } while ((pbVar9 != pbVar17) && (pbVar9 = pbVar9 + 0x14, pbVar9 != pbStack_80));
        }
        pbVar9 = (byte *)0x0;
      }
LAB_0c6b1800:
      *(char *)(piVar3[0xc] + iVar15 * 0xc + 8) = (char)pbVar9;
      func_0x0c596e18(auStack_70,0,0x48);
      uStack_78 = 0xc6b1371;
      uStack_74 = 0xc6b11c9;
      iVar15 = iVar15 + 1;
      iStack_50 = piVar3[0xc] + iVar14;
      FUN_0c894748(iVar10,&uStack_78);
      iVar7 = func_0x0c597628(piStack_7c,iVar7);
    } while ((iVar7 != 0) && (iVar4 != iVar15));
    FUN_0c894cf0(iVar10);
    if (iVar4 != 1) {
LAB_0c6b1984:
      uVar6 = FUN_0c895424(iVar10);
      FUN_0c885e8c(uVar6,1);
      FUN_0c88626c(uVar6,iVar4);
      func_0x0c597290(uVar6,8,0,0xfffffffc);
      FUN_0c886408(uVar6,2000);
      FUN_0c886488(uVar6,1);
      return;
    }
  }
  return;
}


