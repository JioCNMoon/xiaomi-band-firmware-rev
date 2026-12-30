// FUN_0c38403a @ 0xc38403a  (thumb)

void FUN_0c38403a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_0c41e888(param_2);
  uVar2 = FUN_0c38e5d0(param_1,uVar1);
  uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
  *(uint *)(param_1 + 0x60) = uVar2;
  FUN_0c469070(param_1 + 0x224,0x65,uVar2,0,param_4);
  return;
}


