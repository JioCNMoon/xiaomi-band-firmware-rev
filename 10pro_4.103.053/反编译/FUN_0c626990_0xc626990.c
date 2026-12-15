// FUN_0c626990 @ 0xc626990  (thumb)

void FUN_0c626990(int param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  uint uStack_f4;
  char acStack_f0 [8];
  char acStack_e8 [8];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_cc [20];
  undefined1 auStack_b8 [20];
  undefined1 auStack_a4 [12];
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  FUN_0ca61a5c(1,&uStack_e0);
  iStack_f8 = *(int *)(param_1 + 0x10);
  uStack_108 = uStack_e0;
  uStack_104 = uStack_dc;
  uStack_100 = *(undefined4 *)(param_1 + 0xc);
  uStack_fc = 0;
  uStack_f4 = 0;
  FUN_0ca52f8c(&uStack_108,auStack_a4);
  FUN_0ca52f8c(&uStack_100,auStack_78);
  uStack_f4 = (uint)*(byte *)(param_1 + 0x14);
  iStack_f8 = *(int *)(param_1 + 0x10);
  if (uStack_f4 != 0) {
    uStack_f4 = 0;
    iStack_f8 = iStack_f8 + -1;
  }
  FUN_0ca52f8c(&iStack_f8,auStack_4c);
  func_0x0c596e18(param_3,0,param_4);
  if (*(char *)(param_1 + 0x14) == '\0') {
    FUN_0c9005fc(acStack_e8,10);
    if (acStack_e8[0] == '\x01') {
      iVar1 = iStack_70;
      if (iStack_70 < 0xc) {
        if (iStack_70 == 0) {
          iVar1 = 0xc;
        }
        uVar3 = FUN_0ca41974(0x2cc4dc44);
      }
      else {
        if (iStack_70 != 0xc) {
          iVar1 = iStack_70 + -0xc;
        }
        uVar3 = FUN_0ca41974(0x2cc4dc5c);
      }
      FUN_0ca46938(auStack_cc,0x14,uVar3,iVar1,uStack_74);
    }
    else {
      FUN_0ca46938(auStack_cc,0x14,0x2cc651a8,iStack_70,uStack_74);
    }
    FUN_0c9005fc(acStack_f0,10);
    if (acStack_f0[0] == '\x01') {
      iVar1 = iStack_44;
      if (iStack_44 < 0xc) {
        if (iStack_44 == 0) {
          iVar1 = 0xc;
        }
        uVar3 = FUN_0ca41974(0x2cc4dc44);
      }
      else {
        if (iStack_44 != 0xc) {
          iVar1 = iStack_44 + -0xc;
        }
        uVar3 = FUN_0ca41974(0x2cc4dc5c);
      }
      FUN_0ca46938(auStack_b8,0x14,uVar3,iVar1,uStack_48);
    }
    else {
      FUN_0ca46938(auStack_b8,0x14,0x2cc651a8,iStack_44,uStack_48);
    }
    if (((iStack_6c != iStack_40) || (iStack_68 != iStack_3c)) || (iStack_64 != iStack_38)) {
      FUN_0ca46938(param_3,param_4,0x2cc4dc88,iStack_68 + 1,iStack_6c,auStack_cc,iStack_3c + 1,
                   iStack_40,auStack_b8);
      return;
    }
    if (((iStack_6c == iStack_98) && (iStack_94 == iStack_68)) &&
       ((iStack_64 == iStack_90 && (param_5 != '\0')))) {
      uVar3 = FUN_0ca41974(uRam2cdc3eac);
      FUN_0ca46938(param_3,param_4,0x2cc4dc74,uVar3,auStack_cc,auStack_b8);
    }
    else {
      FUN_0ca46938(param_3,param_4,0x2cc4dc80,auStack_cc,auStack_b8);
    }
  }
  else if (((iStack_6c == iStack_40) && (iStack_68 == iStack_3c)) && (iStack_64 == iStack_38)) {
    if ((((iStack_6c == iStack_98) && (iStack_94 == iStack_68)) && (iStack_64 == iStack_90)) &&
       (param_5 != '\0')) {
      uVar3 = FUN_0ca41974(uRam2cdc3eac);
      uVar4 = FUN_0ca41974(0x2cc4dc34);
      FUN_0ca46938(param_3,param_4,0x2cbebd3c,uVar3,uVar4);
    }
    else {
      uVar3 = FUN_0ca41974(0x2cc4dc34);
      FUN_0ca46938(param_3,param_4,0x2cbe8de4,uVar3);
    }
  }
  else {
    FUN_0ca46938(param_3,param_4,0x2cc4dc1c,iStack_68 + 1,iStack_6c,iStack_3c + 1,iStack_40);
    iVar1 = func_0x0c5975d8(param_3);
    iVar2 = func_0x0c5975d8(param_3);
    uVar3 = FUN_0ca41974(0x2cc4dc34);
    FUN_0ca46938(param_3 + iVar1,param_4 - iVar2,0x2cbf3794,uVar3);
  }
  return;
}


