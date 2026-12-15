// FUN_0ca22054 @ 0xca22054  (thumb)

int FUN_0ca22054(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int unaff_r5;
  int iVar11;
  int *unaff_r8;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_00000108;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_18;
  
  iVar11 = *(int *)(param_1 + 0x14);
  uStack_18 = param_4;
  if ((iVar11 == 0) || (unaff_r5 = param_2, param_2 == 0)) {
    piVar6 = (int *)0x0;
    iVar1 = FUN_0ca3dfe4(0x2ccf9c48,0x8ff);
    uStack_30 = in_stack_00000108;
    iStack_2c = unaff_r5;
    iStack_28 = iVar11;
    puStack_24 = &uStack_18;
    if ((iVar1 == 0) && (unaff_r8 = piVar6, piVar6 != (int *)0x0)) {
      piVar2 = (int *)FUN_0ca58054(0x1c);
      if (piVar2 != (int *)0x0) {
        iVar11 = FUN_0ca58054(0x60);
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0x1c) = 0x1ff;
          *(undefined4 *)(iVar11 + 0x14) = 0;
          *(undefined2 *)(iVar11 + 0x18) = 0;
          *(undefined4 *)(iVar11 + 0x20) = 0;
          *(undefined2 *)(iVar11 + 0x58) = 0;
          *(undefined4 *)(iVar11 + 0x5c) = 0;
          FUN_0ca61a5c(1,iVar11 + 0x28);
          FUN_0ca61a5c(1,iVar11 + 0x38);
          FUN_0ca61a5c(1,iVar11 + 0x48);
          *(undefined4 *)(iVar11 + 0x10) = 0;
          FUN_0ca42574(iVar11);
          piVar2[6] = 0;
          *piVar2 = iVar11;
          piVar2[1] = 0x2ccef414;
          FUN_0ca42574(piVar2 + 2);
          *piVar6 = (int)piVar2;
          return 0;
        }
        FUN_0ca57f88(piVar2);
      }
      return -0xc;
    }
    uVar4 = 0xca2216f;
    uVar13 = FUN_0ca3dfe4(0x2ccf9c48,0xa22,0);
    iVar1 = (int)((ulonglong)uVar13 >> 0x20);
    uStack_44 = in_stack_000000f0;
    puVar7 = &uStack_48;
    uStack_48 = param_4;
    iStack_40 = unaff_r5;
    iStack_3c = iVar11;
    puStack_38 = &uStack_30;
    uStack_34 = uVar4;
    if (iVar1 == 0) {
      FUN_0ca3dfe4(0x2ccf9c48,0x8b8,0);
    }
    else {
      iVar11 = *(int *)((int)uVar13 + 0x14);
      if (iVar11 != 0) {
        iVar3 = FUN_0ca42594(iVar11);
        if (-1 < iVar3) {
          func_0x0cbbb510(iVar1,0,0x68);
          if (*(byte *)(iVar11 + 0x18) - 1 < 2) {
            *(uint *)(iVar1 + 8) = *(uint *)(iVar11 + 0x1c) | 0x8000;
            *(ushort *)(iVar1 + 0xc) = (ushort)*(byte *)(iVar11 + 0x58);
            iVar3 = *(int *)(iVar11 + 0x5c);
          }
          else if (*(byte *)(iVar11 + 0x18) == 3) {
            *(uint *)(iVar1 + 8) = *(uint *)(iVar11 + 0x1c) | 0xa000;
            *(ushort *)(iVar1 + 0xc) = (ushort)*(byte *)(iVar11 + 0x58);
            iVar3 = *(int *)(iVar11 + 0x5c);
          }
          else {
            *(uint *)(iVar1 + 8) = *(uint *)(iVar11 + 0x1c) | 0x4000;
            iVar3 = (uint)*(ushort *)(iVar11 + 0x58) << 3;
          }
          *(int *)(iVar1 + 0x20) = iVar3;
          *(uint *)(iVar1 + 0x60) = iVar3 + 0x1ffU >> 9;
          *(undefined4 *)(iVar1 + 0x24) = 0;
          *(undefined2 *)(iVar1 + 0x58) = 0x200;
          *(undefined4 *)(iVar1 + 100) = 0;
          uVar4 = *(undefined4 *)(iVar11 + 0x2c);
          *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar11 + 0x28);
          *(undefined4 *)(iVar1 + 0x2c) = uVar4;
          uVar4 = *(undefined4 *)(iVar11 + 0x3c);
          *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar11 + 0x38);
          *(undefined4 *)(iVar1 + 0x3c) = uVar4;
          uVar4 = *(undefined4 *)(iVar11 + 0x4c);
          *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(iVar11 + 0x48);
          *(undefined4 *)(iVar1 + 0x4c) = uVar4;
          FUN_0ca42720(iVar11);
          iVar3 = 0;
        }
        return iVar3;
      }
    }
    uVar13 = FUN_0ca3dfe4(0x2ccf9c48,0x8bc,iVar11);
    iVar5 = (int)((ulonglong)uVar13 >> 0x20);
    iVar3 = (int)uVar13;
    iVar1 = func_0x0cbbb1f8(iVar5);
    if ((iVar1 == 0) ||
       ((iVar8 = iVar1 + -1, *(char *)(iVar5 + iVar8) == '/' && (iVar1 = iVar8, iVar8 == 0)))) {
      iVar11 = -0x16;
    }
    else {
      iVar8 = 0;
      if (*(short *)(iVar3 + 0x58) != 0) {
        do {
          iVar9 = *(int *)(iVar3 + 0x5c) + iVar8 * 8;
          iVar9 = FUN_0ca4eea8(*(undefined4 *)(iVar9 + 4),iVar5,iVar1,iVar9,in_stack_000000d8,
                               unaff_r5,iVar11,puVar7,unaff_r8);
          if ((iVar9 == 0) &&
             (iVar9 = *(int *)(*(int *)(iVar3 + 0x5c) + iVar8 * 8 + 4),
             *(char *)(iVar9 + iVar1) == '\0')) {
            uVar10 = (uint)*(ushort *)(iVar3 + 0x58);
            if (iVar8 < (int)uVar10) {
              if (iVar9 != 0) {
                FUN_0ca57f88();
                uVar10 = (uint)*(ushort *)(iVar3 + 0x58);
              }
              iVar11 = uVar10 - 1;
              if (iVar8 != iVar11) {
                puVar12 = (undefined4 *)(iVar8 * 8 + *(int *)(iVar3 + 0x5c));
                puVar7 = (undefined4 *)(*(int *)(iVar3 + 0x5c) + iVar11 * 8);
                uVar4 = puVar7[1];
                *puVar12 = *puVar7;
                puVar12[1] = uVar4;
              }
              *(short *)(iVar3 + 0x58) = (short)iVar11;
              return 0;
            }
            break;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(iVar3 + 0x58));
      }
      iVar11 = -2;
    }
    return iVar11;
  }
  iVar1 = FUN_0ca42594(iVar11);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(param_2 + 8);
    if ((param_3 & 8) != 0) {
      uVar4 = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)(param_2 + 0x28);
      *(undefined4 *)(iVar11 + 0x2c) = uVar4;
      *(undefined4 *)(iVar11 + 0x30) = 0;
    }
LAB_0ca22088:
    if ((param_3 & 0x10) != 0) goto LAB_0ca220a8;
  }
  else {
    if ((param_3 & 8) != 0) {
      uVar4 = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)(param_2 + 0x28);
      *(undefined4 *)(iVar11 + 0x2c) = uVar4;
      *(undefined4 *)(iVar11 + 0x30) = 0;
      goto LAB_0ca22088;
    }
    if ((param_3 & 0x10) == 0) goto LAB_0ca2209a;
LAB_0ca220a8:
    uVar4 = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(iVar11 + 0x38) = *(undefined4 *)(param_2 + 0x38);
    *(undefined4 *)(iVar11 + 0x3c) = uVar4;
    *(undefined4 *)(iVar11 + 0x40) = 0;
  }
  if ((param_3 & 0x19) != 0) {
    FUN_0ca61a5c(1,iVar11 + 0x48);
  }
LAB_0ca2209a:
  FUN_0ca42720(iVar11);
  return 0;
}


