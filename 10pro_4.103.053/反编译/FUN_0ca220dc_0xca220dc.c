// FUN_0ca220dc @ 0xca220dc  (thumb)

int FUN_0ca220dc(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int unaff_r6;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined4 in_stack_000000f0;
  
  if ((param_1 == 0) && (param_3 != (int *)0x0)) {
    piVar1 = (int *)FUN_0ca58054(0x1c);
    if (piVar1 != (int *)0x0) {
      iVar2 = FUN_0ca58054(0x60);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x1c) = 0x1ff;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined2 *)(iVar2 + 0x18) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined2 *)(iVar2 + 0x58) = 0;
        *(undefined4 *)(iVar2 + 0x5c) = 0;
        FUN_0ca61a5c(1,iVar2 + 0x28);
        FUN_0ca61a5c(1,iVar2 + 0x38);
        FUN_0ca61a5c(1,iVar2 + 0x48);
        *(undefined4 *)(iVar2 + 0x10) = 0;
        FUN_0ca42574(iVar2);
        piVar1[6] = 0;
        *piVar1 = iVar2;
        piVar1[1] = 0x2ccef414;
        FUN_0ca42574(piVar1 + 2);
        *param_3 = (int)piVar1;
        return 0;
      }
      FUN_0ca57f88(piVar1);
    }
    return -0xc;
  }
  uVar11 = FUN_0ca3dfe4(0x2ccf9c48,0xa22,0);
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  if (iVar2 == 0) {
    FUN_0ca3dfe4(0x2ccf9c48,0x8b8,0);
  }
  else {
    unaff_r6 = *(int *)((int)uVar11 + 0x14);
    if (unaff_r6 != 0) {
      iVar3 = FUN_0ca42594(unaff_r6);
      if (-1 < iVar3) {
        func_0x0cbbb510(iVar2,0,0x68);
        if (*(byte *)(unaff_r6 + 0x18) - 1 < 2) {
          *(uint *)(iVar2 + 8) = *(uint *)(unaff_r6 + 0x1c) | 0x8000;
          *(ushort *)(iVar2 + 0xc) = (ushort)*(byte *)(unaff_r6 + 0x58);
          iVar3 = *(int *)(unaff_r6 + 0x5c);
        }
        else if (*(byte *)(unaff_r6 + 0x18) == 3) {
          *(uint *)(iVar2 + 8) = *(uint *)(unaff_r6 + 0x1c) | 0xa000;
          *(ushort *)(iVar2 + 0xc) = (ushort)*(byte *)(unaff_r6 + 0x58);
          iVar3 = *(int *)(unaff_r6 + 0x5c);
        }
        else {
          *(uint *)(iVar2 + 8) = *(uint *)(unaff_r6 + 0x1c) | 0x4000;
          iVar3 = (uint)*(ushort *)(unaff_r6 + 0x58) << 3;
        }
        *(int *)(iVar2 + 0x20) = iVar3;
        *(uint *)(iVar2 + 0x60) = iVar3 + 0x1ffU >> 9;
        *(undefined4 *)(iVar2 + 0x24) = 0;
        *(undefined2 *)(iVar2 + 0x58) = 0x200;
        *(undefined4 *)(iVar2 + 100) = 0;
        uVar6 = *(undefined4 *)(unaff_r6 + 0x2c);
        *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(unaff_r6 + 0x28);
        *(undefined4 *)(iVar2 + 0x2c) = uVar6;
        uVar6 = *(undefined4 *)(unaff_r6 + 0x3c);
        *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(unaff_r6 + 0x38);
        *(undefined4 *)(iVar2 + 0x3c) = uVar6;
        uVar6 = *(undefined4 *)(unaff_r6 + 0x4c);
        *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(unaff_r6 + 0x48);
        *(undefined4 *)(iVar2 + 0x4c) = uVar6;
        FUN_0ca42720(unaff_r6);
        iVar3 = 0;
      }
      return iVar3;
    }
  }
  uVar11 = FUN_0ca3dfe4(0x2ccf9c48,0x8bc,unaff_r6);
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  iVar2 = func_0x0cbbb1f8(iVar4);
  if ((iVar2 == 0) ||
     ((iVar7 = iVar2 + -1, *(char *)(iVar4 + iVar7) == '/' && (iVar2 = iVar7, iVar7 == 0)))) {
    iVar2 = -0x16;
  }
  else {
    iVar7 = 0;
    if (*(short *)(iVar3 + 0x58) != 0) {
      do {
        iVar8 = *(int *)(iVar3 + 0x5c) + iVar7 * 8;
        iVar8 = FUN_0ca4eea8(*(undefined4 *)(iVar8 + 4),iVar4,iVar2,iVar8,in_stack_000000f0);
        if ((iVar8 == 0) &&
           (iVar8 = *(int *)(*(int *)(iVar3 + 0x5c) + iVar7 * 8 + 4),
           *(char *)(iVar8 + iVar2) == '\0')) {
          uVar9 = (uint)*(ushort *)(iVar3 + 0x58);
          if (iVar7 < (int)uVar9) {
            if (iVar8 != 0) {
              FUN_0ca57f88();
              uVar9 = (uint)*(ushort *)(iVar3 + 0x58);
            }
            iVar2 = uVar9 - 1;
            if (iVar7 != iVar2) {
              puVar10 = (undefined4 *)(iVar7 * 8 + *(int *)(iVar3 + 0x5c));
              puVar5 = (undefined4 *)(*(int *)(iVar3 + 0x5c) + iVar2 * 8);
              uVar6 = puVar5[1];
              *puVar10 = *puVar5;
              puVar10[1] = uVar6;
            }
            *(short *)(iVar3 + 0x58) = (short)iVar2;
            return 0;
          }
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(ushort *)(iVar3 + 0x58));
    }
    iVar2 = -2;
  }
  return iVar2;
}


