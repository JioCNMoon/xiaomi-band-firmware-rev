// FUN_0c31b8f4 @ 0xc31b8f4  (thumb)

undefined4 FUN_0c31b8f4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  char cStack_e8;
  char cStack_e7;
  char cStack_e6;
  char cStack_e5;
  char cStack_e4;
  char cStack_e3;
  char cStack_e2;
  char cStack_e1;
  char cStack_e0;
  char cStack_df;
  char cStack_de;
  char cStack_dd;
  char cStack_dc;
  char cStack_db;
  char cStack_da;
  char acStack_d9 [200];
  undefined1 uStack_11;
  
  pcVar5 = &cStack_e8;
  if (param_1 == 0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,param_2);
    iVar2 = FUN_0ca47eb0(2);
    uVar1 = 10;
    FUN_0ca47e70(iVar2);
    uStack_11 = 10;
    iVar3 = FUN_0ca4773c(&uStack_11,1,iVar2);
    if ((iVar3 < 1) ||
       (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 &&
        (iVar3 = FUN_0ca47954(iVar2), iVar3 < 0)))) {
      uVar1 = 0xffffffff;
    }
    FUN_0ca47e80(iVar2);
    return uVar1;
  }
  FUN_0c31b4ac(*(undefined4 *)(param_1 + 0x148),&cStack_e8,param_2);
  if (cStack_e8 == '#') {
    if (cStack_e7 == ' ') {
      pcVar5 = &cStack_e7;
    }
    else if (cStack_e6 == ' ') {
      pcVar5 = &cStack_e6;
    }
    else if (cStack_e5 == ' ') {
      pcVar5 = &cStack_e5;
    }
    else if (cStack_e4 == ' ') {
      pcVar5 = &cStack_e4;
    }
    else if (cStack_e3 == ' ') {
      pcVar5 = &cStack_e3;
    }
    else if (cStack_e2 == ' ') {
      pcVar5 = &cStack_e2;
    }
    else if (cStack_e1 == ' ') {
      pcVar5 = &cStack_e1;
    }
    else if (cStack_e0 == ' ') {
      pcVar5 = &cStack_e0;
    }
    else if (cStack_df == ' ') {
      pcVar5 = &cStack_df;
    }
    else if (cStack_de == ' ') {
      pcVar5 = &cStack_de;
    }
    else if (cStack_dd == ' ') {
      pcVar5 = &cStack_dd;
    }
    else if (cStack_dc == ' ') {
      pcVar5 = &cStack_dc;
    }
    else if (cStack_db == ' ') {
      pcVar5 = &cStack_db;
    }
    else {
      if (cStack_da != ' ') {
        pcVar4 = *(code **)(param_1 + 0x7c);
        pcVar5 = acStack_d9;
        goto joined_r0x0c31b98a;
      }
      pcVar5 = &cStack_da;
    }
  }
  pcVar4 = *(code **)(param_1 + 0x7c);
joined_r0x0c31b98a:
  if (pcVar4 == (code *)0x0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,pcVar5);
    uVar1 = FUN_0ca47eb0(2);
    uVar1 = FUN_0ca47a88(10,uVar1);
    return uVar1;
  }
  uVar1 = (*pcVar4)(param_1,pcVar5);
  return uVar1;
}


