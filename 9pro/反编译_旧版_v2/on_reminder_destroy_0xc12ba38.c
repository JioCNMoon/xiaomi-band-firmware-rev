// on_reminder_destroy @ 0xc12ba38  (thumb)

int on_reminder_destroy(undefined4 param_1,undefined4 *param_2,char *param_3,int param_4)

{
  int iVar1;
  
  if (*param_3 == '\x04') {
    (*pcRam200a19cc)(*param_2);
    *param_2 = 0;
  }
  if (*param_3 != '\0') {
    iVar1 = func_0x0c09b22c(param_2);
    if ((iVar1 != 0) && (param_4 == 0)) {
      param_4 = func_0x0c475bd8(param_1,param_2[6]);
    }
    *param_3 = '\0';
  }
  return param_4;
}


