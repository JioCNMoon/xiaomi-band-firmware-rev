// FUN_0ca229bc @ 0xca229bc  (thumb)

int FUN_0ca229bc(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  int *piVar9;
  int unaff_r8;
  int *unaff_r9;
  undefined8 uVar10;
  undefined4 in_stack_000000e8;
  int aiStack_64 [2];
  undefined4 uStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined1 auStack_28 [4];
  int *piStack_24;
  
  if (((param_1 == 0) || (unaff_r5 = param_2, param_2 == (int *)0x0)) ||
     (unaff_r4 = param_3, param_3 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0xdf9,0);
LAB_0ca22a94:
    *(uint *)(unaff_r4 + 8) = unaff_r5[7] | 0x8000;
    *(ushort *)(unaff_r4 + 0xc) = (ushort)*(byte *)(unaff_r5 + 0x16);
    iVar1 = unaff_r5[0x17];
  }
  else {
    piVar9 = *(int **)(param_1 + 0x20);
    if ((piVar9 == (int *)0x0) || (*piVar9 == 0)) {
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccf9c48,0xdfe);
LAB_0ca22ab2:
      *(uint *)(param_3 + 8) = uVar6 | 0xa000;
      *(ushort *)(param_3 + 0xc) = (ushort)*(byte *)(unaff_r5 + 0x16);
      iVar1 = unaff_r5[0x17];
    }
    else {
      unaff_r9 = piVar9 + 2;
      iVar1 = FUN_0ca42594(unaff_r9);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = func_0x0cbbb1f8(param_2);
      unaff_r8 = FUN_0ca22368(*piVar9,param_2,uVar2,&piStack_24);
      if (unaff_r8 < 0) goto LAB_0ca22a78;
      if (piStack_24 == (int *)0x0) {
        piVar7 = piStack_24;
        uVar10 = FUN_0ca3dfe4(0x2ccf9c48,0xe13);
        iVar3 = (int)((ulonglong)uVar10 >> 0x20);
        uStack_44 = 0;
        piStack_58 = piStack_24;
        uStack_5c = in_stack_000000e8;
        piStack_54 = piVar9;
        puStack_50 = auStack_28;
        iStack_4c = unaff_r8;
        piStack_48 = unaff_r9;
        iVar1 = FUN_0ca4eed4(iVar3,0x2f);
        if (iVar1 == 0) {
          iVar1 = *(int *)uVar10;
          iVar4 = FUN_0ca42594(iVar1);
          if (iVar4 < 0) {
            return iVar4;
          }
          *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + '\x01';
        }
        else {
          if (*(char *)(iVar1 + 1) == '\0') {
            return -0x15;
          }
          iVar3 = FUN_0ca22368(*(int *)uVar10,iVar3,iVar1 - iVar3,aiStack_64,0,0,0);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (*(char *)(aiStack_64[0] + 0x18) != '\0') {
            FUN_0ca22328(aiStack_64[0]);
            return -0x14;
          }
          iVar3 = iVar1 + 1;
          iVar1 = aiStack_64[0];
        }
        iVar4 = func_0x0cbbb1f8(iVar3);
        if ((iVar4 == 0) ||
           ((iVar8 = iVar4 + -1, *(char *)(iVar3 + iVar8) == '/' && (iVar4 = iVar8, iVar8 == 0)))) {
          iVar3 = -0x16;
        }
        else {
          iVar8 = 0;
          if (*(short *)(iVar1 + 0x58) != 0) {
            do {
              iVar5 = FUN_0ca4eea8(*(undefined4 *)(*(int *)(iVar1 + 0x5c) + iVar8 * 8 + 4),iVar3,
                                   iVar4);
              if ((iVar5 == 0) &&
                 (*(char *)(*(int *)(*(int *)(iVar1 + 0x5c) + iVar8 * 8 + 4) + iVar4) == '\0')) {
                if (iVar8 < (int)(uint)*(ushort *)(iVar1 + 0x58)) {
                  iVar3 = -0x11;
                  goto LAB_0ca22c16;
                }
                break;
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < (int)(uint)*(ushort *)(iVar1 + 0x58));
          }
          iVar4 = FUN_0ca58054(0x68);
          if (iVar4 == 0) {
            iVar3 = -0xc;
          }
          else {
            *(undefined4 *)(iVar4 + 0x1c) = 0x1ff;
            *(undefined2 *)(iVar4 + 0x18) = 0x101;
            *(undefined4 *)(iVar4 + 0x5c) = 0;
            *(undefined4 *)(iVar4 + 0x60) = 0;
            *(int *)(iVar4 + 0x20) = iVar1;
            *(undefined4 *)(iVar4 + 0x14) = 0;
            *(undefined1 *)(iVar4 + 0x58) = 1;
            FUN_0ca61a5c(1,iVar4 + 0x28);
            FUN_0ca61a5c(1,iVar4 + 0x38);
            FUN_0ca61a5c(1,iVar4 + 0x48);
            *(undefined4 *)(iVar4 + 0x10) = 0;
            FUN_0ca42574(iVar4);
            FUN_0ca42594(iVar4);
            iVar3 = FUN_0ca21a3c(iVar1,iVar4,iVar3);
            if (-1 < iVar3) {
              FUN_0ca61a5c(1,iVar1 + 0x38);
              FUN_0ca61a5c(1,iVar1 + 0x48);
              *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + -1;
              FUN_0ca42720(iVar1);
              *piVar7 = iVar4;
              return 0;
            }
            FUN_0ca4284c(iVar4);
            FUN_0ca57f88(iVar4);
          }
        }
LAB_0ca22c16:
        *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + -1;
        FUN_0ca42720(iVar1);
        return iVar3;
      }
      func_0x0cbbb510(param_3,0,0x68);
      unaff_r5 = piStack_24;
      if (*(byte *)(piStack_24 + 6) - 1 < 2) goto LAB_0ca22a94;
      uVar6 = piStack_24[7];
      if (*(byte *)(piStack_24 + 6) == 3) goto LAB_0ca22ab2;
      *(uint *)(param_3 + 8) = uVar6 | 0x4000;
      iVar1 = (uint)*(ushort *)(piStack_24 + 0x16) << 3;
    }
  }
  *(int *)(unaff_r4 + 0x20) = iVar1;
  *(uint *)(unaff_r4 + 0x60) = iVar1 + 0x1ffU >> 9;
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  *(undefined4 *)(unaff_r4 + 100) = 0;
  *(undefined2 *)(unaff_r4 + 0x58) = 0x200;
  iVar1 = unaff_r5[0xb];
  *(int *)(unaff_r4 + 0x28) = unaff_r5[10];
  *(int *)(unaff_r4 + 0x2c) = iVar1;
  iVar1 = unaff_r5[0xf];
  *(int *)(unaff_r4 + 0x38) = unaff_r5[0xe];
  *(int *)(unaff_r4 + 0x3c) = iVar1;
  iVar1 = unaff_r5[0x13];
  *(int *)(unaff_r4 + 0x48) = unaff_r5[0x12];
  *(int *)(unaff_r4 + 0x4c) = iVar1;
  FUN_0ca22328(unaff_r5);
LAB_0ca22a78:
  FUN_0ca42720(unaff_r9);
  return unaff_r8;
}


