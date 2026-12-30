// FUN_0c474294 @ 0xc474294  (thumb)

void FUN_0c474294(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(iRam200bfc6c + 0x1c);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0c1d97ec(2,0x2c68409c,0xbe,0x2c79ee2f,0x2c79b81e,param_1);
      return;
    }
    if (param_1 == puVar1) break;
    puVar1 = *(undefined4 **)((int)puVar1 + *(int *)(iRam200bfc6c + 0x18) + 4);
  }
  FUN_0c1d7ece(iRam200bfc6c + 0x18,param_1);
  FUN_0c1d97ec(4,0x2c68409c,0xb6,0x2c79ee2f,0x2c79b804,*param_1,param_1[1]);
  FUN_0c1d8498(*param_1);
  FUN_0c1d8498(param_1[1]);
  FUN_0c1d8498(param_1);
  return;
}


