// FUN_0c1053c4 @ 0xc1053c4  (thumb)

int FUN_0c1053c4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == 0) goto LAB_0c1053f6;
  uVar1 = FUN_0c0fffb8();
  do {
    for (iVar3 = 0; iVar2 = *(int *)(param_4 + iVar3 * 4), iVar2 != 0; iVar3 = iVar3 + 1) {
      iVar2 = func_0x0c434c78(iVar2,uVar1);
      if (iVar2 == 0) {
        return iVar3;
      }
    }
    uVar1 = FUN_0c108702(param_1,0x2c64b6b0);
    FUN_0c105334(param_1,param_2,uVar1);
LAB_0c1053f6:
    uVar1 = FUN_0c0fff94();
  } while( true );
}


