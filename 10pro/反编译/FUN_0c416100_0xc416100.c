// FUN_0c416100 @ 0xc416100  (thumb)

undefined4 FUN_0c416100(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = param_1 + -1;
    do {
      uVar1 = FUN_0c12c0e0();
      puVar2 = puVar2 + 1;
      *puVar2 = uVar1;
    } while (puVar2 != param_1 + param_2 + -1);
  }
  FUN_0c130d20(4,0x2cb8ee80,0x2cb8ec20,0x2cd1c480,param_1);
  FUN_0c130d20(4,0x2cb8eea0,0x2cb8ec20,0x2cd1c490,param_2,*param_1,param_1[1],param_1[param_2 + -2],
               param_1[param_2 + -1]);
  return 1;
}


