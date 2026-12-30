// FUN_0c1d6658 @ 0xc1d6658  (thumb)

undefined4 FUN_0c1d6658(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_4 != -1) {
    uVar3 = ActResBP(param_1,0x2cb3bc8c);
    return uVar3;
  }
  uVar6 = *(uint *)(*(int *)(param_1 + 0x28) + 0x94);
  piVar4 = *(int **)(*(int *)(param_1 + 0x28) + 0x90);
  *param_3 = *param_3 + 1;
  if (0xfffffff4 < uVar6) {
    *piVar4 = *piVar4 + 1;
  }
  iStack_38 = FUN_0c1b918c(param_1,uVar6,param_3,0xffffffff,piVar4,uVar6,1);
  if (iStack_38 == 0) {
    if (*(short *)((int)param_3 + 6) != 0x12) {
      FUN_0c1cbe30(param_1,0x12);
      return 0;
    }
    iVar11 = param_3[8];
    if ((*(uint *)(iVar11 + 4) & 0x7fffffff) != 0) {
      uVar6 = *(uint *)(iVar11 + 4) & 0x7fffffff;
      uStack_30 = (uint)(*(byte *)(iVar11 + 7) >> 7);
      iStack_40 = param_1;
      uStack_34 = uVar6;
      iStack_2c = iStack_38;
      iStack_3c = FUN_0c1d4548(param_1,uVar6);
      if (iStack_3c == 0) {
        iStack_2c = -1;
        uVar6 = 0;
        uStack_34 = 0;
      }
      uVar10 = *(uint *)(iVar11 + 4) & 0x7fffffff;
      if (uVar10 != 0) {
        bVar2 = false;
        iVar7 = 0;
        iVar5 = 0;
        do {
          cVar1 = *(char *)(iVar11 + 7);
          iVar9 = iVar7 + 1;
          if (cVar1 < '\0') {
            uVar8 = *(ushort *)(iVar11 + (iVar7 + 8) * 2);
            if (uVar8 == 0x5b) {
              if (!bVar2) {
                if ((int)uVar10 <= iVar9) goto LAB_0c1d6868;
                uVar8 = *(ushort *)(iVar11 + (iVar7 + 9) * 2);
LAB_0c1d67ae:
                if (uVar8 == 0x5d) {
                  bVar2 = true;
                  uVar8 = 0x5b;
                  uVar12 = 0x5d;
                  iVar7 = iVar7 + 2;
                }
                else {
                  uVar8 = 0x5b;
                  uVar12 = 0xffffffff;
                  bVar2 = true;
                  iVar7 = iVar9;
                }
                goto LAB_0c1d6746;
              }
              goto LAB_0c1d67ce;
            }
LAB_0c1d672e:
            if (uVar8 < 0x5c) {
              if (uVar8 == 0xd) {
                uVar12 = 0x72;
                uVar8 = 0x5c;
                iVar7 = iVar9;
              }
              else if (uVar8 == 0x2f) {
                if (bVar2) goto LAB_0c1d67ce;
                uVar8 = 0x5c;
                uVar12 = 0x2f;
                iVar7 = iVar9;
              }
              else {
                if (uVar8 != 10) goto LAB_0c1d6836;
                uVar12 = 0x6e;
                uVar8 = 0x5c;
                iVar7 = iVar9;
              }
            }
            else if (uVar8 == 0x5c) {
              if ((int)uVar10 <= iVar9) goto LAB_0c1d67ce;
              if (cVar1 < '\0') {
                iVar9 = iVar7 + 9;
              }
              else {
                iVar9 = iVar9 + iVar11;
              }
              iVar7 = iVar7 + 2;
              if (cVar1 < '\0') {
                uVar12 = (uint)*(ushort *)(iVar11 + iVar9 * 2);
              }
              else {
                uVar12 = (uint)*(byte *)(iVar9 + 0x10);
              }
            }
            else if (uVar8 == 0x5d) {
              bVar2 = false;
LAB_0c1d67ce:
              uVar12 = 0xffffffff;
              iVar7 = iVar9;
            }
            else {
LAB_0c1d6836:
              uVar12 = 0xffffffff;
              iVar7 = iVar9;
            }
          }
          else {
            uVar8 = (ushort)*(byte *)(iVar11 + iVar7 + 0x10);
            if (uVar8 != 0x5b) goto LAB_0c1d672e;
            if (bVar2) goto LAB_0c1d67ce;
            if (iVar9 < (int)uVar10) {
              uVar8 = (ushort)*(byte *)(iVar11 + iVar9 + 0x10);
              goto LAB_0c1d67ae;
            }
LAB_0c1d6868:
            uVar12 = 0xffffffff;
            bVar2 = true;
            iVar7 = iVar9;
          }
LAB_0c1d6746:
          if (iVar5 < (int)uVar6) {
            if (uStack_30 == 0) {
              if (0xff < uVar8) goto LAB_0c1d6754;
              iStack_38 = iVar5 + 1;
              *(char *)(iStack_3c + iVar5 + 0x10) = (char)uVar8;
            }
            else {
              iStack_38 = iVar5 + 1;
              *(ushort *)(iStack_3c + (iVar5 + 8) * 2) = uVar8;
            }
          }
          else {
LAB_0c1d6754:
            ActStrView(&iStack_40,uVar8);
          }
          if (uVar12 != 0xffffffff) {
            if (iStack_38 < (int)uStack_34) {
              if (uStack_30 == 0) {
                if (0xff < uVar12) goto LAB_0c1d6774;
                *(char *)(iStack_3c + iStack_38 + 0x10) = (char)uVar12;
                iStack_38 = iStack_38 + 1;
              }
              else {
                *(short *)(iStack_3c + (iStack_38 + 8) * 2) = (short)uVar12;
                iStack_38 = iStack_38 + 1;
              }
            }
            else {
LAB_0c1d6774:
              ActStrView(&iStack_40,uVar12);
            }
          }
          iVar5 = iStack_38;
          uVar6 = uStack_34;
        } while (iVar7 < (int)uVar10);
      }
      uVar3 = FUN_0c1b636c(&iStack_40);
      return uVar3;
    }
  }
  uVar3 = FUN_0c1d4b50(param_1,0x2cb3b3a8,4);
  return uVar3;
}


