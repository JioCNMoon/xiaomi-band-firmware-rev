// FUN_0c2802bc @ 0xc2802bc  (thumb)

undefined4
FUN_0c2802bc(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 0x24) = param_1;
    *(int *)(param_2 + 0x28) = param_9;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0xd8) = 0;
    *(undefined4 *)(param_2 + 0xec) = 0;
    *(undefined1 *)(param_2 + 4) = 6;
    *(undefined1 *)(param_2 + 0x20) = 3;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    if ((param_4 != 0) && (param_5 != 0)) {
      iVar1 = param_2 + 0x124;
      *(uint *)(param_2 + 0xe8) = param_5;
      *(int *)(param_2 + 0xec) = iVar1;
      *(undefined4 *)(param_2 + 0xdc) = param_3;
      if (4 < param_5) {
        iVar1 = FUN_0c27adf4(param_5 << 3);
        *(int *)(param_2 + 0xec) = iVar1;
        if (iVar1 == 0) {
          return 0xfffffff4;
        }
      }
      func_0x0c595e30(iVar1,param_4,param_5 << 3);
      *(undefined4 *)(param_2 + 0xf0) = param_7;
      *(undefined4 *)(param_2 + 0xf4) = param_8;
      if (param_9 != 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        FUN_0c27e320(param_1,param_2 + 0x110,1,0xc27f61d,0xc27f1c5);
        return 0;
      }
      FUN_0c27f61c(param_2 + 0x110);
      return *(undefined4 *)(param_2 + 0x2c);
    }
  }
  return 0xffffffea;
}


