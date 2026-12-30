// FUN_0c37ff1c @ 0xc37ff1c  (thumb)

void FUN_0c37ff1c(int param_1,uint param_2)

{
  byte bVar1;
  
  FUN_0c130d20(6,0x2cb74a7c,0x2cb71b50,0x2cb7480c,uRam2010a790,*(undefined1 *)(param_1 + 0x30),
               param_2);
  bVar1 = *(byte *)(param_1 + 0x30);
  *(char *)(param_1 + 0x30) = (char)param_2;
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    if ((param_2 & 4) != 0) {
      return;
    }
    FUN_0c3707dc(param_1,0x4208);
    if (*(int *)(param_1 + 0x2c) < 0) {
      param_2 = (uint)*(byte *)(param_1 + 0x30);
    }
    else {
      talkback(param_1,0x2cd1134c,0);
      param_2 = (uint)*(byte *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    }
  }
  else if (bVar1 == 0) {
    return;
  }
  if (param_2 != 0) {
    return;
  }
  FUN_0c360e74(param_1,0x2cd1136c,0,0);
  return;
}


