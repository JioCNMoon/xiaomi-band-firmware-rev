// FUN_0c77b48a @ 0xc77b48a  (thumb)

void FUN_0c77b48a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c77bc18(param_3);
  FUN_0c72a0f0(0x2cc83658,param_3,iVar1);
  if (iVar1 == 0) {
    FUN_0c77c2d8(3,0,param_3,5);
    return;
  }
  if ((*(uint *)(iVar1 + 8) & 0xff00) < 0x300) {
    FUN_0c77a168(iVar1);
    return;
  }
  FUN_0c77e200(iVar1,0);
  return;
}


