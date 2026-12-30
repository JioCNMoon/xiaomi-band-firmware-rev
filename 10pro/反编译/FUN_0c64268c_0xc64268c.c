// FUN_0c64268c @ 0xc64268c  (thumb)

undefined4 FUN_0c64268c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [8];
  
  if (param_1 == 0) {
    return 5;
  }
  if (param_2 == 0) {
    return 5;
  }
  uVar1 = FUN_0c64b180();
  FUN_0c2ef5a0(uVar1,auStack_18);
  iVar2 = FUN_0c642ad8(auStack_18,param_1,param_2);
  if (iVar2 == 1) {
    uVar1 = 2;
  }
  else if (iVar2 == 2) {
    uVar1 = 9;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


