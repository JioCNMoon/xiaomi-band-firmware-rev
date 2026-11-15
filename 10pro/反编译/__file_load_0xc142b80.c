// __file_load @ 0xc142b80  (FUN_0c3a2658)

int __file_load(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  int unaff_r5;
  
  iVar1 = func_0x0c145910();
  if (((iVar1 == 0) || (unaff_r5 = iVar1, *(int *)(iVar1 + 8) == 0)) ||
     (param_2 == (undefined4 *)0x0)) {
    iVar1 = func_0x0c124180(0x2cb2b708,0x56,0);
  }
  else if (param_2[1] != 0) goto LAB_0c142b98;
  param_2[1] = iVar1;
LAB_0c142b98:
  iVar1 = func_0x0c12a580(unaff_r5 + 0x78,*(undefined1 *)*param_2);
  if (iVar1 == 1) {
    if ((param_2[3] == 0) || (cVar2 = *(char *)*param_2, cVar2 == '\x11')) {
      iVar1 = func_0x0c148388(unaff_r5,(char *)*param_2);
      if (iVar1 < 0) {
        return iVar1;
      }
      param_2[3] = unaff_r5;
      cVar2 = *(char *)*param_2;
      if ((param_2[4] != 0) && (cVar2 != '\x11')) {
        return 1;
      }
    }
  }
  else {
    cVar2 = *(char *)*param_2;
  }
  iVar1 = func_0x0c12a580(unaff_r5 + 0x70,cVar2);
  if (((iVar1 == 0) && (param_2[4] == 0)) && (param_2[3] != unaff_r5)) {
    if (param_2[2] == 0) {
      param_2[2] = unaff_r5;
    }
    iVar1 = func_0x0c147f24(*(undefined4 *)(unaff_r5 + 8),*(undefined1 *)*param_2);
    if (iVar1 != 0) {
      iVar1 = func_0x0c148388(unaff_r5,*param_2);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = param_2[3];
      param_2[4] = unaff_r5;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  return 0;
}


