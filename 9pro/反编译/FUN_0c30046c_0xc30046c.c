// FUN_0c30046c @ 0xc30046c  (thumb)

bool FUN_0c30046c(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *extraout_r1;
  
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == 0)) {
    FUN_0c064b8a(0x2c6f0c82,0xd5,0);
    param_2 = extraout_r1;
  }
  uVar1 = FUN_0c46a8cc(*param_2);
  FUN_0c2fd458(param_3,0x2c6f0c9a,param_1,uVar1);
  return *(uint *)(param_3 + 0xc) <= *(uint *)(param_3 + 0x14);
}


