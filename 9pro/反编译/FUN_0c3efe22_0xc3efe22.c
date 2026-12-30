// FUN_0c3efe22 @ 0xc3efe22  (thumb)

int FUN_0c3efe22(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  int aiStack_10 [2];
  
  aiStack_10[0] = param_1 + 0x18;
  aiStack_10[1] = 0;
  uVar2 = FUN_0c3efdc0(aiStack_10);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 == 0) {
    if (iVar1 == 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = FUN_0c3efdc0(aiStack_10);
  }
  return iVar1;
}


