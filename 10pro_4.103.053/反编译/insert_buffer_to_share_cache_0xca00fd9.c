// insert_buffer_to_share_cache @ 0xca00fd9  (thumb)

int insert_buffer_to_share_cache(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  if (((param_1 == 0) || (*(undefined4 **)(param_1 + 0x14) == (undefined4 *)0x0)) ||
     ((pcVar3 = (code *)**(undefined4 **)(param_1 + 0x14), pcVar3 != (code *)0x0 &&
      (iVar1 = (*pcVar3)(), iVar1 != 0)))) {
    iVar1 = -0x13;
  }
  else {
    piVar2 = (int *)func_0x0ca58054(0x78);
    if (piVar2 == (int *)0x0) {
      iVar1 = -0xc;
    }
    else {
      *piVar2 = param_1;
      func_0x0ca42574(piVar2 + 2);
      iVar1 = func_0x0ca04034(piVar2,1);
      if (iVar1 != 0) {
        func_0x0ca67c64(piVar2 + 2);
        func_0x0ca57f88(piVar2);
        return iVar1;
      }
      *param_3 = piVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}


