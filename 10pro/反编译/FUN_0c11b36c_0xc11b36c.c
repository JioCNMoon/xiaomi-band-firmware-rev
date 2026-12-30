// FUN_0c11b36c @ 0xc11b36c  (thumb)

int FUN_0c11b36c(int param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int *piVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_118 [256];
  
  if (param_1 == 0) {
    return 0;
  }
  pbVar5 = *(byte **)(param_1 + 0x1c);
  iVar7 = *(int *)(param_1 + 0x74);
  if (pbVar5 != (byte *)0x0) {
    iVar9 = *(int *)(pbVar5 + 8);
    *pbVar5 = *pbVar5 | 0x40;
    FUN_0c1215e4(pbVar5,0,1);
    if (*(int *)(iVar9 + 0x70) == 0) {
      FUN_0c11a9dc(pbVar5,0,0,0,0,0);
    }
    else {
      pbVar2 = pbVar5 + 0x88;
      if (pbVar2 == *(byte **)(pbVar5 + 0x88)) {
        iVar1 = *(int *)(iVar9 + 0xe2c);
        *(byte **)(iVar9 + 0xe2c) = pbVar2;
        *(int *)(pbVar5 + 0x8c) = iVar9 + 0xe2c;
        *(int *)(pbVar5 + 0x88) = iVar1;
        iVar9 = iRam200c8568;
        *(byte **)(iVar1 + 4) = pbVar2;
        if (iVar9 << 10 < 0) {
          FUN_0c130d20(6,0x2cb282b8,*(undefined4 *)(pbVar5 + 0x30));
        }
      }
    }
  }
  iVar9 = *(int *)(param_1 + 0x78);
  piVar6 = *(int **)(param_1 + 0x14);
  if (iVar9 == 4) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    piVar6[1] = (int)puVar3;
    *puVar3 = piVar6;
    *(int *)(param_1 + 0x14) = param_1 + 0x14;
    *(int *)(param_1 + 0x18) = param_1 + 0x14;
    iVar7 = FUN_0c118b88(param_1);
    return iVar7;
  }
  if (piVar6 != (int *)(param_1 + 0x14)) {
    piVar8 = piVar6 + -5;
    FUN_0c1184b0(piVar8,auStack_118,0x100);
    iVar7 = *piVar6;
    piVar4 = (int *)piVar6[1];
    iVar9 = piVar6[2];
    *(int **)(iVar7 + 4) = piVar4;
    *piVar4 = iVar7;
    *piVar6 = (int)piVar6;
    piVar6[1] = (int)piVar6;
    FUN_0c116c30(*(undefined4 *)(*(int *)(param_1 + 8) + 0xdc4),piVar8);
    iVar7 = FUN_0c118aa4(param_1,iVar9,auStack_118,0,0);
    if (iVar7 != 1) {
      return iVar7;
    }
    iVar7 = FUN_0c118b88(piVar8);
    return iVar7;
  }
  if (iVar7 == 0) {
    switch(iVar9) {
    case 1:
      iVar7 = FUN_0c11b070(param_1);
      break;
    case 2:
      mock_device_basic_info(*(undefined4 *)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x80) = 0;
      iVar7 = FUN_0c118b88(param_1);
      break;
    case 3:
      iVar7 = *(int *)(param_1 + 0x88);
      piVar6 = *(int **)(param_1 + 0x8c);
      *(int **)(iVar7 + 4) = piVar6;
      *piVar6 = iVar7;
      *(int *)(param_1 + 0x88) = param_1 + 0x88;
      *(int *)(param_1 + 0x8c) = param_1 + 0x88;
      if ((*(int *)(param_1 + 0x78) == 3) && (*(int *)(param_1 + 0x80) != param_1 + 0x80))
      goto LAB_0c11b47c;
    case 5:
      iVar7 = FUN_0c118b88(param_1);
      break;
    default:
      goto LAB_0c11b47c;
    }
  }
  else {
    if ((iVar9 != 3) || (*(int *)(param_1 + 0x80) == param_1 + 0x80)) {
      iVar7 = FUN_0c118aa4(param_1,*(undefined4 *)(*(int *)(param_1 + 8) + 0xdc4),0x2cb282e8,0,0);
      return iVar7;
    }
LAB_0c11b47c:
    iVar7 = 0;
  }
  return iVar7;
}


