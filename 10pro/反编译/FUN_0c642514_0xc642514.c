// FUN_0c642514 @ 0xc642514  (thumb)

undefined4
FUN_0c642514(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined1 auStack_a4 [128];
  
  FUN_0c188df8(auStack_a4);
  FUN_0c188e08(auStack_a4,2,param_1,0x80);
  iVar1 = FUN_0c1898c0(auStack_a4,param_7,param_2,param_3,param_4,param_5,param_6,param_8,param_9,
                       param_10);
  FUN_0c188e54(auStack_a4);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c130d20(3,0x2cc10b64,0x2cc10980,0x2cd494c8,iVar1);
  FUN_0c648ec4();
  FUN_0c126d90(0x2cb2f858,param_1,0x10);
  FUN_0c126d90(0x2cc054cc,param_2,param_3);
  FUN_0c126d90(0x2cb2e78c,param_4,param_5);
  FUN_0c126d90(0x2ccbbbdc,param_6,param_7);
  FUN_0c126d90(0x2cbc78f0,param_9,param_10);
  return 1;
}


