// FUN_0c39e4c2 @ 0xc39e4c2  (thumb)

void FUN_0c39e4c2(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3b3db4(param_2);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0xc;
  }
  FUN_0c1bea14(*(undefined4 *)(param_1 + 0x240),uVar2);
  *(char *)(param_1 + 0x2ac) = (char)iVar1;
  return;
}


