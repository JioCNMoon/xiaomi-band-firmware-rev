// setUTCFullYear @ 0xc079b10  (thumb)

undefined4
setUTCFullYear(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
              undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 auStack_24 [2];
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = *(undefined4 *)(param_4 + 0x1c);
  auStack_24[0] = param_2;
  FUN_0c076d6a(auStack_1c[0],0x200b7930);
  uVar1 = FUN_0c0735ec(auStack_1c);
  FUN_0c06f082(auStack_1c);
  toISOString(param_1,param_6 + 0x10,auStack_24,param_3,param_5,uVar1);
  return auStack_24[0];
}


