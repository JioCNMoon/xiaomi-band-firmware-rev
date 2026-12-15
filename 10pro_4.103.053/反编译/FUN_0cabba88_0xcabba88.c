// FUN_0cabba88 @ 0xcabba88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0cabba88(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4,char param_5,
                undefined1 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 uStack_2c;
  char cStack_2b;
  
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd0745c);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd0c1ac,0x2ce46e48,param_1);
    }
    return 2;
  }
  iVar1 = *(int *)(iVar1 + 0x274);
  *(short *)(iVar1 + 0x48) = (short)param_1;
  if (param_5 == '\x03') {
    uVar2 = FUN_0caaf2b4(0x2cd0745c);
    iVar5 = 1;
    if (uVar2 < 4) {
      iVar6 = 2;
      goto LAB_0cabbac4;
    }
    uVar3 = 0x2cbe53a4;
  }
  else {
    uVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (uVar2 < 4) {
      iVar5 = 0;
      iVar6 = 0;
      goto LAB_0cabbac4;
    }
    uVar3 = 0x2cbe53a4;
    if (param_5 == '\x02') {
      uVar3 = 0x2ccc9b40;
    }
    iVar5 = 0;
  }
  uVar4 = 0x2cbddc88;
  iVar6 = iVar5 << 1;
  if (*(char *)(iVar1 + iVar5 * 0x18 + 0x17) != '\0') {
    uVar4 = 0x2cbddc80;
  }
  FUN_0c1e805c(0x2cd0c1ec,uVar3,uVar4);
LAB_0cabbac4:
  if (*(char *)(iVar1 + (iVar6 + iVar5) * 8 + 0x17) == '\0') {
    iVar1 = FUN_0caaf2b4(0x2cd0745c);
    if (iVar1 != 0) {
      uVar3 = 0x2cbe53a4;
      if (param_5 == '\x02') {
        uVar3 = 0x2ccc9b40;
      }
      FUN_0c1e805c(0x2cd0c36c,uVar3);
    }
    iVar1 = 7;
  }
  else {
    if (param_4 != 0x10) {
      return 6;
    }
    uVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (4 < uVar2) {
      FUN_0c1e8080(0x2cbcb960,param_2,6);
    }
    uVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (4 < uVar2) {
      FUN_0c1e8080(0x2cbe3dc8,param_3,0x10);
    }
    uVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (3 < uVar2) {
      FUN_0c1e805c(0x2cd0c390,param_5,param_6);
    }
    uVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (2 < uVar2) {
      FUN_0c1e805c(0x2cd0c2e0,0x2ce46e48,param_1,*param_2,param_2[1],param_2[2],param_2[3],
                   param_2[4],param_2[5]);
    }
    func_0x0cbbb388(iVar1 + 0x41,param_2,6);
    func_0x0cbbb388(iVar1 + 0x31,param_3,0x10);
    *(char *)(iVar1 + 0x30) = param_5;
    if (*(int *)(iVar1 + 0x4c) == 0) {
      FUN_0c1e7328(iVar1 + 0x4c,0xcabb17d,0);
    }
    else {
      FUN_0c1e7488();
    }
    iVar1 = FUN_0c1e73e0(*(undefined4 *)(iVar1 + 0x4c),15000,iVar1);
    if (iVar1 == 0) {
      uStack_2c = 0;
      cStack_2b = param_5;
      if ((code *)*_FUN_0cabbc3c != (code *)0x0) {
        (*(code *)*_FUN_0cabbc3c)(param_1,&uStack_2c);
      }
    }
  }
  return iVar1;
}


