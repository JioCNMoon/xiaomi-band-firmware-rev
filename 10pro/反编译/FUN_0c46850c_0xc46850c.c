// FUN_0c46850c @ 0xc46850c  (thumb)

void FUN_0c46850c(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2cb887a0;
  }
  else if (*(int *)(param_1 + 0x1c) == 0) {
    uVar2 = 0x2cb9e04c;
  }
  else if (iRam20110f54 == 0) {
    uVar2 = 0x2cb9d8b8;
  }
  else {
    iVar1 = func_0x0c4c9050();
    if (iVar1 == 0) {
      uVar2 = 0x2cb98ef0;
    }
    else {
      if (*(int *)(iVar1 + 0x54) != 0) {
        FUN_0c46f510(*(undefined4 *)(param_1 + 0x1c),*(undefined1 *)(*(int *)(iVar1 + 0x54) + 0xd),
                     param_2);
        return;
      }
      uVar2 = 0x2cb9e068;
    }
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21d54,uVar2);
  return;
}


