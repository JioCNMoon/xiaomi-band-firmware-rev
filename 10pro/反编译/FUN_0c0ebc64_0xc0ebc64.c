// FUN_0c0ebc64 @ 0xc0ebc64  (thumb)

undefined4 FUN_0c0ebc64(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x18) << 0x1f < 0) && (param_3 != 0)) {
    pcVar1 = (char *)(param_2 + -1);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 == '\x1f') {
        iVar2 = *(int *)(param_1 + 0xc) + 1;
        *(int *)(param_1 + 0xc) = iVar2;
        if (iVar2 < 1) {
          return 0;
        }
        FUN_0c14347c(0x2cb251e8,0x8b9,0x2cb2520c,0,param_4);
        return 0;
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      if ((0 < *(int *)(param_1 + 8)) && (*pcVar1 == '\x03')) {
        return 2;
      }
    } while (pcVar1 != (char *)(param_3 + param_2 + -1));
  }
  return 0;
}


