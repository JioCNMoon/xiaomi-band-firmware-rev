// FUN_0c64248c @ 0xc64248c  (thumb)

undefined4
FUN_0c64248c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined1 auStack_94 [124];
  
  FUN_0c188df8(auStack_94);
  FUN_0c188e08(auStack_94,2,param_1,0x80);
  iVar1 = FUN_0c1897d0(auStack_94,param_7,param_2,param_3,param_4,param_5,param_6,param_8,param_9,
                       param_10);
  FUN_0c188e54(auStack_94);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c130d20(3,0x2cc10b40,0x2cc10980,0x2cd494e4,iVar1);
  return 1;
}


