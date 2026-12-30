// FUN_0c603374 @ 0xc603374  (thumb)

void FUN_0c603374(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = *param_2;
  if (bVar1 - 4 < 2) {
    iVar2 = FUN_0c603830();
    iVar3 = *(int *)(param_1 + 0xa4);
    iVar4 = *(int *)(iVar2 + 4);
    iVar2 = FUN_0c603830();
    if (iVar4 != *(int *)(iVar2 + 4)) {
      FUN_0c130d20(3,0x2cbc6870,0x2cc0356c,0x2cd46524,param_4);
      return;
    }
    iVar2 = bVar1 - 5;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    if (*(int *)(iVar3 + 0x48) == iVar2) {
      FUN_0c130d20(6,0x2cc037c4,0x2cc0356c,0x2cd46524,param_4);
      return;
    }
    *(int *)(iVar3 + 0x48) = iVar2;
    FUN_0c130d20(6,0x2cc037c4,0x2cc0356c,0x2cd46524,param_4);
    if (*(code **)(iVar3 + 8) == (code *)0x0) {
      FUN_0c130d20(4,0x2cc035d4,0x2cc0356c,0x2cd46524,param_4);
      return;
    }
    iVar2 = (**(code **)(iVar3 + 8))(iVar2,iVar4);
    if (iVar2 != 0) {
      FUN_0c130d20(4,0x2cc035f0,0x2cc0356c,0x2cd46524,param_4);
      return;
    }
  }
  return;
}


