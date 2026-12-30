// FUN_0c75e230 @ 0xc75e230  (thumb)

void FUN_0c75e230(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  
  while (iVar1 = FUN_0c760604(param_1), iVar1 != 0) {
    FUN_0c76097c();
  }
  iVar1 = FUN_0c760014(0,param_1);
  while (iVar1 != 0) {
    FUN_0c75ffa0();
    iVar1 = FUN_0c760014(0,param_1);
  }
  do {
    iVar1 = FUN_0c7600c8(iVar1,*param_1);
    if (iVar1 == 0) {
      return;
    }
    while (((*(byte *)(iVar1 + 9) >> 4 != 6 || (-1 < (int)((uint)*(byte *)(iVar1 + 0x12) << 0x1f)))
           && (iVar2 = FUN_0c75ffe8(iVar1), iVar2 == 0))) {
      FUN_0c7601c8(iVar1,param_1,0,0xc3);
      iVar1 = FUN_0c7600c8(0,*param_1);
      if (iVar1 == 0) {
        return;
      }
    }
  } while( true );
}


