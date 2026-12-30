// FUN_0c14d0d8 @ 0xc14d0d8  (thumb)

uint FUN_0c14d0d8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint auStack_1c [2];
  
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  iVar1 = FUN_0c14aa14(auStack_1c);
  if ((iVar1 == 0) || ((int)auStack_1c[0] < 0)) {
    auStack_1c[0] = FUN_0c14ce74(uVar2,param_2,1);
  }
  else {
    FUN_0c14bec8(uVar2,param_2);
    auStack_1c[0] = auStack_1c[0] | 0x80000000;
  }
  return auStack_1c[0];
}


