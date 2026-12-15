// center_disturb @ 0xc70bb98  (thumb)

void center_disturb(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_118 [20];
  undefined1 auStack_104 [12];
  char cStack_f8;
  char cStack_f4;
  int iStack_f0;
  undefined1 auStack_d8 [64];
  uint uStack_98;
  int iStack_94;
  int iStack_90;
  uint uStack_88;
  int iStack_84;
  int iStack_80;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  if (param_1 == 0) {
    uVar4 = 0x2ccd9bf8;
  }
  else if (param_2 == (undefined4 *)0x0) {
    uVar4 = 0x2cc4de98;
  }
  else if (iRam2010a094 == 0) {
    uVar4 = 0x2cc79bc0;
  }
  else {
    if (iRam2010a084 != 0) {
      uRam2010a08c = FUN_0c895cec();
      uVar4 = *param_2;
      func_0x0c596e18(&uStack_98,0,0x70);
      FUN_0c70b9d0(uVar4,&uStack_98);
      uRam2010a0b0 = (undefined2)uStack_98;
      uRam2010a0b2 = (undefined1)iStack_94;
      uRam2010a0b3 = (undefined1)iStack_90;
      FUN_0ca61a5c(1,auStack_118);
      FUN_0ca52f8c(auStack_118,auStack_104);
      func_0x0c596e18(auStack_d8,0);
      uVar4 = FUN_0ca41974(uRam2cdc3ed0);
      FUN_0ca46938(auStack_d8,0x40,uVar4,uStack_98,iStack_94);
      FUN_0c5f97ec(iRam2010a094,auStack_d8);
      iVar1 = iRam2010a094;
      if (iRam2010a098 != 0) {
        iVar3 = (int)cStack_f8;
        uVar5 = iStack_f0 + 0x76cU & 0xffff;
        iVar2 = (int)(char)(cStack_f4 + '\x01');
        if ((((((((iStack_90 == iVar3) && (iStack_94 == iVar2)) && (uStack_98 == uVar5)) ||
               (((iVar3 == iStack_80 && (iStack_84 == iVar2)) && (uStack_88 == uVar5)))) ||
              (((iVar3 == iStack_70 && (iStack_74 == iVar2)) && (uStack_78 == uVar5)))) ||
             (((iVar3 == iStack_60 && (iStack_64 == iVar2)) && (uStack_68 == uVar5)))) ||
            (((iVar3 == iStack_50 && (iStack_54 == iVar2)) && (uStack_58 == uVar5)))) ||
           ((((iVar3 == iStack_40 && (iStack_44 == iVar2)) && (uStack_48 == uVar5)) ||
            (((iStack_30 == iVar3 && (iStack_34 == iVar2)) && (uStack_38 == uVar5)))))) {
          func_0x0c596cf0(iRam2010a098,1);
          if ((iVar1 != 0) && (*(int *)(iVar1 + 0x40) != 0)) {
            func_0x0c5964b8(*(int *)(iVar1 + 0x40),1);
          }
        }
        else {
          func_0x0c5964b8(iRam2010a098,1);
          if ((iVar1 != 0) && (*(int *)(iVar1 + 0x40) != 0)) {
            func_0x0c596cf0(*(int *)(iVar1 + 0x40),1);
          }
        }
      }
      return;
    }
    uVar4 = 0x2cc4dcb0;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5ab0,uVar4);
  return;
}


