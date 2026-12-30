// FUN_0c6073ec @ 0xc6073ec  (thumb)

undefined4 FUN_0c6073ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = param_2;
    param_1[1] = param_3;
    *(undefined2 *)(param_1 + 3) = 1;
    param_1[4] = 0;
    FUN_0c129854(0x20125544);
    uStack_14 = 0x67;
    FUN_0c1298c8(0x20125544,&uStack_14);
    FUN_0c129a10(0x20125550,0x20125544,&UNK_0c6c7161,param_1);
    return 0;
  }
  return 0xffffffff;
}


