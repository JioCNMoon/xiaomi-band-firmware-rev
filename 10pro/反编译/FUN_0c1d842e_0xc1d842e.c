// FUN_0c1d842e @ 0xc1d842e  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c1d883a) */

int * FUN_0c1d842e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  byte bStack_a0;
  byte bStack_9f;
  byte bStack_9e;
  byte bStack_9d;
  byte bStack_9c;
  byte bStack_9b;
  byte bStack_9a;
  byte bStack_99;
  byte bStack_98;
  byte bStack_97;
  byte bStack_96;
  byte bStack_95;
  byte bStack_94;
  byte bStack_93;
  byte bStack_92;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_74;
  undefined1 auStack_50 [68];
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar5 = *(uint *)(*(int *)(iVar2 + 0x44) + param_4 * 0x18 + 4);
  if ((int)uVar5 < 0) {
    vE(auStack_50,0x40,0x2cb76660,uVar5 & 0x7fffffff);
    uVar13 = func_0x0c4c85b0(auStack_50);
    piVar1 = (int *)func_0x0c1d4b50(param_1,auStack_50,uVar13);
  }
  else {
    if (*(uint *)(iVar2 + 0x2c) <= uVar5) {
      iVar2 = func_0x0c124180(0x2cb3a3ec,0xca6,0);
      *(int *)(param_1 + 100) = iVar2;
      uVar13 = 0;
      iStack_74 = param_1;
      uVar11 = func_0x0c1bdc28();
      iVar3 = (int)(uVar11 >> 0x20);
      piVar1 = (int *)uVar11;
      if (iVar3 != 6) {
        iVar9 = (piVar1[1] & 0x7fffffffU) + 2;
        iStack_80 = 0;
        uStack_7c = 0;
        iStack_88 = 0;
        iStack_90 = iVar2;
        iStack_84 = iVar9;
        iStack_8c = func_0x0c1d45b4(iVar2,iVar9);
        iVar10 = iVar2;
        if (iStack_8c != 0) {
          *(undefined1 *)(iStack_8c + 0x10) = 0x22;
          iStack_88 = 1;
          uVar5 = piVar1[1] & 0x7fffffff;
          if (uVar5 != 0) {
            iVar6 = 0;
            iVar10 = 1;
            if (*(char *)((int)piVar1 + 7) < '\0') goto LAB_0c1d85d6;
LAB_0c1d8534:
            uVar4 = (uint)*(byte *)(iVar6 + (int)piVar1 + 0x10);
            iVar7 = iVar6 + (int)piVar1;
            do {
              iVar6 = iVar10;
              if (uVar4 < 0x23) {
                if (uVar4 < 8) goto LAB_0c1d87b8;
                iVar7 = uVar4 - 8;
                switch(iVar7) {
                case 0:
                  uVar4 = 0x62;
                  break;
                case 1:
                  uVar4 = 0x74;
                  break;
                case 2:
                  uVar4 = 0x6e;
                  break;
                default:
                  goto LAB_0c1d87b8;
                case 4:
                  uVar4 = 0x66;
                  goto joined_r0x0c1d865e;
                case 5:
                  uVar4 = 0x72;
                  break;
                case 0x1a:
                  break;
                }
LAB_0c1d858e:
joined_r0x0c1d865e:
                iVar8 = iStack_88;
                if ((iVar9 <= iStack_88) &&
                   (iVar7 = func_0x0c1d20bc(&iStack_90,iStack_88 + 1,0x5c,iVar7,uVar13),
                   iVar8 = iStack_88, iVar10 = iStack_90, iVar9 = iStack_84, iVar7 != 0))
                goto LAB_0c1d876e;
                iStack_88 = iVar8 + 1;
                if (iStack_80 == 0) {
                  *(undefined1 *)(iStack_8c + iVar8 + 0x10) = 0x5c;
                  if (iVar9 <= iStack_88) goto LAB_0c1d8798;
LAB_0c1d8686:
                  *(char *)(iStack_88 + iStack_8c + 0x10) = (char)uVar4;
                  iStack_88 = iStack_88 + 1;
                }
                else {
                  *(undefined2 *)(iStack_8c + (iVar8 + 8) * 2) = 0x5c;
                  if (iVar9 <= iStack_88) {
LAB_0c1d8798:
                    iVar9 = func_0x0c1d20bc(&iStack_90,iVar8 + 2,uVar4);
                    iVar10 = iStack_90;
                    if (iVar9 != 0) goto LAB_0c1d876e;
                    if (iStack_80 == 0) goto LAB_0c1d8686;
                  }
                  *(short *)(iStack_8c + (iStack_88 + 8) * 2) = (short)uVar4;
                  iStack_88 = iStack_88 + 1;
                }
              }
              else {
                if (uVar4 == 0x5c) goto LAB_0c1d858e;
LAB_0c1d87b8:
                iVar10 = iVar6;
                if (uVar4 < 0x20) goto LAB_0c1d8692;
                if (uVar4 - 0xd800 < 0x800) goto LAB_0c1d8692;
                if (iVar9 <= iStack_88) goto LAB_0c1d87de;
                iVar10 = iStack_88;
                if (iStack_80 != 0) goto LAB_0c1d864c;
                if (0xff < uVar4) goto LAB_0c1d87de;
                *(char *)(iStack_8c + iStack_88 + 0x10) = (char)uVar4;
                iStack_88 = iStack_88 + 1;
              }
LAB_0c1d85ba:
              uVar5 = piVar1[1] & 0x7fffffff;
              if ((int)uVar5 <= iVar6) break;
              iVar10 = iVar6 + 1;
              iVar9 = iStack_84;
              if (-1 < *(char *)((int)piVar1 + 7)) goto LAB_0c1d8534;
LAB_0c1d85d6:
              uVar4 = (uint)*(ushort *)((int)piVar1 + iVar6 * 2 + 0x10);
              iVar7 = iVar6;
              if (uVar4 - 0xd800 < 0x400) {
                if ((iVar10 < (int)uVar5) &&
                   (uVar5 = (uint)*(ushort *)((int)piVar1 + iVar6 * 2 + 0x12),
                   uVar5 - 0xdc00 < 0x400)) {
                  iVar6 = iVar6 + 2;
                  iVar7 = (uVar4 & 0x3ff) + 0xd800;
                  if ((iStack_88 < iVar9) && (iStack_80 != 0)) {
                    iVar10 = iStack_88 + 1;
                    *(short *)(iStack_8c + (iStack_88 + 8) * 2) = (short)iVar7;
                    uVar4 = (uVar5 & 0x3ff) + 0xdc00;
                    iStack_88 = iVar10;
                    if (iVar10 < iVar9) {
LAB_0c1d864c:
                      *(short *)(iStack_8c + (iVar10 + 8) * 2) = (short)uVar4;
                      iStack_88 = iVar10 + 1;
                      goto LAB_0c1d85ba;
                    }
                  }
                  else {
                    iVar9 = FUN_0c1d229c(&iStack_90,iVar7);
                    iVar10 = iStack_90;
                    if (iVar9 != 0) goto LAB_0c1d876e;
                    uVar4 = (uVar5 & 0x3ff) + 0xdc00;
                    if ((iStack_88 < iStack_84) && (iVar10 = iStack_88, iStack_80 != 0))
                    goto LAB_0c1d864c;
                  }
LAB_0c1d87de:
                  iVar9 = FUN_0c1d229c(&iStack_90,uVar4);
                  iVar10 = iStack_90;
                  if (iVar9 != 0) goto LAB_0c1d876e;
                  goto LAB_0c1d85ba;
                }
LAB_0c1d8692:
                iVar6 = iVar10;
                iVar10 = iStack_88;
                vE(&bStack_a0,0x10,0x2cb3a4bc,uVar4);
                iVar7 = func_0x0c4c85b0(&bStack_a0);
                iVar8 = iVar7 + iVar10;
                if (iVar9 < iVar8) {
                  iVar9 = func_0x0c1d20bc(&iStack_90,iVar8,0);
                  iVar10 = iStack_90;
                  if (iVar9 != 0) goto LAB_0c1d876e;
                  iVar8 = iVar7 + iStack_88;
                  iVar10 = iStack_88;
                  if (iStack_80 == 0) goto LAB_0c1d8822;
LAB_0c1d86ba:
                  iStack_88 = iVar8;
                  if (iVar7 != 0) {
                    iVar10 = iStack_8c + iVar10 * 2;
                    *(ushort *)(iVar10 + 0x10) = (ushort)bStack_a0;
                    if ((((((iVar7 != 1) &&
                           (*(ushort *)(iVar10 + 0x12) = (ushort)bStack_9f, iVar7 != 2)) &&
                          (*(ushort *)(iVar10 + 0x14) = (ushort)bStack_9e, iVar7 != 3)) &&
                         ((*(ushort *)(iVar10 + 0x16) = (ushort)bStack_9d, iVar7 != 4 &&
                          (*(ushort *)(iVar10 + 0x18) = (ushort)bStack_9c, iVar7 != 5)))) &&
                        ((*(ushort *)(iVar10 + 0x1a) = (ushort)bStack_9b, iVar7 != 6 &&
                         ((*(ushort *)(iVar10 + 0x1c) = (ushort)bStack_9a, iVar7 != 7 &&
                          (*(ushort *)(iVar10 + 0x1e) = (ushort)bStack_99, iVar7 != 8)))))) &&
                       ((*(ushort *)(iVar10 + 0x20) = (ushort)bStack_98, iVar7 != 9 &&
                        ((((*(ushort *)(iVar10 + 0x22) = (ushort)bStack_97, iVar7 != 10 &&
                           (*(ushort *)(iVar10 + 0x24) = (ushort)bStack_96, iVar7 != 0xb)) &&
                          (*(ushort *)(iVar10 + 0x26) = (ushort)bStack_95, iVar7 != 0xc)) &&
                         ((*(ushort *)(iVar10 + 0x28) = (ushort)bStack_94, iVar7 != 0xd &&
                          (*(ushort *)(iVar10 + 0x2a) = (ushort)bStack_93, iVar7 == 0xf)))))))) {
                      *(ushort *)(iVar10 + 0x2c) = (ushort)bStack_92;
                    }
                  }
                }
                else {
                  if (iStack_80 != 0) goto LAB_0c1d86ba;
LAB_0c1d8822:
                  func_0x0c4c8db0(iStack_8c + iVar10 + 0x10,&bStack_a0,iVar7);
                  iStack_88 = iVar8;
                }
                goto LAB_0c1d85ba;
              }
            } while( true );
          }
          uVar12 = FUN_0c1d225c(&iStack_90,0x22);
          iVar10 = iStack_90;
          if ((int)uVar12 == 0) {
            if ((0xfffffff4ffffffff < uVar11) &&
               (iVar10 = *piVar1, *piVar1 = iVar10 + -1, iVar10 + -1 < 1)) {
              func_0x0c1b81e0(*(undefined4 *)(iVar2 + 0x10),(int)((ulonglong)uVar12 >> 0x20),piVar1,
                              iVar3);
            }
            piVar1 = (int *)func_0x0c1b636c(&iStack_90);
            return piVar1;
          }
        }
LAB_0c1d876e:
        iVar9 = iStack_8c;
        if ((0xfffffff4ffffffff < uVar11) && (iVar6 = *piVar1, *piVar1 = iVar6 + -1, iVar6 + -1 < 1)
           ) {
          func_0x0c1b81e0(*(undefined4 *)(iVar2 + 0x10),iStack_8c,piVar1,iVar3);
        }
        piVar1 = (int *)0x0;
        (**(code **)(*(int *)(iVar10 + 0x10) + 4))(*(int *)(iVar10 + 0x10) + 0x10,iVar9);
      }
      return piVar1;
    }
    piVar1 = *(int **)(*(int *)(iVar2 + 0x38) + uVar5 * 4);
    if (((*(byte *)((int)piVar1 + 0xb) & 0xc0) != 0x40) && (piVar1[1] == -0x80000000)) {
      piVar1 = *(int **)(*(int *)(iVar2 + 0x38) + 0xc4);
    }
    *piVar1 = *piVar1 + 1;
  }
  return piVar1;
}


