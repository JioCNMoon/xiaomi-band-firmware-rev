// FUN_0c61c130 @ 0xc61c130  (thumb)

undefined4 FUN_0c61c130(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = param_1 + -1;
    do {
      uVar1 = FUN_0ca48458();
      puVar2 = puVar2 + 1;
      *puVar2 = uVar1;
    } while (puVar2 != param_1 + param_2 + -1);
  }
  FUN_0ca4ef40(6,0,0x2cc4c3b8,0x2cc4bec8,0x2cdc6f10,param_1);
  FUN_0ca4ef40(6,0,0x2cc4c3d8,0x2cc4bec8,0x2cdc6f20,param_2,*param_1,param_1[1],
               param_1[param_2 + -2],param_1[param_2 + -1]);
  return 1;
}


