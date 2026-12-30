// FUN_0c916b06 @ 0xc916b06  (thumb)

void FUN_0c916b06(undefined4 param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar3;
  
  cVar1 = *(char *)(unaff_r7 + 0x28);
  if (param_3 == 0) {
    iVar3 = FUN_0c8d0350(param_1,100);
  }
  else {
    iVar3 = *param_2;
  }
  iVar2 = iVar3;
  if (cVar1 == '\0') {
    if (*(char *)(unaff_r6 + 0x259) == '\x01') {
      if (*(int *)(unaff_r6 + 0x25c) != 0) {
        iVar2 = func_0x0ca00e08(*(int *)(unaff_r6 + 0x25c),0,2);
      }
    }
    else if ((*(char *)(unaff_r6 + 0x259) == '\x02') && (*(int *)(unaff_r6 + 0x25c) != 0)) {
      iVar2 = func_0x0ca00e08(*(int *)(unaff_r6 + 0x25c),0);
    }
  }
  else if (cVar1 == '\x02') {
    if (((*(char *)(unaff_r6 + 0x259) == '\x01') || (*(char *)(unaff_r6 + 0x259) == '\x02')) &&
       (*(int *)(unaff_r6 + 0x25c) != 0)) {
      iVar2 = func_0x0ca00e08(*(int *)(unaff_r6 + 0x25c),0,2);
    }
    if (*unaff_r5 <= iVar2) {
      iVar2 = *unaff_r5;
    }
  }
  else {
    iVar2 = *unaff_r5;
  }
  *unaff_r4 = iVar3;
  *unaff_r5 = iVar2;
  return;
}


