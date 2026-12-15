// FUN_0c13da24 @ 0xc13da24  (thumb)

void FUN_0c13da24(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_1c;
  
  FUN_0c13f238();
  func_0x0c195b3c(0);
  FUN_0c17d8b4(param_1);
  puVar5 = (undefined4 *)*param_1;
  puVar6 = (undefined4 *)*puVar5;
  if (puVar6 != (undefined4 *)0x0) {
    *param_1 = (int)puVar6;
    puVar8 = (undefined4 *)*puVar6;
    if (puVar8 != (undefined4 *)0x0) {
      *param_1 = (int)puVar8;
      piVar4 = (int *)*puVar8;
      if (piVar4 != (int *)0x0) {
        *param_1 = (int)piVar4;
        if (*piVar4 != 0) {
          *param_1 = *piVar4;
          piStack_1c = piVar4;
          FUN_0c13d8ac(puVar5,param_1);
          *param_1 = (int)piStack_1c;
          piVar4 = piStack_1c;
        }
        if ((code *)piVar4[1] != (code *)0x0) {
          (*(code *)piVar4[1])(puVar5,param_1);
        }
        *param_1 = (int)puVar8;
      }
      if ((code *)puVar8[1] != (code *)0x0) {
        (*(code *)puVar8[1])(puVar5,param_1);
      }
      *param_1 = (int)puVar6;
    }
    if ((code *)puVar6[1] != (code *)0x0) {
      (*(code *)puVar6[1])(puVar5,param_1);
    }
    *param_1 = (int)puVar5;
  }
  if ((code *)puVar5[1] != (code *)0x0) {
    (*(code *)puVar5[1])(puVar5,param_1);
  }
  func_0x0c195b3c(1);
  if ((*(ushort *)((int)param_1 + 0x32) & 0x3f0) != 0) {
    func_0x0c195eec(param_1,0xf0000,0xff);
    FUN_0c13f6c4(param_1);
  }
  iVar1 = FUN_0c13c2bc();
  if (iVar1 != 0) {
    for (piVar4 = (int *)*param_1; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if ((*(byte *)(piVar4 + 8) & 0xc) != 0) {
        if ((*(byte *)(piVar4 + 8) & 0xc) == 4) {
          FUN_0c13c428(iVar1,param_1);
        }
        break;
      }
    }
  }
  iVar1 = FUN_0c143f18(param_1);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c196174(iVar1,0x28,param_1);
  func_0x0c196174(iVar1,0x29,param_1);
  iVar1 = FUN_0c13e878();
  iVar9 = param_1[8];
  iVar7 = param_1[9];
  iVar11 = param_1[7];
  iVar10 = param_1[10];
  FUN_0c143e98(param_1);
  iVar2 = FUN_0c1454bc();
  if (iVar2 != 0) {
    iStack_30 = iVar11 - iVar1;
    iStack_2c = iVar9 - iVar1;
    iStack_28 = iVar7 + iVar1;
    iStack_24 = iVar1 + iVar10;
    iVar1 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar1 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar3 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar3,&iStack_30);
      return;
    }
  }
  return;
}


