// FUN_0c8c1754 @ 0xc8c1754  (thumb)

int * FUN_0c8c1754(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  piVar3 = (int *)FUN_0c8fd198(0x48);
  if (piVar3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc9a54,0x2cc66bd0,0x2cdfd754);
LAB_0c8c1958:
    piVar3 = (int *)0x0;
  }
  else {
    func_0x0c596e18(piVar3 + 2,0,0x40);
    piVar7 = piRam200eb338;
    *piVar3 = 0x200eb334;
    piVar3[1] = (int)piVar7;
    *piRam200eb338 = (int)piVar3;
    piRam200eb338 = piVar3;
    if (param_3 == 0) {
      piVar3[3] = param_1;
      piVar3[4] = param_2;
      piVar3[6] = param_5;
      piVar3[0xe] = 0;
      piVar3[0xf] = 0;
      piVar3[2] = param_6;
      piVar3[5] = param_4;
      piVar3[0x11] = param_7;
      *(undefined1 *)((int)piVar3 + 0x42) = 1;
    }
    else {
      iVar4 = FUN_0c8d23c8(param_1,param_2,param_3);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc9a7c,0x2cc66bd0,0x2cdfd754,param_3);
LAB_0c8c196e:
        piVar7 = (int *)piVar3[1];
        *(int **)(*piVar3 + 4) = piVar7;
        *piVar7 = *piVar3;
        *piVar3 = 0;
        piVar3[1] = 0;
        if (piVar3[0xd] != 0) {
          FUN_0c8fd1a8();
          piVar3[0xd] = 0;
        }
        FUN_0c8fd1a8(piVar3);
        goto LAB_0c8c1958;
      }
      if (*(ushort *)(iVar4 + 10) != 0) {
        iVar10 = FUN_0c8fd198((uint)*(ushort *)(iVar4 + 10) * 0x14);
        piVar3[0xd] = iVar10;
        if (iVar10 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc9aa4,0x2cc66bd0,0x2cdfd754);
          if (*(short *)(iVar4 + 10) != 0) {
            uVar8 = 0;
            do {
              sVar2 = *(short *)(*(int *)(iVar4 + 0xc) + uVar8 * 2);
              if (sVar2 == 0) {
                func_0x0c5964a8(param_5,0xc8c1639);
              }
              else {
                FUN_0c8b85fc(param_4,sVar2,param_5);
              }
              uVar8 = uVar8 + 1;
            } while ((uVar8 & 0xffff) < (uint)*(ushort *)(iVar4 + 10));
          }
          FUN_0c8d2404(param_1,param_2,param_3);
          goto LAB_0c8c196e;
        }
      }
      piVar3[3] = param_1;
      piVar3[4] = param_2;
      piVar3[2] = param_6;
      piVar3[0xe] = param_3;
      piVar3[0xf] = iVar4;
      piVar3[6] = param_5;
      piVar3[5] = param_4;
      piVar3[0x11] = param_7;
      uVar6 = *(ushort *)(iVar4 + 10);
      if (uVar6 != 0) {
        uVar8 = 0;
        do {
          while( true ) {
            *(undefined2 *)(piVar3[0xd] + uVar8 * 0x14 + 2) =
                 *(undefined2 *)(*(int *)(iVar4 + 0xc) + uVar8 * 2);
            iVar11 = uVar8 * 2;
            iVar10 = uVar8 * 0x14;
            if (*(short *)(*(int *)(iVar4 + 0xc) + uVar8 * 2) == 0) break;
            iVar5 = FUN_0c8b86f8();
            *(undefined1 *)(piVar3[0xd] + uVar8 * 0x14) = 0;
            *(undefined1 *)(piVar3[0xd] + iVar10 + 4) = *(undefined1 *)(iVar5 + 8);
            *(undefined1 *)(piVar3[0xd] + iVar10 + 0x11) = *(undefined1 *)(iVar5 + 9);
            *(undefined1 *)(piVar3[0xd] + iVar10 + 0x13) = *(undefined1 *)(iVar5 + 10);
            if (*(char *)(iVar5 + 8) == '\0') {
              *(undefined4 *)(piVar3[0xd] + iVar10 + 0xc) = *(undefined4 *)(iVar5 + 4);
            }
            else if (*(char *)(iVar5 + 8) == '\x01') {
              FUN_0ca4ef40(4,0,0x2ccc9acc,0x2cc66bd0,0x2cdfd754);
            }
            uVar8 = uVar8 + 1;
            FUN_0c8b8450(param_4,*(undefined2 *)(*(int *)(iVar4 + 0xc) + iVar11),param_5,0xc8c169d,0
                         ,piVar3);
            uVar6 = *(ushort *)(iVar4 + 10);
            if ((uint)uVar6 <= (uVar8 & 0xffff)) goto LAB_0c8c1878;
          }
          uVar6 = *(ushort *)(iVar4 + 10);
          uVar8 = uVar8 + 1;
        } while ((uVar8 & 0xffff) < (uint)uVar6);
      }
LAB_0c8c1878:
      *(ushort *)(piVar3 + 0xc) = uVar6;
      uVar8 = (uint)*(ushort *)(iVar4 + 0x10);
      if (uVar8 != 0) {
        uVar9 = 0;
        iVar10 = *(int *)(iVar4 + 0x14);
        while( true ) {
          cVar1 = *(char *)(uVar9 * 0xc4 + iVar10 + 1);
          while (cVar1 != '\x01') {
            uVar9 = uVar9 + 1;
            if (uVar8 <= (uVar9 & 0xffff)) goto LAB_0c8c17aa;
            cVar1 = *(char *)(uVar9 * 0xc4 + iVar10 + 1);
          }
          *(undefined1 *)(piVar3 + 7) = 1;
          *(undefined1 *)(piVar3 + 8) = 0;
          func_0x0c596cf0(param_5,2);
          func_0x0c595e50(param_5,0xc8c1639,0,piVar3);
          uVar9 = uVar9 + 1;
          uVar8 = (uint)*(ushort *)(iVar4 + 0x10);
          if (uVar8 <= (uVar9 & 0xffff)) break;
          iVar10 = *(int *)(iVar4 + 0x14);
        }
      }
    }
LAB_0c8c17aa:
    FUN_0c8c132c(piVar3);
  }
  return piVar3;
}


