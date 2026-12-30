// FUN_0c9c763c @ 0xc9c763c  (thumb)

int * FUN_0c9c763c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    FUN_0c130d20(3,0x2ccb2544,0x2cb8991c,0x2cdbdb38);
  }
  else {
    if (cRam201400f4 == '\0') {
      cRam201400f4 = '\x01';
      iRam200eb8b8 = func_0x0ca011f8();
      iRam200eb8b8 = iRam200eb8b8 + 0x4d;
      iRam200eb8b4 = func_0x0ca011f8();
      iRam200eb8b4 = iRam200eb8b4 + 0x4d;
      iRam200eb8b0 = func_0x0ca011f8();
      iRam200eb8b0 = iRam200eb8b0 + 0x4d;
      iRam200eb8ac = func_0x0ca011f8();
      iRam200eb8ac = iRam200eb8ac + 0x4d;
      iRam200eb8a8 = func_0x0ca011f8();
      iRam200eb8a8 = iRam200eb8a8 + 0x4d;
      iRam200eb8a4 = func_0x0ca011f8();
      iRam200eb8a4 = iRam200eb8a4 + 0x4d;
      iRam200eb8a0 = func_0x0ca011f8();
      iRam200eb8a0 = iRam200eb8a0 + 0x4d;
      iRam200eb89c = func_0x0ca011f8();
      iRam200eb89c = iRam200eb89c + 0x4d;
      iRam200eb898 = func_0x0ca011f8();
      iRam200eb898 = iRam200eb898 + 0x4d;
      iRam200eb894 = func_0x0ca011f8();
      iRam200eb894 = iRam200eb894 + 0x4d;
      iRam200eb890 = func_0x0ca011f8();
      iRam200eb890 = iRam200eb890 + 0x4d;
      iRam200eb88c = func_0x0ca011f8();
      iRam200eb88c = iRam200eb88c + 0x4d;
      iRam200eb888 = func_0x0ca011f8();
      iRam200eb888 = iRam200eb888 + 0x4d;
      iRam200eb884 = func_0x0ca011f8();
      iRam200eb884 = iRam200eb884 + 0x4d;
    }
    piVar1 = (int *)report_screen_on_count_power_event(0x7c);
    if (piVar1 != (int *)0x0) {
      func_0x0ca00c08(piVar1 + 1,0,0x78);
      *(undefined2 *)(piVar1 + 0x19) = 0x100;
      *(undefined1 *)(piVar1 + 0x1c) = 8;
      *piVar1 = param_1;
      piVar1[0x17] = param_3;
      piVar1[0x18] = param_4;
      iVar2 = FUN_0c9c75c8(param_1);
      piVar1[0x11] = iVar2;
      iVar2 = FUN_0c9c75c8(*piVar1);
      piVar1[0x13] = iVar2;
      iVar2 = FUN_0c9c75c8(*piVar1);
      piVar1[0x14] = iVar2;
      FUN_0c130ab8(piVar1 + 1,param_2,0x40);
      return piVar1;
    }
    FUN_0c130d20(3,0x2ccb2568,0x2cb8991c,0x2cdbdb38);
  }
  return (int *)0x0;
}


