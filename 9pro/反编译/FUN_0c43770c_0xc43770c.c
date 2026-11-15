//  @ 0xc43770c  (thumb)

void FUN_0c43770c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    func_0x0c068350(param_2,0x100,0x2c77db45,0x2c76ea69,param_1);
    for (iVar1 = func_0x0c434888(0x2c76ea69); iVar1 < 0x100; iVar1 = iVar1 + 1) {
      if (*(char *)(param_2 + iVar1) == '.') {
        *(undefined1 *)(param_2 + iVar1) = 0x5f;
      }
    }
    func_0x0c0665b6(param_2,0x2c6be998);
  }
  if (param_3 != 0) {
    func_0x0c068350(param_3,0x100,0x2c77db45,0x2c6a0396,param_1);
    for (iVar1 = func_0x0c434888(0x2c6a0396); iVar1 < 0x100; iVar1 = iVar1 + 1) {
      if (*(char *)(param_3 + iVar1) == '.') {
        *(undefined1 *)(param_3 + iVar1) = 0x5f;
      }
    }
    func_0x0c0665b6(param_3,0x2c6c4c42);
  }
  return;
}


