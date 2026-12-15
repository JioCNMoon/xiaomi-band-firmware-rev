// FUN_0c5a2304 @ 0xc5a2304  (thumb)

uint FUN_0c5a2304(uint param_1)

{
  uint uVar1;
  undefined8 uVar2;
  int aiStack_28 [4];
  
  uVar2 = FUN_0c561a3c();
  uVar1 = uRam20104d2c;
  if (param_1 == 1) {
LAB_0c5a231e:
    if (bRam200d77a9 != param_1) goto LAB_0c5a2326;
  }
  else {
    if (param_1 != 0) {
      uVar1 = 0;
      goto LAB_0c5a231e;
    }
    uVar1 = uRam20104d30;
    if (bRam200d77a9 != 0) goto LAB_0c5a2326;
  }
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  FUN_0ca61a5c(2,aiStack_28);
  uVar1 = uVar1 + (aiStack_28[0] - iRam20104d4c);
LAB_0c5a2326:
  if ((int)((ulonglong)uVar2 >> 0x20) < (int)(uint)((uint)uVar2 < uVar1)) {
    uVar1 = (uint)uVar2;
  }
  return uVar1;
}


