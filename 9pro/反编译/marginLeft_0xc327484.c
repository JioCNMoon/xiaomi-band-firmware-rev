// marginLeft @ 0xc327484  (thumb)

void marginLeft(char param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  code *unaff_r9;
  
  if (param_1 != '\0') {
    param_1 = param_1 + -1;
  }
  *(char *)(unaff_r4 + 0x10e) = param_1;
  if (param_4 != (code *)0x0) {
    (*param_4)();
  }
  (*unaff_r9)();
  uVar1 = func_0x0c46a190(31000,&UNK_0c3a8255);
  *(undefined4 *)(unaff_r5 + 4) = uVar1;
  return;
}


