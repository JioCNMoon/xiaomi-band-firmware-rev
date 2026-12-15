// FUN_0c1f32ec @ 0xc1f32ec  (thumb)

uint FUN_0c1f32ec(uint param_1,int *param_2,int param_3)

{
  byte *pbVar1;
  ushort uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  
  uVar4 = param_1;
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    uVar5 = (uint)(*param_2 << 0xb) >> 0x15;
    iVar8 = *(ushort *)(param_1 + 6) - uVar5;
    uVar14 = (uint)(*(byte *)(param_1 + 0x2c) >> 3);
    uVar11 = ((uint)*(ushort *)((int)param_2 + 2) << 0x10) >> 0x15;
    uVar4 = *(uint *)(param_1 + 0x28);
    iVar12 = (uint)*(ushort *)(param_1 + 0x14) *
             ((*(ushort *)(param_1 + 8) - uVar11) * 0x8000 >> 0x10) + uVar4;
    if (uVar11 != 0) {
      pbVar16 = (byte *)0x0;
      iVar13 = 0;
      while (uVar5 != 0) {
        puVar15 = (uint *)(iVar12 + uVar14 * (((uint)(iVar8 * 0x8000) >> 0x10) + param_3 & 0xffff));
        iVar17 = (-0x403 - (int)param_2) - (int)pbVar16;
        pbVar1 = pbVar16 + 0x403 + (int)param_2;
        do {
          while( true ) {
            pbVar16 = pbVar1;
            pbVar1 = pbVar16 + 1;
            uVar10 = param_2[*pbVar1 + 1];
            uVar11 = uVar10 >> 0x18;
            if (uVar11 != 0) break;
LAB_0c1f3422:
            puVar15 = (uint *)((int)puVar15 + uVar14);
            if ((int)uVar5 <= (int)(pbVar1 + iVar17)) goto LAB_0c1f34c4;
          }
          uVar4 = uVar10 >> 8;
          if (*(char *)(param_1 + 0x2c) != ' ') {
            iVar9 = uVar11 * (uVar10 & 0xff);
            iVar6 = uVar11 * (uVar10 >> 0x10 & 0xff);
            iVar18 = uVar11 * (uVar4 & 0xff);
            iVar7 = 0xff - uVar11;
            if (*(char *)(param_1 + 0x2c) == '\x18') {
              *(byte *)puVar15 = (byte)((iVar7 * (uint)(byte)*puVar15 + iVar9 + 0x7f) / 0xff);
              uVar4 = (iVar7 * (uint)*(byte *)((int)puVar15 + 1) + iVar18 + 0x7f) / 0xff;
              *(byte *)((int)puVar15 + 1) = (byte)uVar4;
              *(byte *)((int)puVar15 + 2) =
                   (byte)((iVar7 * (uint)*(byte *)((int)puVar15 + 2) + iVar6 + 0x7f) / 0xff);
              uVar5 = (uint)(*param_2 << 0xb) >> 0x15;
            }
            else {
              uVar2 = (ushort)*puVar15;
              uVar5 = (uVar2 & 0x1f) * 0xff;
              uVar4 = (uint)((ulonglong)((longlong)(int)uVar5 * 0x84210843) >> 0x20);
              *(ushort *)puVar15 =
                   (ushort)((uint)((int)((ulonglong)(iVar7 * (uVar5 / 0x1f) + iVar9 + 0x7f) *
                                         0x80808081 >> 0x20) << 0x11) >> 0x1b) |
                   (ushort)(((uint)((int)((ulonglong)
                                          (iVar7 * (((uint)(uVar2 >> 0xb) * 0xff) / 0x1f) + iVar6 +
                                          0x7f) * 0x80808081 >> 0x20) << 0x11) >> 0x18) << 8) &
                   0xf800 | (ushort)(uint)((ulonglong)
                                           (iVar7 * (((((uint)uVar2 << 0x15) >> 0x1a) * 0xff) / 0x3f
                                                    ) + iVar18 + 0x7f) * 0x80808081 >> 0x24) & 0x7e0
              ;
              uVar5 = (uint)(*param_2 << 0xb) >> 0x15;
            }
            goto LAB_0c1f3422;
          }
          if (uVar11 == 0xff) {
            *puVar15 = uVar10;
            uVar5 = (uint)(*param_2 << 0xb) >> 0x15;
            goto LAB_0c1f3422;
          }
          uVar5 = *puVar15;
          iVar18 = 0xff - uVar11;
          lVar3 = (ulonglong)
                  (iVar18 * ((uVar5 << 0x10) >> 0x18) + uVar11 * (uVar10 >> 8 & 0xff) + 0x7f) *
                  0x80808081;
          uVar4 = (uint)lVar3;
          *puVar15 = ((uint)((ulonglong)
                             (iVar18 * ((uVar5 << 8) >> 0x18) + uVar11 * (uVar10 >> 0x10 & 0xff) +
                             0x7f) * 0x80808081 >> 0x20) & 0x7f80) << 9 |
                     ((uint)((ulonglong)lVar3 >> 0x20) & 0x7f80) << 1 |
                     (uint)((int)((ulonglong)
                                  (uVar11 * (uVar10 & 0xff) + iVar18 * (uVar5 & 0xff) + 0x7f) *
                                  0x80808081 >> 0x20) << 0x11) >> 0x18 | 0xff000000;
          puVar15 = (uint *)((int)puVar15 + uVar14);
          uVar5 = (uint)(*param_2 << 0xb) >> 0x15;
        } while ((int)(pbVar1 + iVar17) < (int)uVar5);
LAB_0c1f34c4:
        iVar13 = iVar13 + 1;
        iVar12 = iVar12 + (uint)*(ushort *)(param_1 + 0x14);
        if ((int)(uint)(*(ushort *)((int)param_2 + 2) >> 5) <= iVar13) {
          return uVar4;
        }
        pbVar16 = pbVar16 + (-0x402 - (int)param_2);
      }
    }
  }
  return uVar4;
}


