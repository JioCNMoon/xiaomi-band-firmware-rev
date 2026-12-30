// FUN_0c329414 @ 0xc329414  (thumb)

void FUN_0c329414(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = *(int *)(*piRam200d513c + 0x30);
    while( true ) {
      if (iVar1 == 0) {
        while (iVar1 = FUN_0c32719c(0,param_1), iVar1 != 0) {
          FUN_0c3292b4();
        }
        while (iVar1 = FUN_0c3271c0(iVar1,*param_1), iVar1 != 0) {
          if (((*(byte *)(iVar1 + 9) >> 4 != 6) ||
              (-1 < (int)((uint)*(byte *)(iVar1 + 0x12) << 0x1f))) &&
             (iVar2 = marginTop(iVar1), iVar2 == 0)) {
            FUN_0c32934c(iVar1,param_1,0,0xc3);
            iVar1 = 0;
          }
        }
        return;
      }
      if (*(short *)(iVar1 + 8) == param_1[1]) break;
      iVar1 = *(int *)(iVar1 + -4);
    }
    swipeTo();
  } while( true );
}


