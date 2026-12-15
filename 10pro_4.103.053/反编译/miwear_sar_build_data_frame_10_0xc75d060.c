// miwear_sar_build_data_frame_10 @ 0xc75d060  (thumb)

void miwear_sar_build_data_frame_10(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  if ((-1 < param_3) && (param_3 < iRam2010d774)) {
    iVar1 = param_3 * 0x1c;
    if (*(char *)(iVar1 + 0x2010d78c) == '\0') {
      uVar2 = *(undefined4 *)(param_3 * 0x1c + 0x2010d778);
      if (*(int *)(iVar1 + 0x2010d780) == 1) {
        FUN_0c5f7534(param_2,0,uVar2,*(undefined4 *)(iVar1 + 0x2010d77c),0,
                     *(undefined1 *)(iVar1 + 0x2010d784));
        param_2 = FUN_0c5f7a38(param_2);
        if (param_2 == 0) {
          return;
        }
      }
      else {
        FUN_0c5f7534(param_2,0,uVar2,*(undefined4 *)(iVar1 + 0x2010d77c),0,0);
        func_0x0c596708(param_2,*(undefined1 *)(iVar1 + 0x2010d790),0);
      }
      func_0x0c5964a8(param_2,&UNK_0c75d105);
      func_0x0c595e50(param_2,&UNK_0c75d105,7,param_3);
      (*(code *)0x1c029345)(param_2,4);
      return;
    }
  }
  return;
}


