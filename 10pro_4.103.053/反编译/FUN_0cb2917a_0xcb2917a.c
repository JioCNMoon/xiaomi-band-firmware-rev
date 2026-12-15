// FUN_0cb2917a @ 0xcb2917a  (thumb)

int FUN_0cb2917a(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  for (; param_4 < param_3; param_4 = param_4 + 1) {
    iVar1 = 1;
    for (iVar2 = param_4; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar1 = iVar1 << 1;
    }
    param_1 = param_1 + iVar1;
  }
  return param_1;
}


