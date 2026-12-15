// FUN_0c8d2650 @ 0xc8d2650  (thumb)

undefined4 FUN_0c8d2650(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff7d0);
    uVar1 = 0xffffffff;
  }
  else {
    uStack_14 = (undefined1)param_2;
    puStack_1c = param_1;
    uStack_18 = param_3;
    FUN_0c8cbe34(*param_1,param_2,0xc8d1e69,5,&puStack_1c);
    uVar1 = 0;
  }
  return uVar1;
}


