// FUN_0c3ba828 @ 0xc3ba828  (thumb)

int FUN_0c3ba828(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    *(int *)param_2 = param_2;
    *(int *)(param_2 + 4) = param_4;
    *(undefined4 *)(param_2 + 8) = unaff_r4;
    *(undefined4 *)(param_2 + 0xc) = unaff_r6;
    *(undefined4 *)(param_2 + 0x10) = unaff_r7;
    uVar2 = *(undefined4 *)(param_4 + 0x24);
    iVar1 = FUN_0c071170(8);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c69ca09,0x2c6d86f8,0x2c74c465,uVar2);
    }
    else {
      FUN_0c066740(iVar1,8);
    }
    return iVar1;
  }
  iVar1 = timeHourHigh();
  return iVar1;
}


