// FUN_0c9b7030 @ 0xc9b7030  (thumb)

undefined4 FUN_0c9b7030(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2ccae328,0x2cb8991c,0x2cdbc828);
  }
  else {
    iVar1 = FUN_0c9d55b4(param_1,*param_2,&UNK_0ca78481,param_2);
    if (-1 < iVar1) {
      param_3 = param_3 + -1;
      if (-1 < param_3) {
        do {
          iVar1 = FUN_0c9d55b4(param_1,param_3,&UNK_0ca78291,param_2);
          param_3 = param_3 + -1;
          if (iVar1 < 0) {
            FUN_0c130d20(3,0x2ccae380,0x2cb8991c,0x2cdbc828);
            return 0xffffffff;
          }
        } while (param_3 != -1);
      }
      return 0;
    }
    FUN_0c130d20(3,0x2ccae34c,0x2cb8991c,0x2cdbc828);
  }
  return 0xffffffff;
}


