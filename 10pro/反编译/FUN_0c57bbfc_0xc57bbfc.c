// FUN_0c57bbfc @ 0xc57bbfc  (thumb)

undefined4
FUN_0c57bbfc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,int param_6,
            char param_7,char param_8)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iStack_a8;
  int iStack_a4;
  char acStack_9c [8];
  undefined1 auStack_94 [32];
  undefined1 auStack_74 [32];
  char acStack_54 [4];
  undefined4 uStack_50;
  int iStack_4c;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  func_0x0c4c8980(auStack_94,0,0x20);
  func_0x0c4c8980(auStack_74,0,0x20);
  FUN_0c57bb18(auStack_94,0x20,param_3,param_4,(int)param_7,param_8);
  uVar3 = param_7 * 0xe10;
  iStack_a8 = uVar3 + param_5;
  iStack_a4 = param_6 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_5);
  func_0x0c4c8980(acStack_54,0,0x2c);
  FUN_0c134a70(&iStack_a8,acStack_54);
  readjust_scroll(acStack_9c,10);
  if ((param_8 == '\0') && (acStack_9c[0] != '\0')) {
    if (iStack_4c < 0xc) {
      uVar1 = 0x2cbddb98;
    }
    else {
      uVar1 = 0x2cbddbb8;
    }
    uVar1 = FUN_0c125c38(uVar1);
    if (iStack_4c < 0xd) {
      if (iStack_4c == 0) {
        iStack_4c = 0xc;
      }
    }
    else {
      iStack_4c = iStack_4c + -0xc;
    }
    FUN_0c12a8bc(auStack_74,0x20,uVar1,iStack_4c,uStack_50);
    readjust_scroll(acStack_54,10);
LAB_0c57bcc8:
    if (acStack_54[0] != '\0') {
      uVar1 = FUN_0c125c38(0x2cbddbf8);
      goto LAB_0c57bd0a;
    }
  }
  else {
    iVar2 = FUN_0c3fb858();
    if (iVar2 == 9) {
      FUN_0c12a8bc(auStack_74,0x20,0x2cbe5ea4,uStack_50,iStack_4c);
    }
    else {
      FUN_0c12a8bc(auStack_74,0x20,0x2cbe5ea4,iStack_4c,uStack_50);
    }
    readjust_scroll(acStack_54,10);
    if (param_8 == '\0') goto LAB_0c57bcc8;
  }
  uVar1 = FUN_0c125c38(0x2cbddbd8);
LAB_0c57bd0a:
  iVar2 = FUN_0c3fb858();
  if (iVar2 == 0x12) {
    uVar1 = FUN_0c12a8bc(param_1,param_2,uVar1,auStack_74,auStack_94);
    return uVar1;
  }
  uVar1 = FUN_0c12a8bc(param_1,param_2,uVar1,auStack_94,auStack_74);
  return uVar1;
}


