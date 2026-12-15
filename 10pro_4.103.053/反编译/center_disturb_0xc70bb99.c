// center_disturb @ 0xc70bb99  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void center_disturb(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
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
  
  iVar2 = _DAT_0c70bd50;
  if (param_1 == 0) {
    uVar1 = _DAT_0c70bd68;
  }
  else if (param_2 == (undefined4 *)0x0) {
    uVar1 = _DAT_0c70bd6c;
  }
  else if (*(int *)(_DAT_0c70bd50 + 0x24) == 0) {
    uVar1 = _DAT_0c70bd70;
  }
  else {
    if (*(int *)(_DAT_0c70bd50 + 0x14) != 0) {
      uVar1 = func_0x0c895cec();
      *(undefined4 *)(iVar2 + 0x1c) = uVar1;
      uVar1 = *param_2;
      func_0x0c596e18(&uStack_98,0,0x70);
      func_0x0c70b9d0(uVar1,&uStack_98);
      *(short *)(iVar2 + 0x40) = (short)uStack_98;
      *(char *)(iVar2 + 0x42) = (char)iStack_94;
      *(char *)(iVar2 + 0x43) = (char)iStack_90;
      func_0x0ca61a5c(1,auStack_118);
      func_0x0ca52f8c(auStack_118,auStack_104);
      func_0x0c596e18(auStack_d8,0);
      uVar1 = func_0x0ca41974(*_DAT_0c70bd54);
      func_0x0ca46938(auStack_d8,0x40,uVar1,uStack_98,iStack_94);
      func_0x0c5f97ec(*(undefined4 *)(iVar2 + 0x24),auStack_d8);
      iVar5 = *(int *)(iVar2 + 0x24);
      iVar2 = *(int *)(iVar2 + 0x28);
      if (iVar2 != 0) {
        iVar4 = (int)cStack_f8;
        uVar6 = iStack_f0 + 0x76cU & 0xffff;
        iVar3 = (int)(char)(cStack_f4 + '\x01');
        if ((((((((iStack_90 == iVar4) && (iStack_94 == iVar3)) && (uStack_98 == uVar6)) ||
               (((iVar4 == iStack_80 && (iStack_84 == iVar3)) && (uStack_88 == uVar6)))) ||
              (((iVar4 == iStack_70 && (iStack_74 == iVar3)) && (uStack_78 == uVar6)))) ||
             (((iVar4 == iStack_60 && (iStack_64 == iVar3)) && (uStack_68 == uVar6)))) ||
            (((iVar4 == iStack_50 && (iStack_54 == iVar3)) && (uStack_58 == uVar6)))) ||
           ((((iVar4 == iStack_40 && (iStack_44 == iVar3)) && (uStack_48 == uVar6)) ||
            (((iStack_30 == iVar4 && (iStack_34 == iVar3)) && (uStack_38 == uVar6)))))) {
          func_0x0c596cf0(iVar2,1);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0x40) != 0)) {
            func_0x0c5964b8(*(int *)(iVar5 + 0x40),1);
          }
        }
        else {
          func_0x0c5964b8(iVar2,1);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0x40) != 0)) {
            func_0x0c596cf0(*(int *)(iVar5 + 0x40),1);
          }
        }
      }
      return;
    }
    uVar1 = _DAT_0c70bd58;
  }
  func_0x0ca4ef40(3,0,_DAT_0c70bd64,_DAT_0c70bd60,_DAT_0c70bd5c,uVar1);
  return;
}


