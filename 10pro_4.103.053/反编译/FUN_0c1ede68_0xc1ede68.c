// FUN_0c1ede68 @ 0xc1ede68  (thumb)

short FUN_0c1ede68(undefined4 param_1,undefined4 *param_2,int param_3,char *param_4,short param_5)

{
  int iVar1;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined1 auStack_60 [64];
  
  iVar1 = param_3;
  FUN_0ca4ef40(6,0,0x2cbd1d8c,0x2cbcb8a4,0x2cbd1d24,0x2cd7b0d4,param_3);
  uRam200fe5f4 = *param_2;
  uRam200fe5f8 = *(undefined2 *)(param_2 + 1);
  if (((param_3 == 0x22) && (param_5 == 2)) && (*param_4 != '\0')) {
    FUN_0ca4ef40(6,0,0x2cbd1dac,0x2cbcb8a4,0x2cbd1d24,0x2cd7b0d4,iVar1);
    FUN_0ca4ef40(6,0,0x2cbd1dcc,0x2cbcb8a4,0x2cbd1d24,0x2cd7b0c0,1);
    auStack_6c[0] = 3;
    uStack_68 = 0;
    uStack_64 = 0x101;
    iVar1 = FUN_0c913260(0x1a,0x1c,auStack_6c,0xc,auStack_60,0x40);
    if (iVar1 != 0) {
      FUN_0c1dcc38(0xb,auStack_60,iVar1);
    }
  }
  return param_5;
}


