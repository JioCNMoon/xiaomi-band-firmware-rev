// FUN_0c9fdc5c @ 0xc9fdc5c  (thumb)

undefined4
FUN_0c9fdc5c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 unaff_r8;
  undefined1 auStack_58 [64];
  
  if (param_1 == 0) {
    FUN_0c124180(0x2ccbd308,0x17c,0);
  }
  else {
    unaff_r8 = 0xffffffff;
    FUN_0c12a8bc(auStack_58,0x40,0x2ccbd29c,
       *(undefined4 *)((uint)**(byte **)(param_1 + 0x10) * 4 + 0x2cdc315c));
    iVar1 = FUN_0c9fde5c(auStack_58,param_2,param_4,param_3,0xffffffff,param_5,param_6);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_0c130d20(3,0x2ccbd384,0x2ccbd22c,0x2cdc30c8);
  return unaff_r8;
}


