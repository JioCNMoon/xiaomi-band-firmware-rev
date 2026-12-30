// FUN_0c469aaa @ 0xc469aaa  (thumb)

int FUN_0c469aaa(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_c;
  
  uStack_c = param_1;
  iVar1 = FUN_0c15829c(&uStack_c,0);
  if (iVar1 == -0x33) {
    iVar1 = 1;
  }
  else if ((iVar1 == -0x31) && (iVar1 = FUN_0c15829c(&uStack_c,0), iVar1 != 0x2e)) {
    iVar1 = iVar1 + -0x28;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


