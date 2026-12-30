// FUN_0c2f1434 @ 0xc2f1434  (thumb)

int FUN_0c2f1434(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2dc [12];
  int iStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2a0;
  undefined1 auStack_29c [644];
  
  func_0x0c4c8980(auStack_2dc,0,0x2c4);
  if ((param_1 != 0) && (*(int *)(param_1 + 0xa4) == 0)) {
    uVar2 = selected(1);
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
    iVar3 = FUN_0c2e96ec(uVar2,0,param_3);
    if (iVar3 == 0) {
      FUN_0c2e97f4(*(undefined4 *)(param_1 + 0xa4));
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    else {
      if (param_2 == 0) {
        uStack_2a0 = 0;
      }
      else {
        uStack_2a0 = func_0x0c4c85b0(param_2);
        FUN_0c130ab8(auStack_29c,param_2,0x40);
      }
      cVar1 = FUN_0c2ec47c(param_1,auStack_2dc,0xf2);
      if ((cVar1 == '\0') && (iStack_2d0 != 0 || iStack_2cc != 0)) {
        return iVar3;
      }
      FUN_0c2e97f4(*(undefined4 *)(param_1 + 0xa4));
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
  }
  return 0;
}


