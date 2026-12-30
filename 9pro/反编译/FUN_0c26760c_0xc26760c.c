// FUN_0c26760c @ 0xc26760c  (thumb)

undefined4 FUN_0c26760c(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int *piStack_30;
  
  if (*param_2 == 0x2000003) {
    piVar2 = *(int **)(param_1 + 0x38);
    if (*piVar2 - 0x2c4U < 3) {
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_38 = 0xf000d;
      piStack_30 = piVar2;
      FUN_0c3ca7b4(auStack_3c);
    }
    else {
      FUN_0c2673d4(piVar2);
    }
    FUN_0c2605a4(3,1,0,0xe);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


