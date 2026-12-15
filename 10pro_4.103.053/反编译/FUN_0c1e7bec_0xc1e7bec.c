// FUN_0c1e7bec @ 0xc1e7bec  (thumb)

undefined4
FUN_0c1e7bec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined1 auStack_94 [124];
  
  FUN_0ca760a4(auStack_94);
  FUN_0ca760b8(auStack_94,2,param_1,0x80);
  iVar1 = FUN_0ca76c74(auStack_94,param_7,param_2,param_3,param_4,param_5,param_6,param_8,param_9,
                       param_10);
  FUN_0ca76108(auStack_94);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbd0170,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a274,iVar1);
  return 1;
}


