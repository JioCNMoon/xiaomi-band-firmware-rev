// FUN_0c239bde @ 0xc239bde  (FUN_0c3a2658)

undefined4 FUN_0c239bde(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  iVar1 = (**(code **)(*param_1 + 0x38))(param_1,param_2,3,0,auStack_14);
  if (iVar1 != 0) {
    auStack_14[0] = 0xffffffff;
  }
  return auStack_14[0];
}


