// FUN_0c83b9c0 @ 0xc83b9c0  (thumb)

void FUN_0c83b9c0(void)

{
  int iVar1;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_164;
  undefined1 uStack_163;
  undefined1 uStack_162;
  undefined1 uStack_161;
  
  if ((iRam20115d50 != 0) && (*(int *)(iRam20115d50 + 0x60) != 0)) {
    iVar1 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310,0x2cdeed0c);
    }
    else {
      func_0x0c596e18(auStack_170,0,0x160);
      uStack_161 = 1;
      uStack_162 = 1;
      uStack_168 = 6;
      uStack_164 = 1;
      if (*(char *)(iVar1 + 9) == '\0') {
        uStack_161 = 2;
      }
      if (*(char *)(iVar1 + 8) == '\0') {
        uStack_163 = 1;
      }
      else {
        uStack_163 = 2;
      }
      auStack_170[0] = 0xc090a;
      FUN_0c8ee6ac(auStack_170,0);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdeed0c);
  return;
}


