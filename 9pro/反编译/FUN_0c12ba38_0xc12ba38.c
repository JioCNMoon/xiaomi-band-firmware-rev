// FUN_0c12ba38 @ 0xc12ba38  (thumb)

int FUN_0c12ba38(undefined4 param_1,undefined4 *param_2,char *param_3,int param_4)

{
  int iVar1;
  
  if (*param_3 == '\x04') {
    (*pcRam200a19cc)(*param_2);
    *param_2 = 0;
  }
  if (*param_3 != '\0') {
    iVar1 = FUN_0c09b22c(param_2);
    if ((iVar1 != 0) && (param_4 == 0)) {
      param_4 = FUN_0c475bd8(param_1,param_2[6]);
    }
    *param_3 = '\0';
  }
  return param_4;
}


