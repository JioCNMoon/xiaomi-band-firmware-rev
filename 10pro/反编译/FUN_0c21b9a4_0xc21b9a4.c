// FUN_0c21b9a4 @ 0xc21b9a4  (thumb)

int FUN_0c21b9a4(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined1 auStack_38 [8];
  int aiStack_30 [3];
  
  puVar10 = auStack_38;
  if ((((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 0x10) == 0)) &&
      (*(int *)(param_1 + 0x28) == param_1 + 0x28)) && (*(int *)(param_1 + 0x114) == 0)) {
    uVar12 = font_utils_json_get_font_family_config(1);
    uVar12 = FUN_0c67e7f8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000000,0);
    *(undefined8 *)(param_1 + 0x180) = uVar12;
    iVar5 = *(int *)(param_1 + 0x18);
    iVar11 = 0;
  }
  else {
    if (param_2 == 0) {
      iVar5 = *(int *)(param_1 + 0x18);
      if (iVar5 == 0) {
        uVar12 = font_utils_json_get_font_family_config(1);
        uVar12 = FUN_0c67e7f8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000000,0);
        *(undefined8 *)(param_1 + 0x180) = uVar12;
        FUN_0c223dfc(param_1);
        iVar5 = *(int *)(param_1 + 0x18);
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 0x18);
    }
    iVar11 = 1;
LAB_0c21b9ce:
    if (iVar11 != 0) {
      iVar9 = param_1 + 0x28;
      *(int *)(puVar10 + 4) = iVar11;
LAB_0c21b9de:
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x28);
        if (iVar9 == iVar5) goto LAB_0c21bc4e;
        puVar3 = *(undefined4 **)(param_1 + 0x2c);
        *(undefined4 **)(puVar10 + 0xc) = puVar3;
        *puVar3 = aiStack_30;
        *(int *)(puVar10 + 8) = iVar5;
        piVar4 = *(int **)(iVar5 + 4);
        *(int **)(param_1 + 0x2c) = piVar4;
        *piVar4 = iVar9;
        *(int **)(iVar5 + 4) = aiStack_30;
        piVar4 = *(int **)(puVar10 + 8);
        while (piVar4 != aiStack_30) {
          iVar5 = *piVar4;
          *(int *)piVar4[1] = iVar5;
          *(int *)(iVar5 + 4) = piVar4[1];
          *piVar4 = (int)piVar4;
          piVar4[1] = (int)piVar4;
          (*(code *)piVar4[-1])(param_1,piVar4 + -1,4);
          piVar4 = *(int **)(puVar10 + 8);
        }
        FUN_0c21ee30(param_1);
        FUN_0c21eb90(param_1);
        if (param_2 == 1) goto LAB_0c21ba48;
