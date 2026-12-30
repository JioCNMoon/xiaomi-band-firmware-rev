// FUN_0c13ad24 @ 0xc13ad24  (thumb)

int FUN_0c13ad24(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uStack_11c;
  undefined1 auStack_118 [256];
  
  if (param_3 << 0x1e < 0) {
    return 0;
  }
  if (param_2 != 0) {
    do {
      uStack_11c = param_2;
      if (0xff < param_2) {
        uStack_11c = 0x100;
      }
      iVar2 = *(int *)(param_1 + 4);
      iVar1 = FUN_0c13b334(iVar2 + 0x30,auStack_118,&uStack_11c,0);
      if (iVar1 < 0) {
        if (iVar1 != -0x68) {
          return iVar1;
        }
        *(undefined1 *)(iVar2 + 0x2b) = 5;
        *(byte *)(iVar2 + 0x24) = *(byte *)(iVar2 + 0x24) & 0x3f;
        if (uStack_11c == 0) {
          return -0x68;
        }
      }
      if (param_2 < uStack_11c) {
        FUN_0c124180(0x2cb2ad44,0x151,0);
        return 0;
      }
      param_2 = param_2 - uStack_11c;
    } while (param_2 != 0);
  }
  return 0;
}


