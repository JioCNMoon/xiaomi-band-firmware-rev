// FUN_0c0f5a6c @ 0xc0f5a6c  (thumb)

byte FUN_0c0f5a6c(int *param_1,int param_2,uint param_3,int *param_4)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  undefined8 uVar15;
  
  *param_4 = 0;
  if ((((param_1 == (int *)0x0) || (pcVar9 = (char *)*param_1, pcVar9 == (char *)0x0)) ||
      (*pcVar9 == '\0')) ||
     (((short)param_1[1] != *(short *)(pcVar9 + 6) ||
      (iVar5 = FUN_0c0f17cc(pcVar9[1]), iVar5 << 0x1f < 0)))) {
    bVar3 = 9;
  }
  else {
    bVar3 = *(byte *)((int)param_1 + 0x31);
    if (bVar3 == 0) {
      bVar1 = *(byte *)(param_1 + 0xc);
      if ((bVar1 & 1) == 0) {
        bVar3 = 7;
      }
      else {
        uVar11 = param_1[0xe];
        iVar5 = param_1[0xf];
        uVar8 = param_1[4] - uVar11;
        uVar7 = (uint)((uint)param_1[4] < uVar11);
        if (param_1[5] - iVar5 == uVar7 && (uint)(param_3 <= uVar8) <= (param_1[5] - iVar5) - uVar7)
        {
          param_3 = uVar8;
        }
        iVar13 = *param_1;
        for (; param_3 != 0; param_3 = param_3 - uVar8) {
          uVar8 = (uint)*(ushort *)(iVar13 + 0xc);
          iVar10 = 0;
          uVar7 = uVar8;
          uVar6 = FUN_0c67e7f8(uVar11,iVar5);
          if (iVar10 == 0 && uVar7 == 0) {
            uVar6 = *(ushort *)(iVar13 + 10) - 1 & uVar6;
            if (uVar6 == 0) {
              if (uVar11 == 0 && iVar5 == 0) {
                uVar7 = param_1[2];
              }
              else {
                iVar10 = param_1[0x17];
                if (iVar10 == 0) {
                  uVar7 = FUN_0c0f1e08(param_1,param_1[0x10]);
                }
                else {
                  iVar12 = *param_1;
                  uVar15 = FUN_0c67e7f8(uVar11,iVar5,*(undefined2 *)(iVar12 + 0xc));
                  uVar7 = FUN_0c67e7f8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                                       *(undefined2 *)(iVar12 + 10),0);
                  uVar11 = *(uint *)(iVar10 + 4);
                  puVar14 = (uint *)(iVar10 + 4);
                  while( true ) {
                    if (uVar11 == 0) goto LAB_0c0f5bb8;
                    if (uVar7 < uVar11) break;
                    uVar7 = uVar7 - uVar11;
                    puVar14 = puVar14 + 2;
                    uVar11 = *puVar14;
                  }
                  uVar7 = uVar7 + puVar14[1];
                }
              }
              if (uVar7 < 2) goto LAB_0c0f5bb8;
              if (uVar7 == 0xffffffff) goto LAB_0c0f5c6a;
              param_1[0x10] = uVar7;
              uVar7 = uVar7 - 2;
              if (*(int *)(iVar13 + 0x20) - 2U <= uVar7) goto LAB_0c0f5bb8;
            }
            else {
              uVar7 = param_1[0x10] - 2;
              if (*(int *)(iVar13 + 0x20) - 2U <= uVar7) goto LAB_0c0f5bb8;
            }
            uVar11 = (uint)*(ushort *)(iVar13 + 10);
            lVar2 = (ulonglong)uVar7 * (ulonglong)uVar11 + *(longlong *)(iVar13 + 0x40);
            if (lVar2 == 0) {
LAB_0c0f5bb8:
              *(undefined1 *)((int)param_1 + 0x31) = 2;
              return 2;
            }
            lVar2 = lVar2 + (ulonglong)uVar6;
            uVar7 = (uint)lVar2;
            iVar5 = (int)((ulonglong)lVar2 >> 0x20);
            if (param_3 < *(ushort *)(iVar13 + 0xc)) {
              if (lVar2 != *(longlong *)(param_1 + 0x12)) {
                uVar4 = *(undefined1 *)(iVar13 + 1);
                if ((char)param_1[0xc] < '\0') {
                  iVar10 = FUN_0c0f1894(uVar4,param_1 + 0x18,(int)*(longlong *)(param_1 + 0x12),
                                        param_1[0x13],1);
                  if (iVar10 != 0) goto LAB_0c0f5c6a;
                  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
                  uVar4 = *(undefined1 *)(iVar13 + 1);
                }
                iVar5 = FUN_0c0f1824(uVar4,param_1 + 0x18,uVar7,iVar5,1);
                if (iVar5 != 0) goto LAB_0c0f5c6a;
              }
              *(longlong *)(param_1 + 0x12) = lVar2;
              uVar11 = param_1[0xe];
              uVar8 = (uint)*(ushort *)(iVar13 + 0xc);
              uVar7 = uVar8;
              FUN_0c67e7f8(uVar11,param_1[0xf],uVar8,0);
              goto LAB_0c0f5bcc;
            }
            uVar8 = param_3 / *(ushort *)(iVar13 + 0xc);
            if (uVar11 < uVar6 + uVar8) {
              uVar8 = uVar11 - uVar6;
            }
            iVar10 = FUN_0c0f1824(*(undefined1 *)(iVar13 + 1),param_2,uVar7,iVar5,uVar8);
            if (iVar10 != 0) {
LAB_0c0f5c6a:
              *(undefined1 *)((int)param_1 + 0x31) = 1;
              return bVar1 & 1;
            }
            if (((char)param_1[0xc] < '\0') &&
               (uVar11 = param_1[0x12] - uVar7, uVar7 = (uint)((uint)param_1[0x12] < uVar7),
               param_1[0x13] - iVar5 == uVar7 &&
               (uint)(uVar8 <= uVar11) <= (param_1[0x13] - iVar5) - uVar7)) {
              func_0x0c4c8db0(uVar11 * *(ushort *)(iVar13 + 0xc) + param_2,param_1 + 0x18);
            }
            uVar8 = uVar8 * *(ushort *)(iVar13 + 0xc);
          }
          else {
LAB_0c0f5bcc:
            uVar8 = uVar8 - (uVar11 - uVar8 * (uVar11 / uVar8));
            if (param_3 <= uVar8) {
              uVar8 = param_3;
            }
            func_0x0c4c8db0(param_2,(int)param_1 + uVar7 + 0x60,uVar8);
          }
          param_2 = param_2 + uVar8;
          *param_4 = *param_4 + uVar8;
          uVar11 = uVar8 + param_1[0xe];
          iVar5 = param_1[0xf] + (uint)CARRY4(uVar8,param_1[0xe]);
          param_1[0xe] = uVar11;
          param_1[0xf] = iVar5;
        }
      }
    }
  }
  return bVar3;
}


