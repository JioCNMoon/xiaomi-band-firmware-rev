// FUN_0c5e6840 @ 0xc5e6840  (thumb)

void FUN_0c5e6840(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  
  *(char *)(param_4 + 0x13) = (char)unaff_r4;
  if (unaff_r4 != 0xbf) {
    *(undefined4 *)(*(int *)(unaff_r6 + 4) + 0x68) = param_2;
    FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43120,&UNK_0c5e6a80);
    uVar1 = FUN_0c5e0da0();
    FUN_0c5e104c(uVar1,0);
    return;
  }
  FUN_0c9d8d54(param_1,&UNK_0c6a6885);
  FUN_0c9d8cc4();
  FUN_0c9d8cfc();
  FUN_0c9d986c();
  FUN_0c9d8e7c();
  return;
}


