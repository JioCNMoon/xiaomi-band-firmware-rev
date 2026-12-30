// FUN_0c1d84b4 @ 0xc1d84b4  (thumb)

int * FUN_0c1d84b4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  byte bStack_50;
  byte bStack_4f;
  byte bStack_4e;
  byte bStack_4d;
  byte bStack_4c;
  byte bStack_4b;
  byte bStack_4a;
  byte bStack_49;
  byte bStack_48;
  byte bStack_47;
  byte bStack_46;
  byte bStack_45;
  byte bStack_44;
  byte bStack_43;
  byte bStack_42;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_4 - 2U < 2) {
    uVar10 = ActResBP(param_1,0x2cb3b088);
  }
  else {
    uVar10 = FUN_0c1bdc28();
  }
  iVar9 = (int)(uVar10 >> 0x20);
  piVar6 = (int *)uVar10;
  if (iVar9 != 6) {
    iVar7 = (piVar6[1] & 0x7fffffffU) + 2;
    iStack_30 = 0;
    uStack_2c = 0;
    iStack_38 = 0;
    iStack_40 = param_1;
    iStack_34 = iVar7;
    iStack_3c = FUN_0c1d45b4(param_1,iVar7);
    iVar8 = param_1;
    if (iStack_3c != 0) {
      *(undefined1 *)(iStack_3c + 0x10) = 0x22;
      iStack_38 = 1;
      uVar1 = piVar6[1] & 0x7fffffff;
      if (uVar1 != 0) {
        iVar4 = 0;
        iVar8 = 1;
        if (*(char *)((int)piVar6 + 7) < '\0') goto LAB_0c1d85d6;
LAB_0c1d8534:
        uVar2 = (uint)*(byte *)((int)piVar6 + iVar4 + 0x10);
        do {
          iVar4 = iVar8;
          if (uVar2 < 0x23) {
            if (uVar2 < 8) goto LAB_0c1d87b8;
            switch(uVar2) {
            case 8:
              uVar2 = 0x62;
              break;
            case 9:
              uVar2 = 0x74;
              break;
            case 10:
              uVar2 = 0x6e;
              break;
            default:
              goto LAB_0c1d87b8;
            case 0xc:
              uVar2 = 0x66;
              goto joined_r0x0c1d865e;
            case 0xd:
              uVar2 = 0x72;
              break;
            case 0x22:
              break;
            }
LAB_0c1d858e:
joined_r0x0c1d865e:
            iVar3 = iStack_38;
            if ((iVar7 <= iStack_38) &&
               (iVar5 = FUN_0c1d20bc(&iStack_40,iStack_38 + 1,0x5c), iVar3 = iStack_38,
               iVar8 = iStack_40, iVar7 = iStack_34, iVar5 != 0)) goto LAB_0c1d876e;
            iStack_38 = iVar3 + 1;
            if (iStack_30 == 0) {
              *(undefined1 *)(iStack_3c + iVar3 + 0x10) = 0x5c;
              if (iVar7 <= iStack_38) goto LAB_0c1d8798;
LAB_0c1d8686:
              *(char *)(iStack_38 + iStack_3c + 0x10) = (char)uVar2;
              iStack_38 = iStack_38 + 1;
            }
            else {
              *(undefined2 *)(iStack_3c + (iVar3 + 8) * 2) = 0x5c;
              if (iVar7 <= iStack_38) {
LAB_0c1d8798:
                iVar7 = FUN_0c1d20bc(&iStack_40,iVar3 + 2,uVar2);
                iVar8 = iStack_40;
                if (iVar7 != 0) goto LAB_0c1d876e;
                if (iStack_30 == 0) goto LAB_0c1d8686;
              }
              *(short *)(iStack_3c + (iStack_38 + 8) * 2) = (short)uVar2;
              iStack_38 = iStack_38 + 1;
            }
          }
          else {
            if (uVar2 == 0x5c) goto LAB_0c1d858e;
LAB_0c1d87b8:
            iVar8 = iVar4;
            if (uVar2 < 0x20) goto LAB_0c1d8692;
            if (uVar2 - 0xd800 < 0x800) goto LAB_0c1d8692;
            if (iVar7 <= iStack_38) goto LAB_0c1d87de;
            iVar8 = iStack_38;
            if (iStack_30 != 0) goto LAB_0c1d864c;
            if (0xff < uVar2) goto LAB_0c1d87de;
            *(char *)(iStack_3c + iStack_38 + 0x10) = (char)uVar2;
            iStack_38 = iStack_38 + 1;
          }
LAB_0c1d85ba:
          uVar1 = piVar6[1] & 0x7fffffff;
          if ((int)uVar1 <= iVar4) break;
          iVar8 = iVar4 + 1;
          iVar7 = iStack_34;
          if (-1 < *(char *)((int)piVar6 + 7)) goto LAB_0c1d8534;
LAB_0c1d85d6:
          uVar2 = (uint)*(ushort *)((int)piVar6 + iVar4 * 2 + 0x10);
          if (uVar2 - 0xd800 < 0x400) {
            if ((iVar8 < (int)uVar1) &&
               (uVar1 = (uint)*(ushort *)((int)piVar6 + iVar4 * 2 + 0x12), uVar1 - 0xdc00 < 0x400))
            {
              iVar4 = iVar4 + 2;
              iVar3 = (uVar2 & 0x3ff) + 0xd800;
              if ((iStack_38 < iVar7) && (iStack_30 != 0)) {
                iVar8 = iStack_38 + 1;
                *(short *)(iStack_3c + (iStack_38 + 8) * 2) = (short)iVar3;
                uVar2 = (uVar1 & 0x3ff) + 0xdc00;
                iStack_38 = iVar8;
                if (iVar8 < iVar7) {
LAB_0c1d864c:
                  *(short *)(iStack_3c + (iVar8 + 8) * 2) = (short)uVar2;
                  iStack_38 = iVar8 + 1;
                  goto LAB_0c1d85ba;
                }
              }
              else {
                iVar7 = ActStrView(&iStack_40,iVar3);
                iVar8 = iStack_40;
                if (iVar7 != 0) goto LAB_0c1d876e;
                uVar2 = (uVar1 & 0x3ff) + 0xdc00;
                if ((iStack_38 < iStack_34) && (iVar8 = iStack_38, iStack_30 != 0))
                goto LAB_0c1d864c;
              }
LAB_0c1d87de:
              iVar7 = ActStrView(&iStack_40,uVar2);
              iVar8 = iStack_40;
              if (iVar7 != 0) goto LAB_0c1d876e;
              goto LAB_0c1d85ba;
            }
LAB_0c1d8692:
            iVar4 = iVar8;
            iVar8 = iStack_38;
            FUN_0c12a8bc(&bStack_50,0x10,0x2cb3a4bc,uVar2);
            iVar3 = func_0x0c4c85b0(&bStack_50);
            iVar5 = iVar3 + iVar8;
            if (iVar7 < iVar5) {
              iVar7 = FUN_0c1d20bc(&iStack_40,iVar5,0);
              iVar8 = iStack_40;
              if (iVar7 != 0) goto LAB_0c1d876e;
              iVar5 = iVar3 + iStack_38;
              iVar8 = iStack_38;
              if (iStack_30 == 0) goto LAB_0c1d8822;
LAB_0c1d86ba:
              iStack_38 = iVar5;
              if (iVar3 != 0) {
                iVar8 = iStack_3c + iVar8 * 2;
                *(ushort *)(iVar8 + 0x10) = (ushort)bStack_50;
                if ((((((iVar3 != 1) && (*(ushort *)(iVar8 + 0x12) = (ushort)bStack_4f, iVar3 != 2))
                      && (*(ushort *)(iVar8 + 0x14) = (ushort)bStack_4e, iVar3 != 3)) &&
                     ((*(ushort *)(iVar8 + 0x16) = (ushort)bStack_4d, iVar3 != 4 &&
                      (*(ushort *)(iVar8 + 0x18) = (ushort)bStack_4c, iVar3 != 5)))) &&
                    ((*(ushort *)(iVar8 + 0x1a) = (ushort)bStack_4b, iVar3 != 6 &&
                     ((*(ushort *)(iVar8 + 0x1c) = (ushort)bStack_4a, iVar3 != 7 &&
                      (*(ushort *)(iVar8 + 0x1e) = (ushort)bStack_49, iVar3 != 8)))))) &&
                   ((*(ushort *)(iVar8 + 0x20) = (ushort)bStack_48, iVar3 != 9 &&
                    ((((*(ushort *)(iVar8 + 0x22) = (ushort)bStack_47, iVar3 != 10 &&
                       (*(ushort *)(iVar8 + 0x24) = (ushort)bStack_46, iVar3 != 0xb)) &&
                      (*(ushort *)(iVar8 + 0x26) = (ushort)bStack_45, iVar3 != 0xc)) &&
                     ((*(ushort *)(iVar8 + 0x28) = (ushort)bStack_44, iVar3 != 0xd &&
                      (*(ushort *)(iVar8 + 0x2a) = (ushort)bStack_43, iVar3 == 0xf)))))))) {
                  *(ushort *)(iVar8 + 0x2c) = (ushort)bStack_42;
                }
              }
            }
            else {
              if (iStack_30 != 0) goto LAB_0c1d86ba;
LAB_0c1d8822:
              func_0x0c4c8db0(iStack_3c + iVar8 + 0x10,&bStack_50,iVar3);
              iStack_38 = iVar5;
            }
            goto LAB_0c1d85ba;
          }
        } while( true );
      }
      uVar11 = FUN_0c1d225c(&iStack_40,0x22);
      iVar8 = iStack_40;
      if ((int)uVar11 == 0) {
        if ((0xfffffff4ffffffff < uVar10) && (iVar8 = *piVar6, *piVar6 = iVar8 + -1, iVar8 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar11 >> 0x20),piVar6,iVar9
                      );
        }
        piVar6 = (int *)FUN_0c1b636c(&iStack_40);
        return piVar6;
      }
    }
LAB_0c1d876e:
    iVar7 = iStack_3c;
    if ((0xfffffff4ffffffff < uVar10) && (iVar4 = *piVar6, *piVar6 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iStack_3c,piVar6,iVar9);
    }
    piVar6 = (int *)0x0;
    (**(code **)(*(int *)(iVar8 + 0x10) + 4))(*(int *)(iVar8 + 0x10) + 0x10,iVar7);
  }
  return piVar6;
}


