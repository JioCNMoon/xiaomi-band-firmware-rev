// open_after_cb @ 0xc044958  (thumb)

undefined4 open_after_cb(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  
  if ((param_1 == 0) || (param_4 = *(int *)(param_1 + 0x10), param_4 == 0)) {
    param_3 = 0;
    func_0x0c064b8a(0x2c5da11d,0x377);
    param_2 = extraout_r1;
  }
  iVar2 = *(int *)(param_4 + 0x1c);
  if (param_3 == 0) {
    if (*(int *)(param_2 + 0x14) != 0) {
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
  }
  else {
    if (*(int *)(iVar2 + 4) != 0) {
      return 0xfffffff0;
    }
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = param_2;
    *(int **)(param_2 + 0x14) = piVar1;
    iVar2 = func_0x0c06f8b4(iVar2 + 0xc);
    if (iVar2 != 0) {
      func_0x0c2fa58c(piVar1,1,4);
    }
  }
  return 0;
}


