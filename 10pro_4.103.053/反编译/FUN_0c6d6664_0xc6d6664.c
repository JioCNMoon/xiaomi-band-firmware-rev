// FUN_0c6d6664 @ 0xc6d6664  (thumb)

void FUN_0c6d6664(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    return;
  }
  if (param_1 == 4) {
    if (param_2 != (byte *)0x0) {
      param_2 = (byte *)(uint)*param_2;
    }
    iVar1 = 0x60;
  }
  else {
    if (param_1 != 5) {
      return;
    }
    if (param_2 != (byte *)0x0) {
      param_2 = (byte *)(uint)*param_2;
    }
    iVar1 = 0x80;
  }
  (*(code *)0x1c065829)(param_3 + iVar1,param_2);
  return;
}


