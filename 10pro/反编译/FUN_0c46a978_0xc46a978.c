// FUN_0c46a978 @ 0xc46a978  (thumb)

int FUN_0c46a978(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char cStack_e1;
  undefined1 auStack_e0 [188];
  
  if (param_1 == 0) {
    uVar4 = 0x2cb9e780;
LAB_0c46ad08:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21d7c,uVar4);
    goto LAB_0c46aba8;
  }
  iVar2 = func_0x0c4c9050();
  if (iVar2 == 0) {
    uVar4 = 0x2cb98ef0;
    goto LAB_0c46ad08;
  }
  uRam20110f15 = (undefined1)param_2;
  cRam20110f14 = (char)param_3;
  if (param_2 != 0) {
    cRam20110f41 = *(char *)(iVar2 + 0x52);
  }
  func_0x0c4c8980(auStack_e0,0,0xb8);
  if (param_3 == 0) {
LAB_0c46a9c8:
    if (iRam20110f50 != 0) {
      FUN_0c46998c();
      iRam20110f50 = 0;
    }
LAB_0c46a9dc:
    if (iRam20110f60 != 0) {
      func_0x0c4c8c08();
      iRam20110f60 = 0;
    }
    iVar3 = FUN_0c9d9928(0x140002);
    if (iVar3 != 0) {
      FUN_0c9d9860(0x140002);
    }
    FUN_0c9d989c(auStack_e0,0x140000);
  }
  else {
    uVar5 = func_0x0c4c8df0(param_1);
    if (uVar5 < 2) {
      if (cRam20110f14 == '\0') goto LAB_0c46a9c8;
      goto LAB_0c46a9dc;
    }
    cRam20110f13 = '\x01';
    FUN_0c9d989c(auStack_e0,0x140002);
  }
  if (param_2 != 0) {
    FUN_0c9d8dec(auStack_e0,1);
    FUN_0c9d8e34(auStack_e0,1);
    uVar5 = *(int *)(iVar2 + 4) << 1 | (uint)(*(byte *)(iVar2 + 3) >> 7);
    if (((-1 < *(char *)(iVar2 + 7)) && (*(int *)(iVar2 + 0x48) != 0)) && (cRam20110f13 == '\0'))
    goto LAB_0c46abca;
    FUN_0c9d98ac(auStack_e0,7);
    FUN_0c9d8e64(auStack_e0,1);
LAB_0c46aa6e:
    if (cRam20110f41 != '\0') {
      FUN_0c9d987c(auStack_e0,3);
      iVar2 = FUN_0c465894(iVar2);
      if (iVar2 == 0) {
        FUN_0c9d8dcc(auStack_e0,10);
      }
      else {
        FUN_0c9d8dcc(auStack_e0,5);
      }
      goto LAB_0c46aa96;
    }
    FUN_0c9d987c(auStack_e0,4);
    if (iRam20110f64 != 0) {
      func_0x0c4c8c08();
      iRam20110f64 = 0;
    }
    iRam20110f64 = func_0x0c4c7ed0(&UNK_0c527f69,3000,0);
    if (param_4 != 0) goto LAB_0c46aa9c;
    goto LAB_0c46ab28;
  }
  uVar5 = *(int *)(iVar2 + 4) << 1 | (uint)(*(byte *)(iVar2 + 3) >> 7);
  if (((*(char *)(iVar2 + 7) < '\0') || (*(int *)(iVar2 + 0x48) == 0)) || (cRam20110f13 != '\0')) {
    FUN_0c9d98ac(auStack_e0,7);
    if (cRam20110f41 == '\0') {
LAB_0c46aaec:
      if (cRam20110f14 == '\0') {
        FUN_0c468900(auStack_e0);
      }
LAB_0c46aa56:
      cVar1 = FUN_0c48cbac(3);
      FUN_0c9d8db4(auStack_e0,cVar1 != '\x01');
      goto LAB_0c46aa6e;
    }
    if (*(int *)(iVar2 + 0x54) != 0) {
      iVar3 = FUN_0c4658e0();
      if (iVar3 == 0) goto LAB_0c46aaec;
      goto LAB_0c46aa56;
    }
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21a60,0x2cb47da8);
    goto LAB_0c46aa96;
  }
