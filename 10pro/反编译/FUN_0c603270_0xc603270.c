// FUN_0c603270 @ 0xc603270  (thumb)

void FUN_0c603270(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  int iVar6;
  
  iVar1 = *(int *)(unaff_r6 + 4);
  if (*(int *)(param_2 + 8) == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = (uint)(*(int *)(param_2 + 0x10) == 100) << 1;
  }
  iVar2 = FUN_0c603830();
  iVar1 = *(int *)(iVar1 + 0xa4);
  iVar2 = *(int *)(iVar2 + 0x78);
  if (*(int *)(iVar1 + 0x178) == 0) {
    iVar3 = FUN_0c603830();
    iVar4 = *(int *)(iVar3 + 0x78);
    iVar3 = 1;
  }
  else {
    iVar6 = *(int *)(iVar1 + 0x180);
    iVar3 = FUN_0c603830();
    iVar4 = *(int *)(iVar3 + 0x78);
    iVar3 = (uint)(iVar6 == 100) << 1;
  }
  if (iVar2 == iVar4) {
    if (iVar5 != iVar3) {
      if (iVar5 == 0) {
        *(undefined4 *)(iVar1 + 0x180) = 0;
        *(undefined4 *)(iVar1 + 0x178) = 1;
      }
      else if (iVar5 == 1) {
        *(undefined4 *)(iVar1 + 0x178) = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 0x178) = 1;
        *(undefined4 *)(iVar1 + 0x180) = 100;
      }
      iVar3 = iVar5;
      FUN_0c130d20(6,0x2cc0378c,0x2cc0356c,0x2cd465f0,iVar5);
      if (*(code **)(iVar1 + 0x18) == (code *)0x0) {
        FUN_0c130d20(4,0x2cc035d4,0x2cc0356c,0x2cd465f0,iVar3);
      }
      else {
        iVar1 = (**(code **)(iVar1 + 0x18))(iVar5,iVar2);
        if (iVar1 != 0) {
          FUN_0c130d20(4,0x2cc035f0,0x2cc0356c,0x2cd465f0,iVar3);
          return;
        }
      }
    }
    return;
  }
  FUN_0c130d20(4,0x2cc0376c,0x2cc0356c,0x2cd465f0);
  return;
}


