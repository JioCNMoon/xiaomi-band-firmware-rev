// FUN_0c1adf14 @ 0xc1adf14  (thumb)

void FUN_0c1adf14(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1[2] + 0x34);
  if (*(int *)(*param_1 + 0x28) != 0) goto LAB_0c1adf48;
  uVar2 = 0x2cbbd540;
  do {
    uVar2 = FUN_0c1adc20(uVar1,0x2cbbd564,param_3,param_2,uVar2);
    FUN_0c1ac7e8(param_1[2],uVar2);
LAB_0c1adf48:
    uVar2 = FUN_0c1adc20(uVar1,0x2cbbd550);
  } while( true );
}


