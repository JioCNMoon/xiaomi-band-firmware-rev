// FUN_0ca22178 @ 0xca22178  (thumb)

int FUN_0ca22178(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_r6;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 in_stack_00000108;
  
  if (param_2 == 0) {
    FUN_0ca3dfe4(0x2ccf9c48,0x8b8,0);
  }
  else {
    unaff_r6 = *(int *)(param_1 + 0x14);
    if (unaff_r6 != 0) {
      iVar1 = FUN_0ca42594(unaff_r6);
      if (-1 < iVar1) {
        func_0x0cbbb510(param_2,0,0x68);
        if (*(byte *)(unaff_r6 + 0x18) - 1 < 2) {
          *(uint *)(param_2 + 8) = *(uint *)(unaff_r6 + 0x1c) | 0x8000;
          *(ushort *)(param_2 + 0xc) = (ushort)*(byte *)(unaff_r6 + 0x58);
          iVar1 = *(int *)(unaff_r6 + 0x5c);
        }
        else if (*(byte *)(unaff_r6 + 0x18) == 3) {
          *(uint *)(param_2 + 8) = *(uint *)(unaff_r6 + 0x1c) | 0xa000;
          *(ushort *)(param_2 + 0xc) = (ushort)*(byte *)(unaff_r6 + 0x58);
          iVar1 = *(int *)(unaff_r6 + 0x5c);
        }
        else {
          *(uint *)(param_2 + 8) = *(uint *)(unaff_r6 + 0x1c) | 0x4000;
          iVar1 = (uint)*(ushort *)(unaff_r6 + 0x58) << 3;
        }
        *(int *)(param_2 + 0x20) = iVar1;
        *(uint *)(param_2 + 0x60) = iVar1 + 0x1ffU >> 9;
        *(undefined4 *)(param_2 + 0x24) = 0;
        *(undefined2 *)(param_2 + 0x58) = 0x200;
        *(undefined4 *)(param_2 + 100) = 0;
        uVar5 = *(undefined4 *)(unaff_r6 + 0x2c);
        *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(unaff_r6 + 0x28);
        *(undefined4 *)(param_2 + 0x2c) = uVar5;
        uVar5 = *(undefined4 *)(unaff_r6 + 0x3c);
        *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(unaff_r6 + 0x38);
        *(undefined4 *)(param_2 + 0x3c) = uVar5;
        uVar5 = *(undefined4 *)(unaff_r6 + 0x4c);
        *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(unaff_r6 + 0x48);
        *(undefined4 *)(param_2 + 0x4c) = uVar5;
        FUN_0ca42720(unaff_r6);
        iVar1 = 0;
      }
      return iVar1;
    }
  }
  uVar10 = FUN_0ca3dfe4(0x2ccf9c48,0x8bc,unaff_r6);
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  iVar1 = func_0x0cbbb1f8(iVar3);
  if ((iVar1 == 0) ||
     ((iVar6 = iVar1 + -1, *(char *)(iVar3 + iVar6) == '/' && (iVar1 = iVar6, iVar6 == 0)))) {
    iVar1 = -0x16;
  }
  else {
    iVar6 = 0;
    if (*(short *)(iVar2 + 0x58) != 0) {
      do {
        iVar7 = *(int *)(iVar2 + 0x5c) + iVar6 * 8;
        iVar7 = FUN_0ca4eea8(*(undefined4 *)(iVar7 + 4),iVar3,iVar1,iVar7,in_stack_00000108);
        if ((iVar7 == 0) &&
           (iVar7 = *(int *)(*(int *)(iVar2 + 0x5c) + iVar6 * 8 + 4),
           *(char *)(iVar7 + iVar1) == '\0')) {
          uVar8 = (uint)*(ushort *)(iVar2 + 0x58);
          if (iVar6 < (int)uVar8) {
            if (iVar7 != 0) {
              FUN_0ca57f88();
              uVar8 = (uint)*(ushort *)(iVar2 + 0x58);
            }
            iVar1 = uVar8 - 1;
            if (iVar6 != iVar1) {
              puVar9 = (undefined4 *)(iVar6 * 8 + *(int *)(iVar2 + 0x5c));
              puVar4 = (undefined4 *)(*(int *)(iVar2 + 0x5c) + iVar1 * 8);
              uVar5 = puVar4[1];
              *puVar9 = *puVar4;
              puVar9[1] = uVar5;
            }
            *(short *)(iVar2 + 0x58) = (short)iVar1;
            return 0;
          }
          break;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(iVar2 + 0x58));
    }
    iVar1 = -2;
  }
  return iVar1;
}


