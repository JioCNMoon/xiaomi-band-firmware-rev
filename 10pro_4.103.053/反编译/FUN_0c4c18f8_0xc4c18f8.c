// FUN_0c4c18f8 @ 0xc4c18f8  (thumb)

undefined8 FUN_0c4c18f8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  
  if (param_4 == -1) {
    do {
      if (*(ushort *)(param_3 + 6) == uRam20101550) {
        piVar6 = *(int **)(param_3 + 0x20);
        if (piVar6 == (int *)0x0) {
          return 0x600000000;
        }
        param_3 = *piVar6;
        param_4 = piVar6[1];
      }
      else {
        if (*(ushort *)(param_3 + 6) != 0x29) {
          piVar6 = *(int **)(*(int *)(param_3 + 0x10) + 0x2c);
          if (piVar6 == (int *)0x0) {
            return 0x200000000;
          }
          *piVar6 = *piVar6 + 1;
          return CONCAT44(0xffffffff,piVar6);
        }
        piVar6 = (int *)FUN_0c22c3a8(param_1,&uStack_20,param_3,0xffffffff,0x61);
        if (piVar6 == (int *)0x0) {
          return 0x600000000;
        }
        if (puStack_1c != (undefined1 *)0x3) {
          uVar8 = FUN_0c2211e8(param_1,1,uStack_20,puStack_1c,piVar6[2],piVar6[3],1,piVar6);
          iVar2 = (int)((ulonglong)uVar8 >> 0x20);
          iVar1 = (int)uVar8;
          if (iVar2 == 6) {
            return uVar8;
          }
          if ((iVar2 == 2) || (iVar2 == -1)) {
            iVar4 = *piVar6;
            iVar5 = piVar6[1];
            iVar3 = iVar5 + 1;
            if (iVar3 == 0) {
              if (*(short *)(iVar4 + 6) == 0x29) {
                uVar10 = FUN_0c224910(param_1);
                iVar3 = (int)(uVar10 >> 0x20);
                if ((int)uVar10 < 0) goto LAB_0c254b76;
              }
              else {
                uVar10 = (ulonglong)CONCAT24(*(short *)(iVar4 + 6),(uint)*(byte *)(iVar4 + 5)) &
                         0xffffffff00000001;
              }
              iVar3 = (int)(uVar10 >> 0x20);
              if ((int)uVar10 != 0) {
                return uVar8;
              }
              iVar4 = *piVar6;
              iVar5 = piVar6[1];
            }
            uVar9 = FUN_0c254a28(param_1,iVar3,iVar4,iVar5);
            iVar3 = (int)((ulonglong)uVar9 >> 0x20);
            if (iVar3 == 6) {
LAB_0c254b76:
              FUN_0c214a60(param_1,iVar3,iVar1,iVar2);
              return 0x600000000;
            }
            if ((int)uVar9 == iVar1) {
              FUN_0c214a60(param_1,iVar3,iVar1,iVar3);
              return uVar8;
            }
            FUN_0c214a60(param_1,iVar3,(int)uVar9,iVar3);
          }
          FUN_0c214a60(param_1);
          puStack_1c = &stack0xfffffff8;
          uVar8 = FUN_0c226198(param_1,4,0x2cbe2d3c);
          return uVar8;
        }
        param_3 = *piVar6;
        param_4 = piVar6[1];
      }
    } while (param_4 == -1);
  }
  if (param_4 + 0xbU < 0x12) {
    switch(param_4) {
    case 0:
      goto LAB_0c254a52;
    case 1:
      piVar6 = *(int **)(*(int *)(param_1 + 0x28) + 0x30);
      uVar7 = *(uint *)(*(int *)(param_1 + 0x28) + 0x34);
      break;
    case -8:
      piVar6 = *(int **)(*(int *)(param_1 + 0x28) + 0x38);
      uVar7 = *(uint *)(*(int *)(param_1 + 0x28) + 0x3c);
      break;
    case -7:
      piVar6 = *(int **)(*(int *)(param_1 + 0x28) + 0x28);
      uVar7 = *(uint *)(*(int *)(param_1 + 0x28) + 0x2c);
      break;
    default:
      return 0x200000000;
    }
  }
  else {
LAB_0c254a52:
    piVar6 = *(int **)(*(int *)(param_1 + 0x28) + 0x20);
    uVar7 = *(uint *)(*(int *)(param_1 + 0x28) + 0x24);
  }
  if (0xfffffff4 < uVar7) {
    *piVar6 = *piVar6 + 1;
  }
  return CONCAT44(uVar7,piVar6);
}


