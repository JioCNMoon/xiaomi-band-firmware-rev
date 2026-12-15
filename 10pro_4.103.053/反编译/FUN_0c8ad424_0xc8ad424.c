// FUN_0c8ad424 @ 0xc8ad424  (thumb)

undefined4 FUN_0c8ad424(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc5768,0x2cc66bd0,0x2cdfc604);
  }
  else {
    iVar1 = FUN_0c8d24dc(param_1,*param_2,&UNK_0c8ae4d9,param_2);
    if (-1 < iVar1) {
      param_3 = param_3 + -1;
      if (-1 < param_3) {
        do {
          iVar1 = FUN_0c8d24dc(param_1,param_3,&UNK_0c8ad6ed,param_2);
          param_3 = param_3 + -1;
          if (iVar1 < 0) {
            FUN_0ca4ef40(3,0,0x2ccc57c0,0x2cc66bd0,0x2cdfc604);
            return 0xffffffff;
          }
        } while (param_3 != -1);
      }
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccc578c,0x2cc66bd0,0x2cdfc604);
  }
  return 0xffffffff;
}


