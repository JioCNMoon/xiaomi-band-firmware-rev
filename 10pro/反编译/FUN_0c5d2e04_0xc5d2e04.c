// FUN_0c5d2e04 @ 0xc5d2e04  (thumb)

void FUN_0c5d2e04(void)

{
  undefined4 in_r3;
  int iVar1;
  int *unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  FUN_0c9d989c(unaff_r7 + 0x10,*unaff_r4);
  FUN_0c9d987c(unaff_r7 + 0x10,2);
  FUN_0c9d8dec(unaff_r7 + 0x10,1);
  FUN_0c9d8e34(unaff_r7 + 0x10,1);
  FUN_0c9d986c(unaff_r7 + 0x10);
  FUN_0c9d9a7c(unaff_r7 + 0x10,unaff_r7 + 4);
  FUN_0c9d8d44(unaff_r7 + 0x10,&UNK_0c6938bd);
  FUN_0c9d8d54(unaff_r7 + 0x10,&UNK_0c693b09);
  iVar1 = *unaff_r4;
  if (iVar1 == 0x430004) {
LAB_0c5d2eb0:
    FUN_0c9d8cfc(unaff_r7 + 0x10,1);
  }
  else {
    if (iVar1 == 0x430007) {
      FUN_0c9d8cc4(unaff_r7 + 0x10,&UNK_0c692d89);
      goto LAB_0c5d2eb0;
    }
    if (iVar1 != 0x430003) {
      iVar1 = unaff_r4[2];
      goto joined_r0x0c5d2eca;
    }
  }
  FUN_0c9d8dcc(unaff_r7 + 0x10,0xffffffff);
  iVar1 = unaff_r4[2];
joined_r0x0c5d2eca:
  if ((iVar1 == 4) && (iVar1 = FUN_0c4ba2a4(), iVar1 == 0)) {
    FUN_0c130d20(6,0x2cbf5670,0x2cbb23e4,0x2cd41ae0);
  }
  else {
    FUN_0c9d8e34(unaff_r7 + 0x10,1);
    iVar1 = FUN_0c9d8e7c(unaff_r7 + 0x10);
    if (iVar1 != 0) {
      return;
    }
    FUN_0c130d20(4,0x2cbf569c,0x2cbb23e4,0x2cd41ae0);
  }
  aod_alarm_cb();
  return;
}


