// FUN_0c57a5c4 @ 0xc57a5c4  (thumb)

void FUN_0c57a5c4(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  byte abStack_5c0 [1444];
  
  iVar10 = *(int *)(param_1 + 8);
  iVar11 = *(int *)(param_1 + 0xc);
  pbVar5 = abStack_5c0;
  if (piRam2010482c != piRam20104828) {
    uVar7 = 0;
    piVar9 = piRam20104828;
    do {
      uVar7 = uVar7 + 1;
      if ((iVar10 == *piVar9) && (iVar11 == piVar9[1])) {
        iVar8 = piVar9[2];
        if (iVar8 == 0) {
          FUN_0ca4ef40(6,0,0x2cc33d60,0x2cc31fd8);
          *(undefined1 *)(piVar9 + 8) = 1;
          return;
        }
        if ((uint)(iVar11 - iVar10) < 0x1c20) {
          FUN_0ca4ef40(6,0,0x2cc33d78,0x2cc31fd8,iVar10,iVar11 - iVar10);
          *(undefined1 *)(piVar9 + 8) = 1;
          return;
        }
        iVar3 = piVar9[6];
        iVar4 = piVar9[7];
        uVar7 = (uint)*(byte *)(piVar9 + 3);
        iVar6 = piVar9[1];
        FUN_0ca4ef40(6,0,0x2cc33da0,0x2cc31fd8,iVar10,iVar11,*piVar9,iVar6,iVar8,uVar7,iVar3,iVar4);
        *(short *)(param_1 + 0x1e) = (short)piVar9[2];
        *(char *)(param_1 + 0x28) = (char)piVar9[3];
        iVar11 = piVar9[2] * 0xc;
        iVar10 = FUN_0ca28b64(piVar9[4],pbVar5,iVar11,piVar9[7],piVar9[6],piVar9[7]);
        if (iVar11 - iVar10 == 0) {
          if (piVar9[2] != 0) {
            uVar7 = 0;
            cVar12 = '\0';
            do {
              iVar8 = *(int *)(pbVar5 + 4);
              iVar11 = *(int *)(pbVar5 + 8);
              bVar1 = *pbVar5;
              iVar10 = param_1 + uVar7 * 0xc;
              *(uint *)(iVar10 + 0x160) = (uint)bVar1;
              *(int *)(iVar10 + 0x164) = iVar8;
              *(int *)(iVar10 + 0x168) = iVar11;
              sVar2 = (short)((uint)((int)((ulonglong)(uint)(iVar11 - iVar8) * 0x88888889 >> 0x20)
                                    << 0xb) >> 0x10);
              switch((uint)bVar1) {
              case 0:
                cVar12 = cVar12 + '\x01';
                *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x20) + sVar2;
                break;
              case 1:
                *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + sVar2;
                break;
              case 2:
                *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + sVar2;
                break;
              case 3:
                *(short *)(param_1 + 0x26) = sVar2 + *(short *)(param_1 + 0x26);
              }
              uVar7 = uVar7 + 1;
              pbVar5 = pbVar5 + 0xc;
            } while (uVar7 < (uint)piVar9[2]);
            if ((*(char *)(param_1 + 0x28) == '\0') && (cVar12 != '\0')) {
              *(char *)(param_1 + 0x28) = cVar12;
            }
          }
          *(undefined1 *)(piVar9 + 8) = 1;
          return;
        }
        FUN_0ca4ef40(4,0,0x2cc33df8,0x2cc31fd8,*(undefined4 *)(param_1 + 8),iVar10,iVar11,iVar6,
                     iVar8,uVar7,iVar3,iVar4);
        return;
      }
      piVar9 = piVar9 + 10;
    } while (uVar7 < (uint)(((int)piRam2010482c - (int)piRam20104828 >> 3) * -0x33333333));
  }
  FUN_0ca4ef40(6,0,0x2cc33d3c,0x2cc31fd8,iVar10,iVar11);
  return;
}


