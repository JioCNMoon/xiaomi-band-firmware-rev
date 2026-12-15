// miwear_sar_rcvr_handler @ 0xc742805  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint miwear_sar_rcvr_handler(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *_LAB_0c74286c;
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_LAB_0c742880,_LAB_0c74287c,_LAB_0c742878,_LAB_0c742874,_LAB_0c742870);
LAB_0c742858:
    if (param_2 == 1) {
      return 5;
    }
    if (1 < param_2) {
      param_2 = param_2 + -1;
      goto LAB_0c742838;
    }
  }
  else {
    if ((-1 < *(int *)(iVar2 + 0x14)) && (param_2 == *(int *)(iVar2 + 0x14))) {
      return 5;
    }
    if (*(undefined4 **)(iVar2 + 0x10) == (undefined4 *)0x0) goto LAB_0c742858;
    cVar1 = func_0x0c596428(**(undefined4 **)(iVar2 + 0x10));
    if (param_2 == cVar1 + 1) {
      return 5;
    }
    if (cVar1 + 1 < param_2) {
      param_2 = param_2 + -1;
    }
  }
  if (param_2 == -1) {
    return 5;
  }
LAB_0c742838:
  return param_2 + 1U & 0xff;
}


