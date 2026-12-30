// FUN_0c2bc044 @ 0xc2bc044  (thumb)

void FUN_0c2bc044(int param_1,undefined4 param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((*(uint *)(param_1 + 0x238) & 0x30) == 0x30) {
    return;
  }
  uVar5 = param_3[0x15];
  if (uVar5 == 0xde3df829) {
    if (param_3[0x16] != 0xae55f2af) {
      return;
    }
    if ((param_3[0x17] != 0xe4fa4278) || (param_3[0x18] != 0xd3983ca)) goto LAB_0c2bc0e4;
    uVar6 = *param_3;
    uVar7 = param_3[0x10];
    uVar2 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18;
    if (uVar6 == 0xe80b0000) {
      uVar6 = 0xbe8;
      if (uVar7 == 0) {
        iVar4 = 0;
        goto LAB_0c2bc0b0;
      }
    }
    else {
      uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
    }
  }
  else {
    if (uVar5 == 0x37d65bc9) {
      if (param_3[0x16] != 0x3b8a5de9) {
        return;
      }
      if (param_3[0x17] != 0x998ff30d) {
        return;
      }
      if (param_3[0x18] != 0x890332c1) {
        return;
      }
      if (*param_3 != 0xec0b0000) {
        return;
      }
      if (param_3[0x10] != 0x1000000) {
        return;
      }
      iVar4 = 1;
      uVar6 = 0xbec;
      goto LAB_0c2bc0b0;
    }
    if (uVar5 == 0x783366fc) {
      if (param_3[0x16] != 0x6b88e237) {
        return;
      }
      if (param_3[0x17] != 0x83e972fd) {
        return;
      }
      if (param_3[0x18] != 0xb8f12882) {
        return;
      }
      if (*param_3 != 0x3cee0000) {
        return;
      }
      if (param_3[0x10] != 0) {
        return;
      }
      iVar4 = 2;
      uVar6 = 0xee3c;
      goto LAB_0c2bc0b0;
    }
    if (uVar5 == 0xbf2a5634) {
      if (param_3[0x16] != 0x6cd4c99) {
        return;
      }
      if (param_3[0x17] != 0x21572c6d) {
        return;
      }
      if (param_3[0x18] != 0x5d8cd6d0) {
        return;
      }
      if (*param_3 != 0x20ee0000) {
        return;
      }
      if (param_3[0x10] != 0) {
        return;
      }
      iVar4 = 3;
      uVar6 = 0xee20;
      goto LAB_0c2bc0b0;
    }
LAB_0c2bc0e4:
    uVar2 = 0x10000;
    uVar6 = 0;
  }
  if (uVar5 != 0) {
    return;
  }
  if (param_3[0x16] != 0) {
    return;
  }
  if (param_3[0x17] != 0) {
    return;
  }
  if (param_3[0x18] == 0) {
    if (uVar6 == 0) {
      uVar2 = *param_3;
      uVar5 = param_3[0x10];
      uVar6 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      uVar2 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
    }
    if ((uVar6 == 0xbd0) && (uVar2 == 1)) {
      iVar4 = 4;
      uVar6 = 0xbd0;
      goto LAB_0c2bc0b0;
    }
  }
  if (param_3[0x18] == 0) {
    if (uVar6 == 0) {
      uVar2 = *param_3;
      uVar5 = param_3[0x10];
      uVar6 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      uVar2 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
    }
    if ((uVar6 == 0xc48) && (uVar2 == 0)) {
      iVar4 = 5;
      uVar6 = 0xc48;
      goto LAB_0c2bc0b0;
    }
  }
  if (param_3[0x18] != 0) {
    return;
  }
  if (uVar6 == 0) {
    uVar2 = *param_3;
    uVar5 = param_3[0x10];
    uVar6 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    uVar2 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
  }
  if (uVar6 != 0xc48) {
    return;
  }
  if (uVar2 != 1) {
    return;
  }
  iVar4 = 6;
  uVar6 = 0xc48;
LAB_0c2bc0b0:
  if (param_4 == 0) {
    uVar3 = FUN_0c22b5c8(0,0,0,0,0);
    param_4 = FUN_0c22b5c8(uVar3,param_3,uVar6);
  }
  iVar1 = iVar4 * 0x20;
  if (*(int *)(iVar4 * 0x20 + 0x2ccfdb34) == param_4) {
    uVar3 = FUN_0c22ba94(0,0);
    iVar4 = FUN_0c22ba94(uVar3,param_3,uVar6);
    if (iVar4 == *(int *)(iVar1 + 0x2ccfdb38)) {
      if (*(char *)(iVar1 + 0x2ccfdb51) == '\0') {
        if (*(char *)(iVar1 + 0x2ccfdb50) == '\0') {
          FUN_0c2be718(param_1,0x2cb4ee20);
        }
      }
      else {
        FUN_0c2be718(param_1,0x2cb4ee00,2);
      }
      uVar5 = param_3[0x10];
      FUN_0c2bbb60(param_1,param_2,
                   uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                   uVar5 >> 0x18);
      return;
    }
  }
  FUN_0c2be718(param_1,0x2cb4ee4c,0);
  return;
}


