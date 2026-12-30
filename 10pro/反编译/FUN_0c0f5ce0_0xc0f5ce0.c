// FUN_0c0f5ce0 @ 0xc0f5ce0  (thumb)

char FUN_0c0f5ce0(int *param_1,int param_2,uint param_3,int *param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined8 uVar13;
  int iStack_2c;
  
  *param_4 = 0;
  if ((((param_1 == (int *)0x0) || (pcVar8 = (char *)*param_1, pcVar8 == (char *)0x0)) ||
      (*pcVar8 == '\0')) ||
     (((short)param_1[1] != *(short *)(pcVar8 + 6) ||
      (iVar3 = FUN_0c0f17cc(pcVar8[1]), iVar3 << 0x1f < 0)))) {
    cVar2 = '\t';
  }
  else {
    cVar2 = *(char *)((int)param_1 + 0x31);
    if (cVar2 == '\0') {
      bVar7 = *(byte *)(param_1 + 0xc);
      if ((int)((uint)bVar7 << 0x1e) < 0) {
        pcVar8 = (char *)*param_1;
        if ((*pcVar8 != '\x04') && (CARRY4(param_1[0xe],param_3))) {
          param_3 = ~param_1[0xe];
        }
        if (param_3 != 0) {
          uVar9 = param_1[0xe];
          uVar10 = param_1[0xf];
          iStack_2c = param_2;
          do {
            uVar12 = (uint)*(ushort *)(pcVar8 + 0xc);
            iVar3 = 0;
            uVar6 = uVar12;
            uVar4 = FUN_0c67e7f8(uVar9,uVar10);
            if (iVar3 == 0 && uVar6 == 0) {
              uVar4 = *(ushort *)(pcVar8 + 10) - 1 & uVar4;
              if (uVar4 == 0) {
                if (uVar9 != 0 || uVar10 != 0) {
                  iVar3 = param_1[0x17];
                  if (iVar3 == 0) {
                    iVar3 = FUN_0c0f3524(param_1,param_1[0x10]);
                    goto joined_r0x0c0f5f78;
                  }
                  iVar5 = *param_1;
                  uVar13 = FUN_0c67e7f8(uVar9,uVar10,*(undefined2 *)(iVar5 + 0xc),0);
                  uVar9 = FUN_0c67e7f8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                                       *(undefined2 *)(iVar5 + 10),0);
                  uVar10 = *(uint *)(iVar3 + 4);
                  puVar11 = (uint *)(iVar3 + 4);
                  if (uVar10 != 0) {
                    while (uVar10 <= uVar9) {
                      uVar9 = uVar9 - uVar10;
                      puVar11 = puVar11 + 2;
                      uVar10 = *puVar11;
                      if (uVar10 == 0) goto LAB_0c0f5f30;
                    }
                    iVar3 = uVar9 + puVar11[1];
                    if (iVar3 != 0) goto LAB_0c0f5d88;
                  }
LAB_0c0f5f30:
                  *(undefined1 *)((int)param_1 + 0x31) = 7;
                  goto LAB_0c0f5f36;
                }
                iVar3 = param_1[2];
                if (iVar3 == 0) {
                  iVar3 = FUN_0c0f3524(param_1,0);
joined_r0x0c0f5f78:
                  if (iVar3 == 0) goto LAB_0c0f5f30;
                }
LAB_0c0f5d88:
                if (iVar3 == 1) goto LAB_0c0f5ea6;
                if (iVar3 == -1) goto LAB_0c0f5f5c;
                param_1[0x10] = iVar3;
                if (param_1[2] == 0) {
                  param_1[2] = iVar3;
                }
              }
              if ((char)param_1[0xc] < '\0') {
                iVar3 = FUN_0c0f1894(pcVar8[1],param_1 + 0x18,param_1[0x12],param_1[0x13],1);
                if (iVar3 != 0) goto LAB_0c0f5f5c;
                *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
              }
              if (*(int *)(pcVar8 + 0x20) - 2U <= param_1[0x10] - 2U) {
LAB_0c0f5ea6:
                *(undefined1 *)((int)param_1 + 0x31) = 2;
                return '\x02';
              }
              uVar9 = (uint)*(ushort *)(pcVar8 + 10);
              lVar1 = (ulonglong)(param_1[0x10] - 2U) * (ulonglong)uVar9 +
                      *(longlong *)(pcVar8 + 0x40);
              if (lVar1 == 0) goto LAB_0c0f5ea6;
              lVar1 = lVar1 + (ulonglong)uVar4;
              uVar10 = (uint)lVar1;
              iVar3 = (int)((ulonglong)lVar1 >> 0x20);
              if (param_3 < *(ushort *)(pcVar8 + 0xc)) {
                uVar9 = param_1[0xe];
                uVar4 = param_1[0xf];
                if ((lVar1 != *(longlong *)(param_1 + 0x12)) &&
                   (uVar4 <= (uint)param_1[5] &&
                    (uint)((uint)param_1[4] <= uVar9) <= uVar4 - param_1[5])) {
                  iVar3 = FUN_0c0f1824(pcVar8[1],param_1 + 0x18,uVar10,iVar3,1);
                  if (iVar3 != 0) goto LAB_0c0f5f5c;
                  uVar9 = param_1[0xe];
                  uVar4 = param_1[0xf];
                }
                *(longlong *)(param_1 + 0x12) = lVar1;
                uVar12 = (uint)*(ushort *)(pcVar8 + 0xc);
                uVar6 = uVar12;
                FUN_0c67e7f8(uVar9,uVar4,uVar12,0);
                goto LAB_0c0f5e7a;
              }
              uVar12 = param_3 / *(ushort *)(pcVar8 + 0xc);
              if (uVar9 < uVar4 + uVar12) {
                uVar12 = uVar9 - uVar4;
              }
              iVar5 = FUN_0c0f1894(pcVar8[1],iStack_2c,uVar10,iVar3,uVar12);
              if (iVar5 != 0) {
LAB_0c0f5f5c:
                *(undefined1 *)((int)param_1 + 0x31) = 1;
                return '\x01';
              }
              uVar6 = param_1[0x12] - uVar10;
              uVar9 = (uint)((uint)param_1[0x12] < uVar10);
              if (param_1[0x13] - iVar3 == uVar9 &&
                  (uint)(uVar12 <= uVar6) <= (param_1[0x13] - iVar3) - uVar9) {
                func_0x0c4c8db0(param_1 + 0x18,uVar6 * *(ushort *)(pcVar8 + 0xc) + iStack_2c);
                *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
              }
              uVar12 = uVar12 * *(ushort *)(pcVar8 + 0xc);
            }
            else {
LAB_0c0f5e7a:
              uVar12 = uVar12 - (uVar9 - uVar12 * (uVar9 / uVar12));
              if (param_3 <= uVar12) {
                uVar12 = param_3;
              }
              func_0x0c4c8db0((int)param_1 + uVar6 + 0x60,iStack_2c,uVar12);
              *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x80;
            }
            iStack_2c = iStack_2c + uVar12;
            param_3 = param_3 - uVar12;
            *param_4 = *param_4 + uVar12;
            uVar9 = uVar12 + param_1[0xe];
            uVar4 = param_1[5];
            uVar10 = param_1[0xf] + (uint)CARRY4(uVar12,param_1[0xe]);
            uVar6 = param_1[4];
            if (uVar4 <= uVar10 && (uint)(uVar9 <= (uint)param_1[4]) <= uVar4 - uVar10) {
              uVar4 = uVar10;
              uVar6 = uVar9;
            }
            param_1[0xe] = uVar9;
            param_1[4] = uVar6;
            param_1[5] = uVar4;
            param_1[0xf] = uVar10;
          } while (param_3 != 0);
          bVar7 = *(byte *)(param_1 + 0xc);
        }
        *(byte *)(param_1 + 0xc) = bVar7 | 0x40;
      }
      else {
LAB_0c0f5f36:
        cVar2 = '\a';
      }
    }
  }
  return cVar2;
}


