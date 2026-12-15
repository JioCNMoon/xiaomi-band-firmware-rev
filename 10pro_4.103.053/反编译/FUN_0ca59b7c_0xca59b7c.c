// FUN_0ca59b7c @ 0xca59b7c  (thumb)

int FUN_0ca59b7c(int param_1,uint param_2,int param_3)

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
      iVar1 = FUN_0ca5a18c(iVar2 + 0x38,auStack_118,&uStack_11c,0);
      if (iVar1 < 0) {
        if (iVar1 != -0x68) {
          return iVar1;
        }
        *(undefined1 *)(iVar2 + 0x37) = 5;
        *(byte *)(iVar2 + 0x30) = *(byte *)(iVar2 + 0x30) & 0x3f;
        if (uStack_11c == 0) {
          return -0x68;
        }
      }
      if (param_2 < uStack_11c) {
        FUN_0ca3dfe4(0x2ccfdfcc,0x150,0);
        return 0;
      }
      param_2 = param_2 - uStack_11c;
    } while (param_2 != 0);
  }
  return 0;
}


