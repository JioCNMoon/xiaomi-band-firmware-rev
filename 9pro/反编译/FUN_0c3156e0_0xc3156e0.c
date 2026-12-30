// FUN_0c3156e0 @ 0xc3156e0  (thumb)

void FUN_0c3156e0(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = param_2 + 1;
  iVar1 = FUN_0c42872c(param_2,6);
  if (iVar1 == 0) {
    iVar1 = FUN_0c06674e(param_2,param_1 + 0x74,6);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x7a) = 0;
      func_0x0c4349f0(param_1 + 0x74,param_2,6);
      if ((*(uint *)(param_1 + 0x8c) & 0x1000000) == 0) {
        *(undefined1 *)(param_1 + 0x6a) = 0;
        func_0x0c4349f0(param_1 + 100,param_2,6);
      }
    }
  }
  else {
    iVar1 = FUN_0c42872c(param_1 + 100,6);
    if (iVar1 != 0) {
      *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffffffdf;
      FUN_0c314288(param_1,1,0);
    }
  }
  return;
}


