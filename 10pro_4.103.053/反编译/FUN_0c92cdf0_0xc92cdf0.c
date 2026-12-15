// FUN_0c92cdf0 @ 0xc92cdf0  (thumb)

void FUN_0c92cdf0(undefined1 *param_1)

{
  int iVar1;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  FUN_0ca4ef40(0x1404,0,0x2ccdfc28,0x2ce0bad0);
  if (param_1[1] != '\0') {
    iVar1 = 0;
    do {
      FUN_0ca4ef40(0x1404,0,0x2ccdfc50,0x2ce0bad0,*param_1,iVar1,
                   *(undefined1 *)(*(int *)(param_1 + 8) + iVar1));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)(byte)param_1[1]);
  }
  uStack_4 = 0x2ce0bad0;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(0x1404,0,0x2ccdfc28,apuStack_24);
  }
  return;
}


