// FUN_0c545c94 @ 0xc545c94  (thumb)

uint FUN_0c545c94(int param_1)

{
  int iVar1;
  undefined1 auStack_34 [8];
  int iStack_2c;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0c542e80(param_1,auStack_34);
  if (iVar1 == 0) {
    return 0;
  }
  return iStack_2c + 1U & 0xffff;
}


