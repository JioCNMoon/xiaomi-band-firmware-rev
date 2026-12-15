// FUN_0cb92b18 @ 0xcb92b18  (thumb)

void FUN_0cb92b18(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  
  while (iVar1 = FUN_0cb94fa8(param_1), iVar1 != 0) {
    FUN_0cb95374();
  }
  iVar1 = FUN_0cb94990(0,param_1);
  while (iVar1 != 0) {
    FUN_0cb94924();
    iVar1 = FUN_0cb94990(0,param_1);
  }
  do {
    iVar1 = FUN_0cb94a44(iVar1,*param_1);
    if (iVar1 == 0) {
      return;
    }
    while (((*(byte *)(iVar1 + 9) >> 4 != 6 || (-1 < (int)((uint)*(byte *)(iVar1 + 0x12) << 0x1f)))
           && (iVar2 = FUN_0cb94964(iVar1), iVar2 == 0))) {
      FUN_0cb94b4c(iVar1,param_1,0,0xc3);
      iVar1 = FUN_0cb94a44(0,*param_1);
      if (iVar1 == 0) {
        return;
      }
    }
  } while( true );
}


