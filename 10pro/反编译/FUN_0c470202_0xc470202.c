// FUN_0c470202 @ 0xc470202  (thumb)

void FUN_0c470202(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    cRam20111009 = *(char *)(*(int *)(param_1 + 0x18) + 8);
    if (cRam20111009 == '\0') {
      FUN_0c130d20(6,0x2cb9f8d4,0x2cb60da8,0x2cd22240,param_4);
    }
    else {
      FUN_0c130d20(6,0x2cb9f8bc,0x2cb60da8,0x2cd22240,param_4);
    }
    if ((uRam200d11cc != 0 || uRam200d11cc < (5 < uRam200d11c8)) && (cRam20111009 == '\0')) {
      FUN_0c130d20(6,0x2cb9f8ec,0x2cb60da8,0x2cd22240,param_4);
      return;
    }
    FUN_0c46fee0();
  }
  return;
}


