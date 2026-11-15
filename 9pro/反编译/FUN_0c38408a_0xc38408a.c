//  @ 0xc38408a  (thumb)

void FUN_0c38408a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  char in_CY;
  
  uVar1 = func_0x0c41e888(param_2);
  uVar2 = func_0x0c38e5d0(param_1,uVar1);
  uVar3 = (int)uVar2 >> 0x20 & 0x7fff;
  if (in_CY == '\0') {
    uVar3 = uVar2;
  }
  *(uint *)(param_1 + 0x68) = uVar3;
  func_0x0c469070(param_1 + 0x224,99,uVar3,0,param_4);
  return;
}


