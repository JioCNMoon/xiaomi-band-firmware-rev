// FUN_0c57bb18 @ 0xc57bb18  (thumb)

int FUN_0c57bb18(int param_1,int param_2,uint param_3,int param_4,char param_5,char param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iStack_58;
  int iStack_54;
  char acStack_4c [8];
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  int iStack_3c;
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      param_1 = 0;
    }
    else {
      uVar3 = param_5 * 0xe10;
      iStack_58 = param_3 + uVar3;
      iStack_54 = param_4 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(param_3,uVar3);
      func_0x0c4c8980(auStack_44,0,0x2c);
      FUN_0c134a70(&iStack_58,auStack_44);
      readjust_scroll(acStack_4c,10);
      if ((param_6 == '\0') && (acStack_4c[0] != '\0')) {
        if (iStack_3c < 0xc) {
          uVar1 = 0x2cbddb60;
        }
        else {
          uVar1 = 0x2cbddb7c;
        }
        uVar1 = FUN_0c125c38(uVar1);
        if (iStack_3c < 0xd) {
          if (iStack_3c == 0) {
            iStack_3c = 0xc;
          }
        }
        else {
          iStack_3c = iStack_3c + -0xc;
        }
        iVar2 = FUN_0c12a8bc(param_1,param_2,uVar1,iStack_3c,uStack_40);
        return iVar2;
      }
      iVar2 = FUN_0c3fb858();
      if (iVar2 != 9) {
        FUN_0c3fb858();
        iVar2 = FUN_0c12a8bc(param_1,param_2);
        return iVar2;
      }
      param_1 = FUN_0c12a8bc(param_1,param_2,0x2cbe5ea4,uStack_40,iStack_3c);
    }
  }
  return param_1;
}


