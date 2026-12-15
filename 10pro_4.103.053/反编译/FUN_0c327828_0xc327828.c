// FUN_0c327828 @ 0xc327828  (thumb)

int FUN_0c327828(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar3 = param_1;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0xd0) != 0) {
      FUN_0c31c09c();
      *(undefined4 *)(param_2 + 0xd0) = 0;
    }
    *(undefined4 *)(param_2 + 0xcc) = param_3;
    iVar3 = FUN_0c31c068(param_1,param_3);
    *(int *)(param_2 + 0xd0) = iVar3;
    if (iVar3 == 0) {
      uVar5 = 0x2cbf7900;
      if (param_1 != 0) {
        if (cRam2cbf7900 == '#') {
          if (cRam2cbf7901 == ' ') {
            uVar5 = 0x2cbf7901;
          }
          else if (cRam2cbf7902 == ' ') {
            uVar5 = 0x2cbf7902;
          }
          else if (cRam2cbf7903 == ' ') {
            uVar5 = 0x2cbf7903;
          }
          else if (cRam2cbf7904 == ' ') {
            uVar5 = 0x2cbf7904;
          }
          else if (cRam2cbf7905 == ' ') {
            uVar5 = 0x2cbf7905;
          }
          else if (cRam2cbf7906 == ' ') {
            uVar5 = 0x2cbf7906;
          }
          else if (cRam2cbf7907 == ' ') {
            uVar5 = 0x2cbf7907;
          }
          else if (cRam2cbf7908 == ' ') {
            uVar5 = 0x2cbf7908;
          }
          else if (cRam2cbf7909 == ' ') {
            uVar5 = 0x2cbf7909;
          }
          else if (cRam2cbf790a == ' ') {
            uVar5 = 0x2cbf790a;
          }
          else if (cRam2cbf790b == ' ') {
            uVar5 = 0x2cbf790b;
          }
          else if (cRam2cbf790c == ' ') {
            uVar5 = 0x2cbf790c;
          }
          else if (cRam2cbf790d == ' ') {
            uVar5 = 0x2cbf790d;
          }
          else if (cRam2cbf790e == ' ') {
            uVar5 = 0x2cbf790e;
          }
          else {
            uVar5 = 0x2cbf790f;
          }
        }
        if (*(code **)(param_1 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar3 = (**(code **)(param_1 + 0x7c))(param_1,uVar5);
          return iVar3;
        }
      }
      uVar1 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar1,0x2cbf6854,uVar5);
      iVar2 = FUN_0ca47eb0(2);
      iVar3 = 10;
      FUN_0ca47e70(iVar2);
      iVar4 = FUN_0ca4773c(&stack0xffffffef,1,iVar2);
      if ((iVar4 < 1) ||
         (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 &&
          (iVar4 = FUN_0ca47954(iVar2), iVar4 < 0)))) {
        iVar3 = -1;
      }
      FUN_0ca47e80(iVar2);
      return iVar3;
    }
    *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x8000;
    if (0 < *(int *)(param_2 + 0xcc)) {
      iVar3 = func_0x0c595e30(iVar3,param_4);
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10000;
  }
  return iVar3;
}


