// FUN_0c614e0c @ 0xc614e0c  (thumb)

int FUN_0c614e0c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  sbyte sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iStack_30;
  int iStack_2c;
  
  iVar4 = FUN_0c61da94(param_2);
  sVar2 = *(sbyte *)(param_2 + 7);
  iVar9 = 1 << sVar2;
  if (iVar4 == 0) {
    iStack_30 = 0;
  }
  else {
    iVar7 = 0;
    iVar10 = 0;
    do {
      while( true ) {
        if (((int)((uint)*(byte *)(*(int *)(param_2 + 0xc) + iVar7 * 0x10 + 8) << 0x19) < 0) &&
           ((*(byte *)(*(int *)(*(int *)(param_2 + 0xc) + iVar7 * 0x10) + 5) & 0x18) != 0)) break;
        iVar7 = iVar7 + 1;
        iStack_30 = iVar10;
        if (iVar4 == iVar7) goto LAB_0c614e6a;
      }
      iVar7 = iVar7 + 1;
      param_1 = FUN_0c6148d4();
      iVar10 = 1;
      iStack_30 = 1;
    } while (iVar4 != iVar7);
  }
LAB_0c614e6a:
  if (iVar9 == 0) {
    if (*(char *)(param_1 + 0x4d) == '\0') goto LAB_0c614f20;
  }
  else {
    if (param_3 == 0) {
      iVar4 = 0;
      iStack_2c = param_3;
      do {
        while( true ) {
          iVar10 = *(int *)(param_2 + 0x10);
          iVar7 = iVar10 + iVar4 * 0x18;
          bVar1 = *(byte *)(iVar7 + 8);
          uVar6 = (uint)bVar1;
          if ((bVar1 & 0xf) == 0) break;
          if (((*(byte *)(iVar7 + 9) & 0x40) == 0) || (iVar5 = *(int *)(iVar7 + 0x10), iVar5 == 0))
          {
LAB_0c61501a:
            uVar6 = uVar6 & 0x40;
          }
          else if ((*(byte *)(iVar5 + 4) & 0xf) == 4) {
            if ((*(byte *)(iVar5 + 5) & 0x18) == 0) goto LAB_0c61501a;
            param_1 = FUN_0c6148d4(param_1,iVar5);
            uVar6 = *(byte *)(iVar7 + 8) & 0x40;
          }
          else {
            uVar6 = uVar6 & 0x40;
            if ((*(byte *)(iVar5 + 5) & 0x18) != 0) {
              if (((bVar1 & 0x40) == 0) ||
                 ((*(byte *)(*(int *)(iVar10 + iVar4 * 0x18) + 5) & 0x18) == 0)) {
                iStack_2c = 1;
              }
              else {
                param_3 = 1;
                iStack_2c = 1;
              }
              goto LAB_0c614ed4;
            }
          }
          if ((uVar6 != 0) && ((*(byte *)(*(int *)(iVar10 + iVar4 * 0x18) + 5) & 0x18) != 0)) {
            param_1 = FUN_0c6148d4();
            iStack_30 = 1;
          }
LAB_0c614ed4:
          iVar4 = iVar4 + 1;
          if (iVar9 == iVar4) goto LAB_0c614f10;
        }
        if (((*(byte *)(iVar7 + 9) & 0x40) == 0) ||
           ((*(byte *)(*(int *)(iVar7 + 0x10) + 5) & 0x18) == 0)) goto LAB_0c614ed4;
        iVar4 = iVar4 + 1;
        *(uint *)(iVar7 + 0x10) = uVar6 & 0xf;
        *(undefined1 *)(iVar7 + 9) = 5;
      } while (iVar9 != iVar4);
LAB_0c614f10:
      cVar3 = *(char *)(param_1 + 0x4d);
    }
    else {
      iVar10 = (0x18 << sVar2) + -0x18;
      iVar4 = 0;
      iStack_2c = 0;
      iVar7 = 0;
      do {
        while( true ) {
          piVar8 = (int *)(*(int *)(param_2 + 0x10) + iVar10);
          bVar1 = *(byte *)(piVar8 + 2);
          uVar6 = (uint)bVar1;
          if ((bVar1 & 0xf) != 0) break;
          if (((*(byte *)((int)piVar8 + 9) & 0x40) != 0) && ((*(byte *)(piVar8[4] + 5) & 0x18) != 0)
             ) {
            piVar8[4] = uVar6 & 0xf;
            *(undefined1 *)((int)piVar8 + 9) = 5;
          }
LAB_0c614f64:
          iVar7 = iVar7 + 1;
          iVar10 = iVar10 + -0x18;
          if (iVar9 == iVar7) goto LAB_0c614fca;
        }
        if (((*(byte *)((int)piVar8 + 9) & 0x40) == 0) || (iVar5 = piVar8[4], iVar5 == 0)) {
LAB_0c614ffa:
          uVar6 = uVar6 & 0x40;
LAB_0c614ffe:
          if ((uVar6 != 0) && ((*(byte *)(*piVar8 + 5) & 0x18) != 0)) {
            param_1 = FUN_0c6148d4();
            iStack_30 = param_3;
          }
          goto LAB_0c614f64;
        }
        if ((*(byte *)(iVar5 + 4) & 0xf) == 4) {
          if ((*(byte *)(iVar5 + 5) & 0x18) == 0) goto LAB_0c614ffa;
          param_1 = FUN_0c6148d4(param_1,iVar5);
          uVar6 = *(byte *)(piVar8 + 2) & 0x40;
          goto LAB_0c614ffe;
        }
        uVar6 = uVar6 & 0x40;
        if ((*(byte *)(iVar5 + 5) & 0x18) == 0) goto LAB_0c614ffe;
        iStack_2c = param_3;
        if ((bVar1 & 0x40) == 0) goto LAB_0c614f64;
        iVar7 = iVar7 + 1;
        if ((*(byte *)(*piVar8 + 5) & 0x18) != 0) {
          iVar4 = param_3;
        }
        iVar10 = iVar10 + -0x18;
      } while (iVar9 != iVar7);
LAB_0c614fca:
      cVar3 = *(char *)(param_1 + 0x4d);
      param_3 = iVar4;
    }
    if (cVar3 == '\0') goto LAB_0c614f20;
    if (param_3 != 0) {
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x70);
      *(int *)(param_1 + 0x70) = param_2;
      return iStack_30;
    }
    if (iStack_2c != 0) {
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x74);
      *(int *)(param_1 + 0x74) = param_2;
      return iStack_30;
    }
  }
  if (*(char *)(param_1 + 0x4e) != '\x01') {
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 0x20;
    return iStack_30;
  }
LAB_0c614f20:
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x68);
  *(int *)(param_1 + 0x68) = param_2;
  return iStack_30;
}