LAB_0c21ba3a:
        if (param_2 != 0) goto LAB_0c21ba48;
        do {
          if (((*(int *)(param_1 + 0x18) == 0) &&
              ((*(int *)(param_1 + 4) != 0 || (*(int *)(param_1 + 0x10) != 0)))) &&
             ((iVar9 == *(int *)(param_1 + 0x28) && (*(int *)(param_1 + 0x130) == param_1 + 0x130)))
             ) goto LAB_0c21bc94;
LAB_0c21ba48:
          do {
            uVar1 = 0;
            iVar5 = param_1;
LAB_0c21ba4a:
            iVar11 = *(int *)(iVar5 + 0x14);
            uVar6 = *(uint *)(iVar11 + 8);
            *(uint *)(iVar11 + 8) = uVar6 + 1;
            *(uint *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + (uint)(0xfffffffe < uVar6);
            FUN_0c21d8d8(iVar5,uVar1);
            iVar11 = 8;
            do {
              iVar7 = *(int *)(iVar5 + 0x28);
              if (iVar9 == iVar7) break;
              puVar3 = *(undefined4 **)(iVar5 + 0x2c);
              *(undefined4 **)(puVar10 + 0xc) = puVar3;
              *puVar3 = aiStack_30;
              *(int *)(puVar10 + 8) = iVar7;
              piVar4 = *(int **)(iVar7 + 4);
              *(int **)(iVar5 + 0x2c) = piVar4;
              *piVar4 = iVar9;
              *(int **)(iVar7 + 4) = aiStack_30;
              piVar4 = *(int **)(puVar10 + 8);
              while (piVar4 != aiStack_30) {
                iVar7 = *piVar4;
                *(int *)piVar4[1] = iVar7;
                *(int *)(iVar7 + 4) = piVar4[1];
                *piVar4 = (int)piVar4;
                piVar4[1] = (int)piVar4;
                (*(code *)piVar4[-1])(iVar5,piVar4 + -1,4);
                piVar4 = *(int **)(puVar10 + 8);
              }
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
            FUN_0c21e928(iVar5);
            FUN_0c21ecc0(iVar5);
            param_1 = *(int *)(iVar5 + 0x114);
            *(undefined4 *)(iVar5 + 0x114) = 0;
joined_r0x0c21bacc:
            iVar11 = param_1;
            if (iVar11 == 0) {
              uVar12 = font_utils_json_get_font_family_config(1);
              uVar12 = FUN_0c67e7f8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000000,0);
              *(undefined8 *)(iVar5 + 0x180) = uVar12;
              FUN_0c223dfc(iVar5);
              param_1 = iVar5;
              if ((*(int *)(iVar5 + 4) == 0) && (*(int *)(iVar5 + 0x10) == 0)) goto LAB_0c21bcbc;
LAB_0c21bb7e:
              iVar5 = *(int *)(param_1 + 0x18);
              if (1 < param_2 - 1U) goto LAB_0c21b9de;
              iVar11 = *(int *)(puVar10 + 4);
              goto LAB_0c21bb8e;
            }
            uVar6 = *(uint *)(iVar11 + 0x5c);
            param_1 = *(int *)(iVar11 + 0x58);
            if ((~uVar6 & 1) == 0) {
              if ((uVar6 & 2) != 0) {
                FUN_0c124180(0x2cb3dcc4,0x134,0);
LAB_0c21bcbc:
                if (iVar9 != *(int *)(param_1 + 0x28)) goto LAB_0c21bb7e;
                iVar11 = *(int *)(param_1 + 0x114);
                if (iVar11 != 0) {
                  iVar11 = 1;
                }
                iVar5 = *(int *)(param_1 + 0x18);
                if (1 < param_2 - 1U) goto LAB_0c21b9ce;
                goto LAB_0c21bb8e;
              }
              uVar8 = (uint)*(byte *)(iVar11 + 8);
              uVar2 = uVar6 | 2;
              *(uint *)(iVar11 + 0x5c) = uVar2;
              if (uVar8 == 0xf) {
                FUN_0c2241a8(iVar11);
                uVar2 = *(uint *)(iVar11 + 0x5c);
LAB_0c21bb20:
                if ((((int)(uVar2 << 0x1c) < 0) &&
                    (*(uint *)(iVar11 + 0x5c) = uVar2 & 0xfffffff7, -1 < (int)(uVar2 << 0x1f))) &&
                   ((int)(uVar2 << 0x1d) < 0)) {
                  *(int *)(*(int *)(iVar11 + 4) + 4) = *(int *)(*(int *)(iVar11 + 4) + 4) + -1;
                }
                iVar7 = *(int *)(iVar11 + 0x10);
                **(int **)(iVar11 + 0x14) = iVar7;
                *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar11 + 0x14);
                if (*(code **)(iVar11 + 0xc) != (code *)0x0) {
                  (**(code **)(iVar11 + 0xc))(iVar11);
                }
                goto joined_r0x0c21bacc;
              }
              if (uVar8 < 0x10) {
                if (uVar8 != 0xe) {
                  if (uVar8 == 0) goto LAB_0c21bcf6;
                  uVar8 = 1 << (uVar8 - 1 & 0xff);
                  if ((uVar8 & 0x13af) != 0) goto LAB_0c21bb20;
                  if ((uVar8 & 0x840) == 0) goto LAB_0c21bcf6;
                }
                CFJF0F(iVar11);
                uVar2 = *(uint *)(iVar11 + 0x5c);
                goto LAB_0c21bb20;
              }
              if (uVar8 != 0x10) goto LAB_0c21bcf6;
              if (*(uint *)(iVar11 + 0x78) <= *(uint *)(iVar11 + 0x7c)) goto LAB_0c21bb20;
              uVar8 = (uVar6 & 0xfffffffd) << 0x1f;
              *(uint *)(iVar11 + 0x5c) = uVar6 & 0xfffffffd;
              if (-1 < (int)uVar8) goto LAB_0c21bcea;
              *(undefined4 *)(iVar11 + 0x58) = *(undefined4 *)(*(int *)(iVar11 + 4) + 0x114);
              *(int *)(*(int *)(iVar11 + 4) + 0x114) = iVar11;
              goto joined_r0x0c21bacc;
            }
            FUN_0c124180(0x2cb3dcc4,0x133,0);
LAB_0c21bc4e:
            iVar5 = *(int *)(param_1 + 0x130);
            FUN_0c21ee30(param_1);
            FUN_0c21eb90(param_1);
            if (param_2 != 1) goto LAB_0c21ba3a;
          } while (iVar5 != param_1 + 0x130);
        } while( true );
      }
      iVar11 = *(int *)(puVar10 + 4);
      goto LAB_0c21bce4;
    }
  }
LAB_0c21bb8e:
  if (iVar5 != 0) {
LAB_0c21bce4:
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return iVar11;
LAB_0c21bcea:
  FUN_0c124180(0x2cb3dcc4,0x106,0);
LAB_0c21bcf6:
  uVar1 = 0xc21bd03;
  lVar13 = FUN_0c124180(0x2cb3dcc4,0x15c,0);
  puVar10 = (undefined1 *)((ulonglong)lVar13 >> 0x20);
  if (lVar13 < 0x100000000) {
    uVar12 = font_utils_json_get_font_family_config(1);
    uVar12 = FUN_0c67e7f8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000000,0,uVar8,param_1,
                          puVar10,uVar1);
    *(undefined8 *)(0x180 - (int)lVar13) = uVar12;
    return (int)uVar12;
  }
LAB_0c21bc94:
  if ((*(int *)(param_1 + 0x20) << 0x1e < 0) || (*(int *)(param_1 + 0x114) != 0)) goto LAB_0c21ba48;
  uVar1 = FUN_0c223db0(param_1);
  iVar5 = param_1;
  goto LAB_0c21ba4a;
}


