// FUN_0c3efe24 @ 0xc3efe24  (thumb)

int FUN_0c3efe24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  int iStack_10;
  undefined4 uStack_c;
  
  iStack_10 = param_1 + 0x18;
  uStack_c = param_4;
  uVar2 = FUN_0c3efdc0(&iStack_10);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 == 0) {
    if (iVar1 == 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = FUN_0c3efdc0(&iStack_10);
  }
  return iVar1;
}


