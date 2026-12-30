// FUN_0c10d6e8 @ 0xc10d6e8  (thumb)

undefined4 FUN_0c10d6e8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_7c [112];
  
  if (param_2 == param_1) {
    uVar1 = 0;
  }
  else if (*(char *)(param_2 + 6) == '\0') {
    iVar2 = FUN_0c0f7e52(param_2,0,auStack_7c);
    if (iVar2 == 0) {
      iVar2 = FUN_0c0ffd04(param_2);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 2;
      }
    }
    else {
      uVar1 = 3;
    }
  }
  else if (*(char *)(param_2 + 6) == '\x01') {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


