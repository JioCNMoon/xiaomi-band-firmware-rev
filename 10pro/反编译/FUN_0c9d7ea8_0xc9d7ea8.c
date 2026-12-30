// FUN_0c9d7ea8 @ 0xc9d7ea8  (thumb)

void FUN_0c9d7ea8(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  FUN_0c130d20(6,0x2ccb5304,0x2cb96930,0x2cdbf654,uVar1);
  func_0x0ca01010(0x200eb8dc,0x200eb8e8,param_1,1);
  if ((code *)param_1[0x24] == (code *)0x0) {
    FUN_0c130d20(6,0x2ccb5014,0x2cb96930,0x2cdbf638,uVar1);
  }
  else {
    (*(code *)param_1[0x24])(param_1,param_1[0x22],param_1[2]);
    uVar1 = *param_1;
    FUN_0c130d20(6,0x2ccb5030,0x2cb96930,0x2cdbf638,uVar1);
  }
  FUN_0c9d7820(param_1);
  FUN_0c9e1fcc(9,(*param_1 << 8) >> 0x18,*param_1 & 0xffff);
  if ((code *)param_1[0xd] == (code *)0x0) {
    FUN_0c130d20(6,0x2ccb5330,0x2cb96930,0x2cdbf75c,uVar1);
  }
  else {
    (*(code *)param_1[0xd])(param_1,param_1[1],param_1[2]);
    uVar1 = *param_1;
    FUN_0c130d20(6,0x2ccb5348,0x2cb96930,0x2cdbf75c,uVar1);
  }
  FUN_0c9e1fcc(10,(*param_1 << 8) >> 0x18,*param_1 & 0xffff);
  if ((code *)param_1[0xb] == (code *)0x0) {
    FUN_0c130d20(6,0x2ccb536c,0x2cb96930,0x2cdbf744,uVar1);
  }
  else {
    (*(code *)param_1[0xb])(param_1,param_1[1],param_1[2]);
    FUN_0c130d20(6,0x2ccb5388,0x2cb96930,0x2cdbf744,*param_1,(short)param_1[0x2a]);
    FUN_0c9b701c();
  }
  uVar1 = *param_1;
  FUN_0c130d20(6,0x2ccb51d0,0x2cb96930,0x2cdbf69c,uVar1);
  if (cRam20140123 == '\0') {
    FUN_0c9d7b58(param_1);
    return;
  }
  FUN_0c130d20(4,0x2ccb51a8,0x2cb96930,0x2cdbf69c,uVar1);
  return;
}


