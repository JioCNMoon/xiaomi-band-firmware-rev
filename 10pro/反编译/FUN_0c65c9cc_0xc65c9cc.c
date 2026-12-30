// FUN_0c65c9cc @ 0xc65c9cc  (thumb)

void FUN_0c65c9cc(int param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  int iVar1;
  int unaff_r8;
  char cVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if ((in_ZR || in_NG != in_OV) || (*(char *)(param_1 + param_3) != -0x7e)) {
    cVar2 = '\0';
    iVar1 = 0;
  }
  else {
    cVar2 = *(char *)(param_1 + unaff_r8 + 3);
    iVar1 = param_1 + unaff_r8 + 4;
    if (cVar2 == -0x7f) {
      cVar2 = *(char *)(param_1 + unaff_r8 + 4);
      iVar1 = unaff_r8 + 5 + param_1;
    }
  }
  if ((((puRam201278d4 != (undefined4 *)0x0) && ((code *)*puRam201278d4 != (code *)0x0)) &&
      ((*(code *)*puRam201278d4)(param_1 + 1,0x11), cVar2 == '\a')) &&
     (*(char *)(iVar1 + 4) == '\0')) {
    puRam201278d4 = (undefined4 *)0x0;
  }
  if (pcRam20127918 != (code *)0x0) {
    (*pcRam20127918)(*(int *)(unaff_r4 + 8) + 2);
  }
  return;
}


