// FUN_0c1f8348 @ 0xc1f8348  (thumb)

undefined8 FUN_0c1f8348(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_4 == -1) {
    if (*(ushort *)(param_3 + 6) == uRam20103388) {
      puVar8 = *(undefined4 **)(param_3 + 0x20);
      if (puVar8 == (undefined4 *)0x0) {
        return 0x600000000;
      }
      uVar9 = FUN_0c1f8348(param_1,0xffffffff,*puVar8,puVar8[1]);
      return uVar9;
    }
    if (*(ushort *)(param_3 + 6) != 0x29) {
      piVar7 = *(int **)(*(int *)(param_3 + 0x10) + 0x2c);
      if (piVar7 != (int *)0x0) {
        *piVar7 = *piVar7 + 1;
        return CONCAT44(0xffffffff,piVar7);
      }
LAB_0c1f83ba:
      return CONCAT44(2,piVar7);
    }
    uVar9 = FUN_0c1cfd74(param_1,&uStack_20,param_3,0xffffffff,0x61);
    piVar7 = (int *)uVar9;
    if (piVar7 == (int *)0x0) {
      return 0x600000000;
    }
    if (iStack_1c == 3) {
      uVar9 = FUN_0c1f8348(param_1,(int)((ulonglong)uVar9 >> 0x20),*piVar7,piVar7[1]);
      return uVar9;
    }
    uVar9 = FUN_0c1c48b8(param_1,1,uStack_20,iStack_1c,piVar7[2],piVar7[3],1,piVar7);
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    iVar1 = (int)uVar9;
    if (iVar2 == 6) {
      return uVar9;
    }
    if ((iVar2 == 2) || (iVar3 = iVar2, iVar2 == -1)) {
      iVar4 = *piVar7;
      iVar5 = piVar7[1];
      iVar3 = iVar5 + 1;
      if (iVar3 == 0) {
        if (*(short *)(iVar4 + 6) == 0x29) {
          uVar11 = FUN_0c1c8248(param_1);
          iVar3 = (int)(uVar11 >> 0x20);
          if ((int)uVar11 < 0) goto LAB_0c1f84a2;
        }
        else {
          uVar11 = (ulonglong)CONCAT24(*(short *)(iVar4 + 6),(uint)*(byte *)(iVar4 + 5)) &
                   0xffffffff00000001;
        }
        iVar3 = (int)(uVar11 >> 0x20);
        if ((int)uVar11 != 0) {
          return uVar9;
        }
        iVar4 = *piVar7;
        iVar5 = piVar7[1];
      }
      uVar10 = FUN_0c1f8348(param_1,iVar3,iVar4,iVar5);
      iVar3 = (int)((ulonglong)uVar10 >> 0x20);
      if (iVar3 == 6) {
LAB_0c1f84a2:
        FUN_0c1b8294(param_1,iVar3,iVar1,iVar2);
        return 0x600000000;
      }
      if ((int)uVar10 == iVar1) {
        FUN_0c1b8294(param_1,iVar3,iVar1,iVar3);
        return uVar9;
      }
      FUN_0c1b8294(param_1,iVar3,(int)uVar10,iVar3);
      iVar3 = extraout_r1;
    }
    FUN_0c1b8294(param_1,iVar3,iVar1,iVar2);
    uVar9 = ActResBP(param_1,0x2cb3b9a4);
    return uVar9;
  }
  if (param_4 + 0xbU < 0x12) {
    switch(param_4) {
    case 0:
      goto LAB_0c1f8372;
    case 1:
      piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x30);
      uVar6 = *(uint *)(*(int *)(param_1 + 0x28) + 0x34);
      break;
    case -8:
      piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x38);
      uVar6 = *(uint *)(*(int *)(param_1 + 0x28) + 0x3c);
      break;
    case -7:
      piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x28);
      uVar6 = *(uint *)(*(int *)(param_1 + 0x28) + 0x2c);
      break;
    default:
      piVar7 = (int *)0x0;
      goto LAB_0c1f83ba;
    }
  }
  else {
LAB_0c1f8372:
    piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x20);
    uVar6 = *(uint *)(*(int *)(param_1 + 0x28) + 0x24);
  }
  if (0xfffffff4 < uVar6) {
    *piVar7 = *piVar7 + 1;
  }
  return CONCAT44(uVar6,piVar7);
}


