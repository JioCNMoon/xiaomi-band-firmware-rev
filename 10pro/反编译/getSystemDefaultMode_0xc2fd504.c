// getSystemDefaultMode @ 0xc2fd504  (thumb)

void getSystemDefaultMode(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (param_1 == 1) goto LAB_0c2fd51a;
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb55c04,param_1);
    }
  }
  param_1 = 0;
LAB_0c2fd51a:
  find_phone(param_1);
  return;
}


