// FUN_0c7553a4 @ 0xc7553a4  (thumb)

void FUN_0c7553a4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((-1 < param_3) && (param_3 < iRam2010d388)) {
    iVar1 = param_3 * 0x18;
    if (*(char *)(iVar1 + 0x2010d3a0) == '\0') {
      FUN_0c5f7534(param_2,0,*(undefined4 *)(param_3 * 0x18 + 0x2010d38c),
                   *(undefined4 *)(iVar1 + 0x2010d390),0,*(undefined1 *)(iVar1 + 0x2010d398));
      iVar1 = FUN_0c5f7a38(param_2);
      if (iVar1 != 0) {
        func_0x0c5964a8(iVar1,&UNK_0c755419);
        func_0x0c595e50(iVar1,&UNK_0c755419,7,param_3);
        (*(code *)0x1c029345)(iVar1,4);
        return;
      }
    }
  }
  return;
}


