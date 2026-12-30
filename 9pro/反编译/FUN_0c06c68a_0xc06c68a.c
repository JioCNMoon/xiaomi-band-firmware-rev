// FUN_0c06c68a @ 0xc06c68a  (thumb)

void FUN_0c06c68a(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  for (; param_1 != param_3; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    if (iVar1 - 0x41U < 0x1a) {
      iVar1 = iVar1 + 0x20;
    }
    *param_1 = iVar1;
  }
  return;
}


