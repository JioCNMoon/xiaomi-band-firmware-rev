// FUN_0cb23eca @ 0xcb23eca  (thumb)

int FUN_0cb23eca(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = 0;
  iVar1 = FUN_0cb249ac(auStack_1c,0x110a,param_4);
  if (iVar1 == 0) {
    if (param_2 < 0) {
      param_2 = param_2 + 7;
    }
    iVar1 = FUN_0cb24ac0(auStack_1c[0],param_1,param_2 >> 3,param_3,0x10,param_5,param_6,param_7,
                         param_8);
    FUN_0cb255a6(auStack_1c);
  }
  return iVar1;
}


