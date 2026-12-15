// FUN_0c1aaef8 @ 0xc1aaef8  (thumb)

void FUN_0c1aaef8(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar1 = FUN_0c1a60a0(*(undefined4 *)(param_1 + 0x34),param_2,*(undefined4 *)(param_1 + 0x48),
                       *(undefined4 *)(param_1 + 4));
  if (param_3 != (int *)0x0) goto LAB_0c1aaf14;
  do {
    uVar1 = FUN_0c1a6450(*(undefined4 *)(param_1 + 0x34),3);
LAB_0c1aaf14:
    uVar6 = *(undefined4 *)(param_1 + 0x34);
    if ((int)param_3 - 0x122U < 4) {
      param_3 = *(int **)(param_1 + 0x3c);
      iVar5 = param_3[1];
      uVar4 = param_3[2];
      if (uVar4 < iVar5 + 1U) {
        if (0x7ffffffe < uVar4) {
          FUN_0c1aaef8(param_1,0x2cbbd2c4,0);
          return;
        }
        iVar2 = FUN_0c1acac8(uVar6,*param_3,uVar4,uVar4 << 1);
        iVar5 = param_3[1];
        param_3[2] = uVar4 << 1;
        *param_3 = iVar2;
      }
      param_3[1] = iVar5 + 1;
      *(undefined1 *)(*param_3 + iVar5) = 0;
      uVar3 = FUN_0c1adc20(*(undefined4 *)(param_1 + 0x34),0x2cbbe7a0,
                           **(undefined4 **)(param_1 + 0x3c));
    }
    else {
      uVar3 = FUN_0c1aae90(param_1,param_3);
    }
    FUN_0c1adc20(uVar6,0x2cbbd2e0,uVar1,uVar3);
  } while( true );
}


