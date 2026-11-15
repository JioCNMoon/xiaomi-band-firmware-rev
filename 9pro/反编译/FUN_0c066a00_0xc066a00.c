//  @ 0xc066a00  (thumb)

int FUN_0c066a00(int *param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  byte bVar12;
  bool bVar13;
  
  puVar11 = (undefined1 *)0x2c5e5234;
  if (param_2 != (undefined1 *)0x0) {
    puVar11 = param_2;
  }
  piVar2 = (int *)func_0x0c071140(0xc0);
  if (piVar2 == (int *)0x0) {
    return 0xc;
  }
  if (((iRam200b11d0 == 0) || (*(int *)(iRam200b11d0 + 8) == 0)) || (piVar2[2] != 0)) {
    uVar6 = 0xa4;
LAB_0c066a3a:
    uVar3 = 0x2c5e4148;
LAB_0c066ada:
    iVar4 = FUN_0c064b8a(uVar3,uVar6,0);
LAB_0c066ade:
    iVar4 = -iVar4;
  }
  else {
    piVar2[2] = *(int *)(iRam200b11d0 + 8);
    uVar9 = (uint)(byte)puVar11[3];
    bVar13 = uVar9 == 1;
    if (bVar13) {
      uVar9 = (uint)*(ushort *)((int)piVar2 + 0x1e);
    }
    if (bVar13) {
      uVar9 = ~(uVar9 << 0x11);
    }
    if (bVar13) {
      uVar9 = ~(uVar9 >> 0x11);
    }
    if (bVar13) {
      *(short *)((int)piVar2 + 0x1e) = (short)uVar9;
    }
    iVar4 = *(int *)(puVar11 + 4);
    iVar10 = *(int *)(puVar11 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x0c0713bc(piVar2,iVar10,1);
      if (iVar4 == 0) goto LAB_0c066a7e;
LAB_0c066a9a:
      iVar4 = 0xc;
    }
    else {
      if (piVar2[0x11] != 0) {
        func_0x0c070866(piVar2,*(ushort *)((int)piVar2 + 0x1e) & 3);
      }
      piVar2[0x11] = iVar4;
      piVar2[0x12] = iVar4;
      piVar2[0x10] = (iVar10 + iVar4 & 0xfffffff8U) - iVar4;
      func_0x0c06eca4(iVar4);
LAB_0c066a7e:
      iVar4 = func_0x0c03c904(piVar2);
      if (iVar4 == 0) {
        if (puVar11[2] == '\0') {
          uVar1 = *(undefined1 *)(iRam200b11d0 + 0x10);
          iVar4 = func_0x0c03abb8();
          if (-1 < iVar4) goto LAB_0c066ab2;
          goto LAB_0c066ade;
        }
        uVar1 = *puVar11;
LAB_0c066ab2:
        iVar10 = func_0x0c03c4f8(piVar2,uVar1,&UNK_0c0bba81,param_3,1);
        iVar4 = iRam200b11d0;
        if (iVar10 == 0) {
          if (iRam200b11d0 != 0) {
            FUN_0c0669c8(piVar2 + 0x24,iRam200b11d0 + 0x90,0x1f);
            iVar10 = piVar2[2];
            piVar2[0x2c] = (int)&UNK_0c0e4c31;
            piVar2[0x2d] = param_4;
            if ((iVar10 != 0) && (*(byte *)(iVar10 + 0xd) != 0xff)) {
              iVar7 = piVar2[3];
              if ((uint)*(byte *)(iVar10 + 0xd) < (uint)*(byte *)(iVar10 + 0xe)) {
                bVar12 = 0;
                bVar13 = (bool)isCurrentModePrivileged();
                if (bVar13) {
                  uVar6 = getBasePriority();
                  bVar12 = (byte)uVar6;
                }
                bVar13 = (bool)isCurrentModePrivileged();
                if (bVar13) {
                  setBasePriority(0x80);
                }
              }
              else {
                uVar9 = *(byte *)(iVar10 + 0xe) + 4;
                if (0xfe < uVar9) {
                  uVar9 = 0xff;
                }
                iVar5 = func_0x0c0711f4(uVar9 << 2);
                if (iVar5 == 0) goto LAB_0c066a9a;
                bVar12 = 0;
                bVar13 = (bool)isCurrentModePrivileged();
                if (bVar13) {
                  uVar6 = getBasePriority();
                  bVar12 = (byte)uVar6;
                }
                bVar13 = (bool)isCurrentModePrivileged();
                if (bVar13) {
                  setBasePriority(0x80);
                }
                func_0x0c4349f0(iVar5,*(undefined4 *)(iVar10 + 0x10),
                                (uint)*(byte *)(iVar10 + 0xe) << 2);
                func_0x0c0707a4(*(undefined4 *)(iVar10 + 0x10));
                *(char *)(iVar10 + 0xe) = (char)uVar9;
                *(int *)(iVar10 + 0x10) = iVar5;
              }
              *(int *)(*(int *)(iVar10 + 0x10) + (uint)*(byte *)(iVar10 + 0xd) * 4) = iVar7;
              *(char *)(iVar10 + 0xd) = *(char *)(iVar10 + 0xd) + '\x01';
              bVar13 = (bool)isCurrentModePrivileged();
              if (bVar13) {
                setBasePriority((uint)bVar12);
              }
              iVar10 = piVar2[3];
              *(ushort *)((int)piVar2 + 0x1e) = *(ushort *)((int)piVar2 + 0x1e) & 0xff9f;
              if (*(byte *)(iVar4 + 0x10) <= *(byte *)(piVar2 + 4)) {
                func_0x0c03bacc();
LAB_0c066b86:
                func_0x0c03c7d4(piVar2);
                if (param_1 != (int *)0x0) {
                  *param_1 = iVar10;
                }
                func_0x0c03b900();
                return 0;
              }
              iVar4 = func_0x0c03b994(piVar2);
              func_0x0c03bacc();
              if (iVar4 == 0) goto LAB_0c066b86;
              func_0x0c03b900();
              iVar10 = *piVar2;
              piVar8 = (int *)piVar2[1];
              iVar4 = iVar10;
              if (piVar8 != (int *)0x0) {
                *piVar8 = iVar10;
                iVar4 = iRam200afd30;
              }
              iRam200afd30 = iVar4;
              if (iVar10 == 0) {
                iVar10 = 0x200afd30;
              }
              *(int **)(iVar10 + 4) = piVar8;
              iVar4 = 5;
              *piVar2 = 0;
              piVar2[1] = 0;
              goto LAB_0c066be0;
            }
            uVar6 = 0xce;
            goto LAB_0c066a3a;
          }
          uVar6 = 0x18e;
          uVar3 = 0x2c5d8e31;
          goto LAB_0c066ada;
        }
        iVar4 = 0x10;
      }
      else {
        iVar4 = -iVar4;
      }
    }
  }
  piVar2[2] = 0;
LAB_0c066be0:
  func_0x0c03f890(piVar2,1);
  return iVar4;
}


