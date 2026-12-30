// FUN_0c2a5c00 @ 0xc2a5c00  (thumb)

uint FUN_0c2a5c00(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + param_4) = 0;
    param_4 = param_4 + 1;
  }
  else {
    iVar1 = func_0x0c434888(param_3);
    uVar2 = param_4 + iVar1 + 1;
    if (uVar2 <= param_2) {
      func_0x0c4349f0(param_1 + param_4,param_3);
      param_4 = uVar2;
    }
  }
  return param_4;
}


