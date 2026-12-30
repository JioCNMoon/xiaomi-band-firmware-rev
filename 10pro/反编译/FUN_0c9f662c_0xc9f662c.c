// FUN_0c9f662c @ 0xc9f662c  (thumb)

void FUN_0c9f662c(undefined1 *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  FUN_0c130d20(6,0x2ccbca90,0x2cbf5f50,0x2cdc24c0,*param_1);
  switch(*param_1) {
  case 2:
    FUN_0c9f5e54(param_1 + 4);
    return;
  case 3:
    FUN_0c9f6484(param_1 + 4);
    return;
  case 4:
    if (*(short *)(param_1 + 8) != 0) {
      FUN_0c130d20(4,0x2ccbcab4,0x2cbf5f50,0x2cdc2440,*(undefined4 *)(param_1 + 4),
                   (int)*(short *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    }
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar3 = func_0x0ca00a48(uVar6,0x2cbd8b00);
    if (iVar3 == 0) {
      sVar1 = *(short *)(param_1 + 8);
      for (iVar3 = iRam200eb94c; iVar3 != 0x200eb948; iVar3 = *(int *)(iVar3 + 4)) {
        iVar5 = func_0x0ca00a48(iVar3 + 0x48,uVar6);
        if ((iVar5 == 0) && (*(code **)(iVar3 + 0x8c) != (code *)0x0)) {
          (**(code **)(iVar3 + 0x8c))((int)sVar1);
        }
      }
    }
    else {
      iVar3 = FUN_0c9f5264(0x200eb970,uVar6);
      if (iVar3 != 0) {
        sVar1 = *(short *)(param_1 + 8);
        for (iVar5 = iRam200eb94c; iVar5 != 0x200eb948; iVar5 = *(int *)(iVar5 + 4)) {
          iVar2 = func_0x0ca00a48(iVar5 + 0x48,iVar3 + 8);
          if ((iVar2 == 0) && (*(code **)(iVar5 + 0x8c) != (code *)0x0)) {
            (**(code **)(iVar5 + 0x8c))((int)sVar1);
          }
        }
      }
    }
    break;
  default:
    FUN_0c130d20(3,0x2ccbcb14,0x2cbf5f50,0x2cdc24c0,*param_1);
    break;
  case 10:
    iVar3 = FUN_0c9f5264(0x200eb970,*(undefined4 *)(param_1 + 4));
    uVar7 = (uint)*(ushort *)(param_1 + 0xe);
    FUN_0c130d20(6,0x2ccbcae8,0x2cbf5f50,0x2cdc2424,*(undefined2 *)(param_1 + 10),uVar7);
    if (((iVar3 != 0) && (*(char *)(iVar3 + 0x1e0) != '\0')) && (*(int *)(param_1 + 0x10) != 0)) {
      FUN_0c130d20(6,0x2ccbcafc,0x2cbf5f50,0x2cdc2424,iVar3 + 0x1e4,uVar7);
      FUN_0c9f5630(iVar3 + 0x1e4,*(undefined4 *)(*(undefined2 **)(param_1 + 0x10) + 2),
                   **(undefined2 **)(param_1 + 0x10));
    }
    FUN_0c9f5754(0x200eb970);
    for (iVar3 = iRam200eb95c; iVar3 != 0x200eb958; iVar3 = *(int *)(iVar3 + 4)) {
      pcVar4 = *(code **)(iVar3 + 0x48);
      while (pcVar4 != (code *)0x0) {
        (*pcVar4)(uRam20141111,0x200eb970);
        iVar3 = *(int *)(iVar3 + 4);
        if (iVar3 == 0x200eb958) {
          return;
        }
        pcVar4 = *(code **)(iVar3 + 0x48);
      }
    }
    break;
  case 0xb:
    FUN_0c9f5a88(param_1 + 4);
    return;
  }
  return;
}