LAB_0c46abca:
  if (uVar5 == 0x1b) {
    FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd21b74);
    FUN_0c9d98ac(auStack_e0,10);
    FUN_0c9d987c(auStack_e0,1);
    FUN_0c468900(auStack_e0,2);
    FUN_0c9d8dcc(auStack_e0,0x23);
    FUN_0c9d8ddc(auStack_e0,0x23);
    FUN_0c9d8cfc(auStack_e0,1);
    FUN_0c9d8e34(auStack_e0,1);
    uRam20110f03 = 1;
    FUN_0c130d20(6,0x2cb9e6b8,0x2cb9d7e0,0x2cd21f70,1);
    FUN_0c130d20(6,0x2cb9e944,0x2cb9d7e0,0x2cd21c0c,uRam20110f03);
    goto LAB_0c46ac4e;
  }
  uRam20110f03 = 0;
  FUN_0c130d20(6,0x2cb9e6b8,0x2cb9d7e0,0x2cd21f70,0);
  uVar6 = uVar5;
  FUN_0c130d20(6,0x2cb9e95c,0x2cb9d7e0,0x2cd21c0c,uVar5);
  switch(uVar5) {
  case 3:
    FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd21b14,uVar6);
    FUN_0c9d98ac(auStack_e0);
    FUN_0c9d987c(auStack_e0,3);
    uVar4 = 6;
    goto code_r0x0c46ae6e;
  default:
    FUN_0c9d98ac(auStack_e0,7);
    FUN_0c9d987c(auStack_e0,4);
    FUN_0c468900(auStack_e0,0);
    break;
  case 5:
  case 0xe:
    FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd21b54,uVar6);
    FUN_0c9d98ac(auStack_e0);
    FUN_0c9d987c(auStack_e0,2);
    FUN_0c9d988c(auStack_e0,6,0);
    FUN_0c9d8dec(auStack_e0,0);
    FUN_0c9d8dcc(auStack_e0,0xffffffff);
    break;
  case 0x13:
    FUN_0c130d20(6,0x2cb9e974,0x2cb9d7e0,0x2cd21ad4,uVar6);
    FUN_0c9d987c(auStack_e0,4);
    iVar2 = FUN_0c52af84();
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb9e99c,0x2cb891ac,0x2cd21ad4,uVar6);
      FUN_0c4056b0();
      FUN_0c52af70(0);
    }
    cStack_e1 = '\x12';
    iVar2 = FUN_0c52b0a8(0x2cb8df30,&cStack_e1);
    if (iVar2 == -1) {
      FUN_0c130d20(3,0x2cb9e9d0,0x2cb8dc08,0x2cd21ad4,(int)cStack_e1);
      FUN_0c52b020(0);
      FUN_0c9d988c(auStack_e0,0x12,0);
    }
    else {
      if (iVar2 != 0) break;
      FUN_0c130d20(3,0x2cb9e9fc,0x2cb8dc08,0x2cd21ad4);
      FUN_0c52b020(1);
      FUN_0c52af98(0);
      FUN_0c9d988c(auStack_e0,(int)cStack_e1,0);
    }
    goto code_r0x0c46ae80;
  case 0x19:
    FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd21bd4,uVar6);
    FUN_0c9d987c(auStack_e0,4);
    FUN_0c9d8dec(auStack_e0,1);
    FUN_0c9d8e04(auStack_e0,1);
    FUN_0c9d8e1c(auStack_e0,1);
    FUN_0c9d8e34(auStack_e0,1);
    FUN_0c9d8dcc(auStack_e0,0x3c);
    break;
  case 0x1f:
    FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd21af4,uVar6);
    FUN_0c9d987c(auStack_e0,3);
    FUN_0c9d988c(auStack_e0,6,0);
    FUN_0c9d8dcc(auStack_e0,10);
    break;
  case 0x21:
    FUN_0c130d20(6,0x2cb9ea4c,0x2cb9d7e0,0x2cd21a90,uVar6);
    FUN_0c9d988c(auStack_e0,4,0);
    FUN_0c9d987c(auStack_e0,4);
    FUN_0c9d8dcc(auStack_e0,10);
    break;
  case 0x22:
    FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd21b94,uVar6);
    FUN_0c9d98ac(auStack_e0,0x13);
    FUN_0c9d987c(auStack_e0,3);
    FUN_0c9d988c(auStack_e0,3,0);
    FUN_0c9d8dec(auStack_e0,0);
    FUN_0c9d8dcc(auStack_e0,10);
    break;
  case 0x23:
    FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd21bb4,uVar6);
    FUN_0c9d98ac(auStack_e0,0xb);
    FUN_0c9d987c(auStack_e0,3);
    FUN_0c468900(auStack_e0,0);
    FUN_0c9d8dcc(auStack_e0,10);
    break;
  case 0x36:
    FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd21b34,uVar6);
    FUN_0c9d98ac(auStack_e0,0x14);
    FUN_0c9d987c(auStack_e0,4);
    uVar4 = 9;
