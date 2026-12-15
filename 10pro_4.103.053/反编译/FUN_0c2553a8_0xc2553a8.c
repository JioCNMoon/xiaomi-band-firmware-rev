// FUN_0c2553a8 @ 0xc2553a8  (thumb)

undefined8 FUN_0c2553a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  int *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  
  iVar4 = *in_stack_00000004;
  iVar6 = in_stack_00000004[1];
  if ((iVar6 != -1) && ((in_stack_00000008 != 0 || (iVar6 - 2U < 2)))) {
    uVar2 = 0x2cbe2f54;
FUN_0c22687c:
    puStack_1c = &stack0xfffffff8;
    uVar9 = FUN_0c226198(param_1,4,uVar2);
    return uVar9;
  }
  while (iVar6 == -1) {
    if (*(ushort *)(iVar4 + 6) == uRam20101550) {
      piVar7 = *(int **)(iVar4 + 0x20);
      if (piVar7 == (int *)0x0) {
        return 0x600000000;
      }
      iVar4 = *piVar7;
      iVar6 = piVar7[1];
    }
    else {
      if (*(ushort *)(iVar4 + 6) != 0x29) {
        piVar7 = *(int **)(*(int *)(iVar4 + 0x10) + 0x2c);
        if (piVar7 == (int *)0x0) {
          return 0x200000000;
        }
        *piVar7 = *piVar7 + 1;
        return CONCAT44(0xffffffff,piVar7);
      }
      piVar7 = (int *)FUN_0c22c3a8(param_1,&uStack_20,iVar4,0xffffffff,0x61);
      if (piVar7 == (int *)0x0) {
        return 0x600000000;
      }
      if (puStack_1c != (undefined1 *)0x3) {
        uVar9 = FUN_0c2211e8(param_1,1,uStack_20,puStack_1c,piVar7[2],piVar7[3],1,piVar7);
        iVar6 = (int)((ulonglong)uVar9 >> 0x20);
        iVar4 = (int)uVar9;
        if (iVar6 == 6) {
          return uVar9;
        }
        if ((iVar6 == 2) || (iVar6 == -1)) {
          iVar3 = *piVar7;
          iVar5 = piVar7[1];
          iVar1 = iVar5 + 1;
          if (iVar1 == 0) {
            if (*(short *)(iVar3 + 6) == 0x29) {
              uVar11 = FUN_0c224910(param_1);
              iVar1 = (int)(uVar11 >> 0x20);
              if ((int)uVar11 < 0) goto LAB_0c254b76;
            }
            else {
              uVar11 = (ulonglong)CONCAT24(*(short *)(iVar3 + 6),(uint)*(byte *)(iVar3 + 5)) &
                       0xffffffff00000001;
            }
            iVar1 = (int)(uVar11 >> 0x20);
            if ((int)uVar11 != 0) {
              return uVar9;
            }
            iVar3 = *piVar7;
            iVar5 = piVar7[1];
          }
          uVar10 = FUN_0c254a28(param_1,iVar1,iVar3,iVar5);
          iVar1 = (int)((ulonglong)uVar10 >> 0x20);
          if (iVar1 == 6) {
LAB_0c254b76:
            FUN_0c214a60(param_1,iVar1,iVar4,iVar6);
            return 0x600000000;
          }
          if ((int)uVar10 == iVar4) {
            FUN_0c214a60(param_1,iVar1,iVar4,iVar1);
            return uVar9;
          }
          FUN_0c214a60(param_1,iVar1,(int)uVar10,iVar1);
        }
        FUN_0c214a60(param_1);
        uVar2 = 0x2cbe2d3c;
        goto FUN_0c22687c;
      }
      iVar4 = *piVar7;
      iVar6 = piVar7[1];
      puStack_1c = (undefined1 *)0x3;
    }
  }
  if (iVar6 + 0xbU < 0x12) {
    switch(iVar6) {
    case 0:
      goto LAB_0c254a52;
    case 1:
      piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x30);
      uVar8 = *(uint *)(*(int *)(param_1 + 0x28) + 0x34);
      break;
    case -8:
      piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x38);
      uVar8 = *(uint *)(*(int *)(param_1 + 0x28) + 0x3c);
      break;
    case -7:
      piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x28);
      uVar8 = *(uint *)(*(int *)(param_1 + 0x28) + 0x2c);
      break;
    default:
      return 0x200000000;
    }
  }
  else {
LAB_0c254a52:
    piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x20);
    uVar8 = *(uint *)(*(int *)(param_1 + 0x28) + 0x24);
  }
  if (0xfffffff4 < uVar8) {
    *piVar7 = *piVar7 + 1;
  }
  return CONCAT44(uVar8,piVar7);
}


