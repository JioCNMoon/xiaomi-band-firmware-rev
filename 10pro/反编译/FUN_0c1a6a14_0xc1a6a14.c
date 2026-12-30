// FUN_0c1a6a14 @ 0xc1a6a14  (thumb)

int FUN_0c1a6a14(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == (int *)0x0) {
    return -0x7100;
  }
  if (*param_1 != 0) {
    if (*(char *)(*param_1 + 4) == '\x01') {
      if (0x1b < param_1[1]) {
        param_1[2] = 3;
        if (param_1[0x39] == 0) {
          param_1[0x37] = 0x16;
          param_1[0x38] = 4;
          *(undefined1 *)param_1[0x36] = 0;
          iVar1 = FUN_0c1a32f8(param_1,1,1,0,param_4);
          return iVar1;
        }
        iVar1 = FUN_0c1a28c4();
        return iVar1;
      }
    }
    else {
      if (param_1[2] == 1) {
        iVar1 = FUN_0c1a6344();
        return iVar1;
      }
      if (0x1b < param_1[1]) {
        iVar1 = FUN_0c1a64d8();
        if (iVar1 == 0) {
          if ((*(char *)(*param_1 + 5) == '\x01') && (param_1[2] == 3)) {
            iVar1 = param_1[0x10];
            bVar2 = *(char *)(*param_1 + 4) == '\x01';
            if (bVar2) {
              *(undefined4 *)(iVar1 + 0x214) = 1;
            }
            if (!bVar2) {
              *(undefined4 *)(iVar1 + 0x218) = 1;
            }
          }
          param_1[1] = 0;
          param_1[2] = 1;
          iVar1 = FUN_0c1a6344(param_1);
        }
        return iVar1;
      }
    }
  }
  return -0x7100;
}