code_r0x0c46ae6e:
    FUN_0c9d988c(auStack_e0,uVar4,0);
    FUN_0c9d8dec(auStack_e0,0);
code_r0x0c46ae80:
    FUN_0c9d8e34(auStack_e0,1);
    FUN_0c9d8dcc(auStack_e0,10);
    break;
  case 0x3c:
    FUN_0c130d20(6,0x2cb8e960,0x2cb9d7e0,0x2cd21bec,uVar6);
    FUN_0c9d98ac(auStack_e0,0x1b);
    FUN_0c9d987c(auStack_e0,1);
    FUN_0c468900(auStack_e0,1);
    FUN_0c9d8dcc(auStack_e0,0x23);
    FUN_0c9d8ddc(auStack_e0,0x23);
    FUN_0c9d8cfc(auStack_e0,1);
    FUN_0c9d8e34(auStack_e0,1);
    break;
  case 0x51:
    FUN_0c130d20(6,0x2cb9ea28,0x2cb9d7e0,0x2cd21ab4,uVar6);
    FUN_0c9d987c(auStack_e0,2);
    FUN_0c9d988c(auStack_e0,6,0);
    FUN_0c9d8dcc(auStack_e0,0xffffffff);
  }
LAB_0c46ac4e:
  if ((param_2 != 0) || (cRam20110f14 != '\0')) {
    FUN_0c9d988c(auStack_e0,0xffffffff,0);
  }
  if (cRam20110f02 != '\0') {
    FUN_0c9d988c(auStack_e0,0xffffffff,0);
  }
LAB_0c46aa96:
  if (param_4 == 0) {
LAB_0c46ab28:
    FUN_0c9d98bc(auStack_e0);
  }
  else {
LAB_0c46aa9c:
    iVar2 = FUN_0c9b2f3c();
    if (iVar2 != 2) goto LAB_0c46ab28;
  }
  FUN_0c9d986c(auStack_e0,param_1);
  FUN_0c9d8d44(auStack_e0,&UNK_0c529f71);
  FUN_0c9d8d54(auStack_e0,&UNK_0c529a71);
  iVar2 = FUN_0c9d8e7c(auStack_e0);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb9ea78,0x2cb9d7e0,0x2cd21d7c);
    if (cRam20110f14 == '\0') {
      for (iVar2 = func_0x0c4c9050(param_1); iVar2 != 0; iVar2 = func_0x0c4c8810(param_1,iVar2)) {
        FUN_0c9da0b8(iVar2);
      }
      func_0x0c4c8cd8(param_1,0);
      func_0x0c4c7aa8(param_1);
    }
    else {
      if (iRam20110f50 != 0) {
        FUN_0c46998c();
      }
      iRam20110f50 = 0;
      cRam20110f14 = '\0';
      cRam20110f13 = '\0';
    }
LAB_0c46aba8:
    iVar2 = 0;
  }
  return iVar2;
}


