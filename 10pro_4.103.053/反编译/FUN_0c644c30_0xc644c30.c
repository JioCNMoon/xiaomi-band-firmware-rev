// FUN_0c644c30 @ 0xc644c30  (thumb)

void FUN_0c644c30(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [24];
  
  if (*(char *)(param_1 + 0x7f8) == '\0') {
    if (param_2 == 0) {
      iVar3 = *(int *)(param_1 + 0x85c);
      goto joined_r0x0c644dce;
    }
    iVar3 = *(int *)(param_1 + 0x860);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x7f9);
    if (cVar1 == '\x04') {
      return;
    }
    if (param_2 == 0) {
      func_0x0c5976a0(&UNK_0c6452e9,param_1);
      if (*(int *)(param_1 + 0x7e8) != 0) {
        FUN_0c8f7404();
        *(undefined4 *)(param_1 + 0x7e8) = 0;
      }
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x7ec));
      *(undefined4 *)(param_1 + 0x7ec) = 0;
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined1 *)(param_1 + 0x7fa) = 0;
      *(undefined4 *)(param_1 + 0x7fc) = 0;
      if ((((*(int *)(param_1 + 0x98) != 0) && (*(char *)(param_1 + 0x820) != '\0')) &&
          (*(char *)(param_1 + 0x821) == '\0')) &&
         (*(int *)(param_1 + 0x824) != *(int *)(param_1 + 0x828))) {
        uVar2 = *(undefined4 *)(param_1 + 0x81c);
        func_0x0c595e30(auStack_28,param_1 + 0x805,uVar2);
        *(undefined4 *)(param_1 + 0x828) = *(undefined4 *)(param_1 + 0x824);
        *(undefined1 *)(param_1 + 0x821) = 1;
        if (*(int *)(param_1 + 0x98) != 0) {
          FUN_0c644454(param_1,auStack_28,uVar2);
        }
        *(undefined1 *)(param_1 + 0x821) = 0;
      }
      *(undefined1 *)(param_1 + 0x7f9) = 0;
      *(undefined1 *)(param_1 + 0x804) = 0;
      *(undefined1 *)(param_1 + 0x850) = 0;
      FUN_0c6445e8(param_1);
      func_0x0c596508(param_1 + 0x29c,0);
      iVar3 = *(int *)(param_1 + 0x85c);
joined_r0x0c644dce:
      auStack_28[0] = 0;
      if (iVar3 != 0) {
        auStack_28[0] = 0;
        FUN_0c861bdc();
        *(undefined4 *)(param_1 + 0x85c) = 0;
      }
      if (*(int *)(param_1 + 0x860) == 0) {
        return;
      }
      FUN_0c861a7c();
      *(undefined4 *)(param_1 + 0x860) = 0;
      return;
    }
    if ((cVar1 == '\0') || (cVar1 == '\x05')) {
      func_0x0c5976a0(&UNK_0c6452e9,param_1);
      if (*(int *)(param_1 + 0x7e8) != 0) {
        FUN_0c8f7404();
        *(undefined4 *)(param_1 + 0x7e8) = 0;
      }
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x7ec));
      *(undefined4 *)(param_1 + 0x7ec) = 0;
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x800) = 0;
      *(undefined1 *)(param_1 + 0x804) = 0;
      *(undefined1 *)(param_1 + 0x850) = 0;
      *(undefined1 *)(param_1 + 0x7f9) = 1;
    }
    func_0x0c596508(param_1 + 0x29c,1);
    iVar3 = *(int *)(param_1 + 0x860);
  }
  if (iVar3 == 0) {
    auStack_28[0] = 0;
    uVar2 = FUN_0c861b68(0x2cc5309c,0xc6436c5,param_1);
    *(undefined4 *)(param_1 + 0x85c) = uVar2;
    uVar2 = FUN_0c8619e8(0x2cc5309c);
    iVar3 = *(int *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0x860) = uVar2;
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 100))(iVar3);
      iVar3 = *(int *)(param_1 + 0x98);
      if ((iVar3 != 0) && (*(code **)(iVar3 + 0x50) != (code *)0x0)) {
        (**(code **)(iVar3 + 0x50))(iVar3,auStack_28);
      }
    }
    func_0x0c596508(param_1 + 0x25c,auStack_28[0]);
  }
  return;
}


