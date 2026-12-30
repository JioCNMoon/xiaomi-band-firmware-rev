// FUN_0c393f28 @ 0xc393f28  (thumb)

undefined4 FUN_0c393f28(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x11) != '\0') {
    store_demo(*param_1,0x2ccdb8c0,0,0,5);
    param_1[0x30] = param_2;
    param_1[0x31] = param_3;
    uVar1 = FUN_0c360f94(*param_1,param_1,1000,0,1000,0,&UNK_0c453dc9,param_1,1);
    param_1[0x35] = uVar1;
    FUN_0c130d20(3,0x2cb76718,0x2cb71b50,1);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
    FUN_0c6018c4(param_1 + 1,1);
    return 0;
  }
  FUN_0c130d20(3,0x2cb76718,0x2cb71b50,0);
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  FUN_0c6018c4(param_1 + 1,0);
  return 1;
}


