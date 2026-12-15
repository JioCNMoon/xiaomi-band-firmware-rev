// FUN_0c1d4974 @ 0xc1d4974  (thumb)

int FUN_0c1d4974(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_78 [96];
  undefined8 uStack_18;
  
  iVar1 = FUN_0c5428cc(param_1,0x2ccceadc);
  if (iVar1 == 0) {
    auStack_78[0] = 0;
  }
  else {
    FUN_0ca4ecfc(auStack_78,iVar1,0x60);
  }
  pcVar2 = (char *)FUN_0c5428cc(param_1,0x2cbc92c0);
  if (pcVar2 == (char *)0x0) {
    FUN_0ca46bb8(0x2cbc92c8);
    iVar1 = -0x16;
  }
  else {
    if (*pcVar2 == '~') {
      uVar4 = FUN_0ca48748(pcVar2 + 1,0);
      uStack_18 = CONCAT44(~(uint)((ulonglong)uVar4 >> 0x20),~(uint)uVar4);
    }
    else {
      uStack_18 = FUN_0ca48748(pcVar2,0);
    }
    iVar3 = FUN_0c5428cc(param_1,0x2cc1dbdc);
    iVar1 = 0x2cbc8b1c;
    if (iVar3 != 0) {
      iVar1 = iVar3;
    }
    iVar1 = FUN_0c544348(6,auStack_78,0x68,0,iVar1);
    if (iVar1 < 0) {
      FUN_0ca46bb8(0x2cbc92f4);
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


