// FUN_0ca0bbac @ 0xca0bbac  (thumb)

uint FUN_0ca0bbac(int *param_1,int param_2,uint param_3,int *param_4)

{
  longlong lVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined8 uVar13;
  int iStack_34;
  char *apcStack_2c [2];
  
  *param_4 = 0;
  uVar3 = FUN_0ca078a0(param_1,apcStack_2c);
  pcVar2 = apcStack_2c[0];
  if ((uVar3 == 0) && (uVar3 = (uint)*(byte *)((int)param_1 + 0x31), uVar3 == 0)) {
    bVar7 = *(byte *)(param_1 + 0xc);
    if ((int)((uint)bVar7 << 0x1e) < 0) {
      if ((*apcStack_2c[0] != '\x04') && (CARRY4(param_1[0xe],param_3))) {
        param_3 = ~param_1[0xe];
      }
      if (param_3 != 0) {
        uVar9 = param_1[0xe];
        uVar10 = param_1[0xf];
        iStack_34 = param_2;
        do {
          iVar8 = 0;
          uVar6 = (uint)*(ushort *)(pcVar2 + 0xc);
          uVar4 = FUN_0ca9dd58(uVar9,uVar10);
          if (uVar6 == 0 && iVar8 == 0) {
            uVar4 = *(ushort *)(pcVar2 + 10) - 1 & uVar4;
            if (uVar4 == 0) {
              if (uVar9 != 0 || uVar10 != 0) {
                iVar8 = param_1[0x17];
                if (iVar8 == 0) {
                  iVar8 = FUN_0ca093e8(param_1,param_1[0x10]);
                  goto joined_r0x0ca0be34;
                }
                iVar5 = *param_1;
                uVar13 = FUN_0ca9dd58(uVar9,uVar10,*(undefined2 *)(iVar5 + 0xc),0);
                uVar9 = FUN_0ca9dd58((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                                     *(undefined2 *)(iVar5 + 10),0);
                uVar10 = *(uint *)(iVar8 + 4);
                puVar12 = (uint *)(iVar8 + 4);
                if (uVar10 != 0) {
                  while (uVar10 <= uVar9) {
                    uVar9 = uVar9 - uVar10;
                    puVar12 = puVar12 + 2;
                    uVar10 = *puVar12;
                    if (uVar10 == 0) goto LAB_0ca0bdec;
                  }
                  iVar8 = uVar9 + puVar12[1];
                  if (iVar8 != 0) goto LAB_0ca0bcc6;
                }
LAB_0ca0bdec:
                *(undefined1 *)((int)param_1 + 0x31) = 7;
                goto LAB_0ca0bdf2;
              }
              iVar8 = param_1[2];
              if (iVar8 == 0) {
                iVar8 = FUN_0ca093e8(param_1,0);
joined_r0x0ca0be34:
                if (iVar8 == 0) goto LAB_0ca0bdec;
              }
LAB_0ca0bcc6:
              if (iVar8 == 1) goto LAB_0ca0bd3a;
              if (iVar8 == -1) goto LAB_0ca0be1a;
              param_1[0x10] = iVar8;
              if (param_1[2] == 0) {
                param_1[2] = iVar8;
              }
            }
            if ((char)param_1[0xc] < '\0') {
              iVar8 = FUN_0ca076d0(pcVar2[1],param_1 + 0x18,param_1[0x12],param_1[0x13],1);
              if (iVar8 != 0) goto LAB_0ca0be1a;
              *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
            }
            if (*(int *)(pcVar2 + 0x20) - 2U <= param_1[0x10] - 2U) {
LAB_0ca0bd3a:
              *(undefined1 *)((int)param_1 + 0x31) = 2;
              return 2;
            }
            uVar9 = (uint)*(ushort *)(pcVar2 + 10);
            lVar1 = (ulonglong)(param_1[0x10] - 2U) * (ulonglong)uVar9 +
                    *(longlong *)(pcVar2 + 0x40);
            if (lVar1 == 0) goto LAB_0ca0bd3a;
            lVar1 = lVar1 + (ulonglong)uVar4;
            uVar6 = (uint)lVar1;
            iVar8 = (int)((ulonglong)lVar1 >> 0x20);
            if (param_3 < *(ushort *)(pcVar2 + 0xc)) {
              uVar9 = param_1[0xe];
              uVar10 = param_1[0xf];
              if ((lVar1 != *(longlong *)(param_1 + 0x12)) &&
                 (uVar10 <= (uint)param_1[5] &&
                  (uint)((uint)param_1[4] <= uVar9) <= uVar10 - param_1[5])) {
                iVar8 = FUN_0ca07658(pcVar2[1],param_1 + 0x18,uVar6,iVar8,1);
                if (iVar8 != 0) goto LAB_0ca0be1a;
                uVar9 = param_1[0xe];
                uVar10 = param_1[0xf];
              }
              *(longlong *)(param_1 + 0x12) = lVar1;
              goto LAB_0ca0bc20;
            }
            uVar11 = param_3 / *(ushort *)(pcVar2 + 0xc);
            if (uVar9 < uVar4 + uVar11) {
              uVar11 = uVar9 - uVar4;
            }
            iVar5 = FUN_0ca076d0(pcVar2[1],iStack_34,uVar6,iVar8,uVar11);
            if (iVar5 != 0) {
LAB_0ca0be1a:
              *(undefined1 *)((int)param_1 + 0x31) = 1;
              return 1;
            }
            uVar10 = param_1[0x12] - uVar6;
            uVar9 = (uint)((uint)param_1[0x12] < uVar6);
            if (param_1[0x13] - iVar8 == uVar9 &&
                (uint)(uVar11 <= uVar10) <= (param_1[0x13] - iVar8) - uVar9) {
              func_0x0cbbb388(param_1 + 0x18,uVar10 * *(ushort *)(pcVar2 + 0xc) + iStack_34);
              *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
            }
            uVar11 = uVar11 * *(ushort *)(pcVar2 + 0xc);
          }
          else {
LAB_0ca0bc20:
            uVar4 = (uint)*(ushort *)(apcStack_2c[0] + 0xc);
            uVar11 = uVar4 - (uVar9 - uVar4 * (uVar9 / uVar4));
            if (param_3 <= uVar11) {
              uVar11 = param_3;
            }
            FUN_0ca9dd58(uVar9,uVar10,uVar4,0);
            func_0x0cbbb388((int)param_1 + uVar4 + 0x60,iStack_34,uVar11);
            *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x80;
          }
          param_3 = param_3 - uVar11;
          iStack_34 = iStack_34 + uVar11;
          *param_4 = *param_4 + uVar11;
          uVar10 = param_1[0xe];
          uVar6 = param_1[5];
          uVar9 = uVar11 + uVar10;
          param_1[0xe] = uVar9;
          uVar10 = param_1[0xf] + (uint)CARRY4(uVar11,uVar10);
          uVar4 = param_1[4];
          if (uVar6 <= uVar10 && (uint)(uVar9 <= (uint)param_1[4]) <= uVar6 - uVar10) {
            uVar6 = uVar10;
            uVar4 = uVar9;
          }
          param_1[0xf] = uVar10;
          param_1[4] = uVar4;
          param_1[5] = uVar6;
        } while (param_3 != 0);
        bVar7 = *(byte *)(param_1 + 0xc);
      }
      *(byte *)(param_1 + 0xc) = bVar7 | 0x40;
    }
    else {
LAB_0ca0bdf2:
      uVar3 = 7;
    }
  }
  return uVar3;
}


