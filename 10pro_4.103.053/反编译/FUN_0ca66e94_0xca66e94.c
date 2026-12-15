// FUN_0ca66e94 @ 0xca66e94  (thumb)

undefined4 FUN_0ca66e94(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0xffffffea;
  }
  else {
    if ((param_1 != 0) && (*(int *)(iRam200b8060 + 0x34) != param_1)) {
      iVar1 = FUN_0ca6682c();
      if (iVar1 == 0) {
        uVar2 = 0xfffffffd;
      }
      else {
        uVar2 = 0;
        *param_2 = *(undefined4 *)(iVar1 + 0x38);
      }
      FUN_0ca668c4();
      return uVar2;
    }
    uVar2 = 0;
    *param_2 = *(undefined4 *)(iRam200b8060 + 0x38);
  }
  return uVar2;
}


