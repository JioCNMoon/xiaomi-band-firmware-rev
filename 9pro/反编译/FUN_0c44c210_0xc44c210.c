// FUN_0c44c210 @ 0xc44c210  (thumb)

void FUN_0c44c210(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,uint *param_5,
                 char *param_6,int param_7,char *param_8)

{
  int iVar1;
  
  if (param_7 != 0) {
    FUN_0c48d600(param_7);
  }
  FUN_0c068350(param_8,0x80,0x2c77109b,param_3 + -1,param_1,param_2);
  if (param_7 != 0) {
    FUN_0c48d600(0);
  }
  *param_5 = (uint)(*param_8 == '-');
  *param_6 = param_8[1];
  if (1 < param_3) {
    func_0x0c4349f0(param_6 + 1,param_8 + 3,param_3 + -1);
  }
  iVar1 = param_3 + 2;
  if (1 < param_3) {
    iVar1 = param_3 + 3;
  }
  param_6[param_3] = '\0';
  iVar1 = FUN_0c065b16(param_8 + iVar1);
  *param_4 = iVar1 + 1;
  return;
}


