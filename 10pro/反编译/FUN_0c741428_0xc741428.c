// FUN_0c741428 @ 0xc741428  (thumb)

void FUN_0c741428(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 uVar9;
  
  sVar1 = *(short *)(param_2 + 4);
  piVar8 = *(int **)*puRam2013bdbc;
  sVar2 = *(short *)(param_2 + 6);
  if (piVar8 != (int *)0x0) {
    if (param_1 == 0) {
      do {
        if ((short)piVar8[0x1d] == sVar1) {
          sVar4 = *(short *)((int)piVar8 + 0x76);
joined_r0x0c741460:
          if (sVar4 == sVar2) {
            if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
              uVar9 = 1;
            }
            else {
              uVar9 = 5;
            }
            uVar3 = *(undefined1 *)(param_2 + 1);
            iVar6 = FUN_0c72afbc(0xc,8);
            uVar5 = *(ushort *)(iVar6 + 2);
            *(undefined2 *)(iVar6 + 4 + (uint)uVar5) = 8;
            iVar7 = iVar6 + 4 + (uint)uVar5;
            *(undefined1 *)(iVar7 + 6) = 4;
            *(undefined1 *)(iVar7 + 3) = 0;
            *(undefined1 *)(iVar7 + 7) = 0;
            *(undefined1 *)(iVar7 + 2) = uVar9;
            *(undefined1 *)(iVar7 + 4) = 7;
            *(undefined1 *)(iVar7 + 5) = uVar3;
            *(undefined1 *)(iVar7 + 8) = *(undefined1 *)(param_2 + 4);
            *(undefined1 *)(iVar7 + 9) = *(undefined1 *)(param_2 + 5);
            *(undefined1 *)(iVar7 + 10) = *(undefined1 *)(param_2 + 6);
            *(undefined1 *)(iVar7 + 0xb) = *(undefined1 *)(param_2 + 7);
            FUN_0c73e4d0(iVar6,CONCAT22(sVar1,*(undefined2 *)(param_1 + 0x26)));
            FUN_0c741124(piVar8,0x40b);
            return;
          }
          break;
        }
        piVar8 = (int *)piVar8[-2];
      } while (piVar8 != (int *)0x0);
    }
    else {
      do {
        if ((*piVar8 == param_1) && ((short)piVar8[0x1d] == sVar1)) {
          sVar4 = *(short *)((int)piVar8 + 0x76);
          goto joined_r0x0c741460;
        }
        piVar8 = (int *)piVar8[-2];
      } while (piVar8 != (int *)0x0);
    }
  }
  if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
    uVar9 = 1;
  }
  else {
    uVar9 = 5;
  }
  uVar3 = *(undefined1 *)(param_2 + 1);
  iVar6 = FUN_0c72afbc(0xe,8);
  uVar5 = *(ushort *)(iVar6 + 2);
  *(undefined2 *)(iVar6 + 4 + (uint)uVar5) = 10;
  iVar7 = iVar6 + 4 + (uint)uVar5;
  *(char *)(iVar7 + 0xb) = (char)((ushort)sVar1 >> 8);
  *(undefined1 *)(iVar7 + 2) = uVar9;
  *(undefined1 *)(iVar7 + 4) = 1;
  *(undefined1 *)(iVar7 + 5) = uVar3;
  *(undefined1 *)(iVar7 + 6) = 6;
  *(undefined1 *)(iVar7 + 8) = 2;
  *(char *)(iVar7 + 10) = (char)sVar1;
  *(char *)(iVar7 + 0xd) = (char)((ushort)sVar2 >> 8);
  *(undefined1 *)(iVar7 + 3) = 0;
  *(undefined1 *)(iVar7 + 7) = 0;
  *(undefined1 *)(iVar7 + 9) = 0;
  *(char *)(iVar7 + 0xc) = (char)sVar2;
  FUN_0c73e4d0(iVar6,*(ushort *)(param_1 + 0x26) | 0x10000);
  return;
}


