// FUN_0c31b824 @ 0xc31b824  (thumb)

undefined4 FUN_0c31b824(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_11;
  
  if (param_1 != 0) {
    if (*param_2 == '#') {
      if (param_2[1] == ' ') {
        param_2 = param_2 + 1;
      }
      else if (param_2[2] == ' ') {
        param_2 = param_2 + 2;
      }
      else if (param_2[3] == ' ') {
        param_2 = param_2 + 3;
      }
      else if (param_2[4] == ' ') {
        param_2 = param_2 + 4;
      }
      else if (param_2[5] == ' ') {
        param_2 = param_2 + 5;
      }
      else if (param_2[6] == ' ') {
        param_2 = param_2 + 6;
      }
      else if (param_2[7] == ' ') {
        param_2 = param_2 + 7;
      }
      else if (param_2[8] == ' ') {
        param_2 = param_2 + 8;
      }
      else if (param_2[9] == ' ') {
        param_2 = param_2 + 9;
      }
      else if (param_2[10] == ' ') {
        param_2 = param_2 + 10;
      }
      else if (param_2[0xb] == ' ') {
        param_2 = param_2 + 0xb;
      }
      else if (param_2[0xc] == ' ') {
        param_2 = param_2 + 0xc;
      }
      else if (param_2[0xd] == ' ') {
        param_2 = param_2 + 0xd;
      }
      else if (param_2[0xe] == ' ') {
        param_2 = param_2 + 0xe;
      }
      else {
        param_2 = param_2 + 0xf;
      }
    }
    if (*(code **)(param_1 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0x7c))(param_1,param_2);
      return uVar1;
    }
  }
  uVar1 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar1,0x2cbf6854,param_2);
  iVar2 = FUN_0ca47eb0(2);
  uVar1 = 10;
  FUN_0ca47e70(iVar2);
  uStack_11 = 10;
  iVar3 = FUN_0ca4773c(&uStack_11,1,iVar2);
  if ((iVar3 < 1) ||
     (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 && (iVar3 = FUN_0ca47954(iVar2), iVar3 < 0))
     )) {
    uVar1 = 0xffffffff;
  }
  FUN_0ca47e80(iVar2);
  return uVar1;
}


