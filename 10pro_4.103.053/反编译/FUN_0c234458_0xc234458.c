// FUN_0c234458 @ 0xc234458  (thumb)

int * FUN_0c234458(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_r6;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined1 auStack_a0 [16];
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_74;
  undefined1 auStack_50 [68];
  
  if ((param_4 != -1) || (8 < *(ushort *)(param_3 + 6) - 0x15)) {
    return (int *)0x0;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  uVar5 = *(uint *)(*(int *)(iVar4 + 0x44) + (uint)*(ushort *)(param_3 + 6) * 0x18 + 4);
  if ((int)uVar5 < 0) {
    FUN_0ca46938(auStack_50,0x40,0x2cca9584,uVar5 & 0x7fffffff);
    uVar2 = func_0x0c5975d8(auStack_50);
    piVar1 = (int *)FUN_0c2310e4(param_1,auStack_50,uVar2);
  }
  else {
    if (*(uint *)(iVar4 + 0x2c) <= uVar5) {
      iVar4 = FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
      iStack_74 = unaff_r6 >> 0x1d;
      if (uVar5 - 2 < 2) {
        uVar10 = FUN_0c22687c(iVar4,0x2cbe2424);
      }
      else {
        uVar10 = FUN_0c21a550();
      }
      iVar9 = (int)(uVar10 >> 0x20);
      piVar1 = (int *)uVar10;
      if (iVar9 == 6) {
        return piVar1;
      }
      iStack_84 = (piVar1[1] & 0x7fffffffU) + 2;
      iStack_80 = 0;
      uStack_7c = 0;
      iStack_88 = 0;
      iStack_90 = iVar4;
      iStack_8c = FUN_0c230b48(iVar4);
      iVar7 = iVar4;
      if (iStack_8c != 0) {
        *(undefined1 *)(iStack_8c + 0x10) = 0x22;
        iStack_88 = 1;
        uVar5 = piVar1[1] & 0x7fffffff;
        if (uVar5 != 0) {
          iVar7 = 0;
          do {
            iVar8 = iVar7 + 1;
            if (*(char *)((int)piVar1 + 7) < '\0') {
              uVar6 = (uint)*(ushort *)((int)piVar1 + iVar7 * 2 + 0x10);
              if (0x3ff < uVar6 - 0xd800) goto LAB_0c234564;
              if (((int)uVar5 <= iVar8) ||
                 (uVar5 = (uint)*(ushort *)((int)piVar1 + iVar7 * 2 + 0x12), 0x3ff < uVar5 - 0xdc00)
                 ) goto LAB_0c2346e6;
              iVar8 = iVar7 + 2;
              iVar7 = (uVar6 & 0x3ff) + 0xd800;
              if ((iStack_84 <= iStack_88) || (iStack_80 == 0)) {
                iVar3 = FUN_0c22ea20(&iStack_90,iVar7);
                iVar7 = iStack_90;
                if (iVar3 == 0) {
                  uVar6 = (uVar5 & 0x3ff) + 0xdc00;
                  if ((iStack_88 < iStack_84) && (iStack_80 != 0)) goto LAB_0c2346da;
                  goto LAB_0c234782;
                }
                goto LAB_0c234712;
              }
              iVar3 = iStack_88 + 1;
              uVar6 = (uVar5 & 0x3ff) + 0xdc00;
              *(short *)(iStack_8c + (iStack_88 + 8) * 2) = (short)iVar7;
              iStack_88 = iVar3;
              if (iStack_84 <= iVar3) goto LAB_0c234782;
LAB_0c2346da:
              *(short *)(iStack_8c + (iStack_88 + 8) * 2) = (short)uVar6;
              iStack_88 = iStack_88 + 1;
            }
            else {
              uVar6 = (uint)*(byte *)((int)piVar1 + iVar7 + 0x10);
LAB_0c234564:
              if (uVar6 < 0x23) {
                if (uVar6 < 8) goto LAB_0c23475c;
                switch(uVar6) {
                case 8:
                  uVar6 = 0x62;
                  break;
                case 9:
                  uVar6 = 0x74;
                  break;
                case 10:
                  uVar6 = 0x6e;
                  break;
                default:
                  goto LAB_0c23475c;
                case 0xc:
                  uVar6 = 0x66;
                  goto joined_r0x0c234634;
                case 0xd:
                  uVar6 = 0x72;
                  break;
                case 0x22:
                  break;
                }
LAB_0c2345b8:
joined_r0x0c234634:
                if ((iStack_84 <= iStack_88) &&
                   (iVar3 = FUN_0c22e6d4(&iStack_90,iStack_88 + 1,0x5c), iVar7 = iStack_90,
                   iVar3 != 0)) goto LAB_0c234712;
                iVar7 = iStack_88 + 1;
                if (iStack_80 == 0) {
                  *(undefined1 *)(iStack_8c + iStack_88 + 0x10) = 0x5c;
                  if (iStack_84 <= iVar7) goto LAB_0c23473a;
LAB_0c23465a:
                  iStack_88 = iVar7 + 1;
                  *(char *)(iStack_8c + iVar7 + 0x10) = (char)uVar6;
                }
                else {
                  *(undefined2 *)(iStack_8c + (iStack_88 + 8) * 2) = 0x5c;
                  if (iStack_84 <= iVar7) {
LAB_0c23473a:
                    iVar3 = iStack_88 + 2;
                    iStack_88 = iVar7;
                    iVar3 = FUN_0c22e6d4(&iStack_90,iVar3,uVar6);
                    iVar7 = iStack_90;
                    if (iVar3 != 0) goto LAB_0c234712;
                    iVar7 = iStack_88;
                    if (iStack_80 == 0) goto LAB_0c23465a;
                  }
                  iStack_88 = iVar7 + 1;
                  *(short *)(iStack_8c + (iVar7 + 8) * 2) = (short)uVar6;
                }
              }
              else {
                if (uVar6 == 0x5c) goto LAB_0c2345b8;
LAB_0c23475c:
                if ((0x1f < uVar6) && (0x7ff < uVar6 - 0xd800)) {
                  if (iStack_88 < iStack_84) {
                    if (iStack_80 != 0) goto LAB_0c2346da;
                    if (uVar6 < 0x100) {
                      iVar7 = iStack_8c + iStack_88;
                      iStack_88 = iStack_88 + 1;
                      *(char *)(iVar7 + 0x10) = (char)uVar6;
                      goto LAB_0c2345ea;
                    }
                  }
LAB_0c234782:
                  iVar3 = FUN_0c22ea20(&iStack_90,uVar6);
                  iVar7 = iStack_90;
                  if (iVar3 == 0) goto LAB_0c2345ea;
                  goto LAB_0c234712;
                }
LAB_0c2346e6:
                FUN_0ca46938(auStack_a0,0x10,0x2cbe17d4,uVar6);
                uVar2 = func_0x0c5975d8(auStack_a0);
                iVar3 = FUN_0c22e870(&iStack_90,auStack_a0,uVar2);
                iVar7 = iStack_90;
                if (iVar3 != 0) goto LAB_0c234712;
              }
            }
LAB_0c2345ea:
            uVar5 = piVar1[1] & 0x7fffffff;
            iVar7 = iVar8;
          } while (iVar8 < (int)uVar5);
        }
        uVar11 = FUN_0c22e9e0(&iStack_90,0x22);
        iVar7 = iStack_90;
        if ((int)uVar11 == 0) {
          if ((0xfffffff4ffffffff < uVar10) &&
             (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(iVar4 + 0x10),(int)((ulonglong)uVar11 >> 0x20),piVar1,iVar9
                        );
          }
          piVar1 = (int *)FUN_0c212220(&iStack_90);
          return piVar1;
        }
      }
LAB_0c234712:
      iVar8 = iStack_8c;
      if ((0xfffffff4ffffffff < uVar10) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(iVar4 + 0x10),iStack_8c,piVar1,iVar9);
      }
      (**(code **)(*(int *)(iVar7 + 0x10) + 4))(*(int *)(iVar7 + 0x10) + 0x10,iVar8);
      return (int *)0x0;
    }
    piVar1 = *(int **)(*(int *)(iVar4 + 0x38) + uVar5 * 4);
    if (((*(byte *)((int)piVar1 + 0xb) & 0xc0) != 0x40) && (piVar1[1] == -0x80000000)) {
      piVar1 = *(int **)(*(int *)(iVar4 + 0x38) + 0xc4);
    }
    *piVar1 = *piVar1 + 1;
  }
  return piVar1;
}


