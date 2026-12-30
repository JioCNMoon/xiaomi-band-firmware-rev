// FUN_0c37fe88 @ 0xc37fe88  (FUN_0c3a2658)

void FUN_0c37fe88(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  func_0x0c130d20(6,0x2cb74a5c,0x2cb71b50,0x2cb7480c,uRam2010a790,*(undefined1 *)(param_1 + 0x30),
                  param_2);
  bVar1 = *(byte *)(param_1 + 0x30);
  *(char *)(param_1 + 0x30) = (char)param_2;
  if ((bVar1 & 4) == 0) {
    if (param_2 << 0x1d < 0) {
      uVar2 = func_0x0c360e9c(param_1,0x2cd1134c,bVar1 & 4,3);
      *(undefined4 *)(param_1 + 0x2c) = uVar2;
      func_0x0c3707bc(param_1,0x4208);
    }
    if ((bVar1 == 0) && (*(char *)(param_1 + 0x30) != '\0')) {
      store_demo(param_1,0x2cd1136c,0,0,0);
      return;
    }
  }
  return;
}


