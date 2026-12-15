// FUN_0c1e7c80 @ 0xc1e7c80  (thumb)

undefined4
FUN_0c1e7c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined1 auStack_a4 [128];
  
  FUN_0ca760a4(auStack_a4);
  FUN_0ca760b8(auStack_a4,2,param_1,0x80);
  iVar1 = FUN_0ca76d7c(auStack_a4,param_7,param_2,param_3,param_4,param_5,param_6,param_8,param_9,
                       param_10);
  FUN_0ca76108(auStack_a4);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbd019c,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a258,iVar1);
  FUN_0ca42cbc(0x2cd0096c,param_1,0x10);
  FUN_0ca42cbc(0x2cbbd8a0,param_2,param_3);
  FUN_0ca42cbc(0x2cbc5a3c,param_4,param_5);
  FUN_0ca42cbc(0x2ccce8e8,param_6,param_7);
  FUN_0ca42cbc(0x2ccaa77c,param_9,param_10);
  return 1;
}


