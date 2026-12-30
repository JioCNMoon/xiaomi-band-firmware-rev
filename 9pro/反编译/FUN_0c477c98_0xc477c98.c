// FUN_0c477c98 @ 0xc477c98  (thumb)

int FUN_0c477c98(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_a0 [20];
  int iStack_8c;
  undefined1 auStack_80 [112];
  
  FUN_0c068350(auStack_80,0x70,0x2c5ea4cf,param_1,param_2);
  iVar1 = clearExcept(auStack_80,0);
  if (-1 < iVar1) {
    iVar2 = FUN_0c2fe1b4(iVar1,0xa80,auStack_a0);
    FUN_0c2fdba4(iVar1);
    if (-1 < iVar2) {
      return -(uint)(iStack_8c == 0);
    }
  }
  return -1;
}


