// FUN_0c483c20 @ 0xc483c20  (thumb)

int FUN_0c483c20(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23900,0x2cb2f858);
    iVar2 = 0;
  }
  else if ((((param_2 == 0) || (uVar1 = FUN_0c9fe6fc(0x2cba5eb0,param_1), param_3 < uVar1)) ||
           (uVar1 == 0)) ||
          (uVar1 = FUN_0c9fe910(0x2cba5eb0,param_1,param_2,param_3), param_3 < uVar1)) {
    iVar2 = -1;
  }
  else {
    iVar2 = -(uint)(uVar1 == 0);
  }
  return iVar2;
}


