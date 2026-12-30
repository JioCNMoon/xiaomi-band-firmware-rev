// FUN_0c4f7c0c @ 0xc4f7c0c  (thumb)

void FUN_0c4f7c0c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_58 [68];
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cbbe1ec,0x2cb7aa24,0x2cd2b8a4);
  }
  else {
    iVar1 = FUN_0c4f7b7a();
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cbbe20c,0x2cb7aa24,0x2cd2b8a4,param_1);
    }
    else {
      func_0x0c4c8980(auStack_58,0,0x40);
      FUN_0c12a8bc(auStack_58,0x40,0x2cb8cd9c,0x2cbbe230,param_1);
      FUN_0c31b204(auStack_58,param_2,8);
      FUN_0c130d20(6,0x2cbbe248,0x2cb7aa24,0x2cd2b8a4,auStack_58,param_1,*param_2,param_2[1]);
    }
  }
  return;
}


