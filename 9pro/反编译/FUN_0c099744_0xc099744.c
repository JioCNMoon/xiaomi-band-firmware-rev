// FUN_0c099744 @ 0xc099744  (thumb)

void FUN_0c099744(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0x1a] != 0) {
    if (param_1[0x19] != -4) {
      FUN_0c070790();
    }
    param_1[0x1a] = 0;
  }
  if ((0x21U >> (param_2 + 5U & 0xff) & 1) == 0) {
    *param_1 = 0;
  }
  param_1[0x19] = param_2;
  if ((param_3 != 0) && (param_2 != -4)) {
    iVar1 = func_0x0c434888(param_1[6]);
    iVar2 = func_0x0c434888(param_3);
    iVar1 = FUN_0c071170(iVar2 + iVar1 + 3);
    param_1[0x1a] = iVar1;
    if (iVar1 == 0) {
      param_1[0x19] = 0xfffffffc;
    }
    else {
      iVar2 = func_0x0c434888(param_1[6]);
      iVar3 = func_0x0c434888(param_3);
      FUN_0c068350(iVar1,iVar3 + iVar2 + 3,0x2c770311,param_1[6],0x2c657e06,param_3);
    }
  }
  return;
}


