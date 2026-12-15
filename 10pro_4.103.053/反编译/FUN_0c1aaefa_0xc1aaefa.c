// FUN_0c1aaefa @ 0xc1aaefa  (thumb)

void FUN_0c1aaefa(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *unaff_r5;
  undefined4 uVar6;
  
  uVar1 = FUN_0c1a60a0(*(undefined4 *)(param_1 + 0x34),param_2,*(undefined4 *)(param_1 + 0x48),
                       *(undefined4 *)(param_1 + 4));
  if (unaff_r5 != (int *)0x0) goto LAB_0c1aaf14;
  do {
    uVar1 = FUN_0c1a6450(*(undefined4 *)(param_1 + 0x34),3);
LAB_0c1aaf14:
    uVar6 = *(undefined4 *)(param_1 + 0x34);
    if ((int)unaff_r5 - 0x122U < 4) {
      unaff_r5 = *(int **)(param_1 + 0x3c);
      iVar5 = unaff_r5[1];
      uVar4 = unaff_r5[2];
      if (uVar4 < iVar5 + 1U) {
        if (0x7ffffffe < uVar4) {
          FUN_0c1aaef8(param_1,0x2cbbd2c4,0);
          return;
        }
        iVar2 = FUN_0c1acac8(uVar6,*unaff_r5,uVar4,uVar4 << 1);
        iVar5 = unaff_r5[1];
        unaff_r5[2] = uVar4 << 1;
        *unaff_r5 = iVar2;
      }
      unaff_r5[1] = iVar5 + 1;
      *(undefined1 *)(*unaff_r5 + iVar5) = 0;
      uVar3 = FUN_0c1adc20(*(undefined4 *)(param_1 + 0x34),0x2cbbe7a0,
                           **(undefined4 **)(param_1 + 0x3c));
    }
    else {
      uVar3 = FUN_0c1aae90(param_1,unaff_r5);
    }
    FUN_0c1adc20(uVar6,0x2cbbd2e0,uVar1,uVar3);
  } while( true );
}


