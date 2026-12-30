// FUN_0c4fbb04 @ 0xc4fbb04  (thumb)

int FUN_0c4fbb04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = func_0x0c501328(param_1,0x10,param_3,param_4,param_4);
  iVar2 = (int)uVar1 / 2;
  if ((uVar1 & 1) != 0) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


