// FUN_0c00397a @ 0xc00397a  (thumb)

char FUN_0c00397a(int param_1,uint param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char cVar7;
  int *piVar8;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar9;
  int aiStack_28 [4];
  
  uVar9 = CONCAT44(param_2,param_1);
  uVar5 = param_3;
  aiStack_28[0] = param_1;
  aiStack_28[1] = param_2;
  aiStack_28[2] = param_3;
  aiStack_28[3] = param_4;
  if (!in_CY || in_ZR) goto LAB_0c00399a;
  FUN_0c028c48(0x10,0x2009e027);
  uVar2 = 0x456;
  uVar5 = 0x2009e039;
  while( true ) {
    uVar9 = func_0x0c02933c(0x2009d8a5,uVar2);
LAB_0c00399a:
    piVar3 = (int *)((ulonglong)uVar9 >> 0x20);
    if ((uVar5 == 0) || (*(char *)((int)uVar9 * 0x18 + 0x200b0908) != '\0')) break;
    FUN_0c028c48(0x10,0x2009e04f);
    uVar2 = 0x458;
    uVar5 = 0x2009e063;
  }
  if (piVar3 == (int *)0x0) {
    return '\x13';
  }
  piVar8 = piVar3 + 4;
  piVar6 = aiStack_28;
  do {
    iVar1 = *piVar3;
    iVar4 = piVar3[1];
    piVar3 = piVar3 + 2;
    *piVar6 = iVar1;
    piVar6[1] = iVar4;
    piVar6 = piVar6 + 2;
  } while (piVar3 != piVar8);
  FUN_0c004250(param_1);
  if (param_3 == 0) {
    FUN_0c0047a4(param_1);
    FUN_0c00447c(param_1,0);
    FUN_0c0044e4(param_1,8);
    FUN_0c0044d0(param_1,8);
LAB_0c003a00:
    param_3 = 0;
  }
  else {
    if (((param_1 == 0) && (aiStack_28[3] << 0x1c < 0)) && (-1 < (int)(uRam200b0918 << 0x1c)))
    goto LAB_0c003a00;
    if (param_4 == 0) {
      aiStack_28[3] = aiStack_28[3] & 0xfffffffc;
    }
  }
  *(undefined1 *)(param_1 * 0x18 + 0x200b0908) = 0;
  if (param_1 == 0) {
    uRam200b0918 = 0;
  }
  *(undefined1 *)(param_1 * 0x18 + 0x200b091c) = 0x12;
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + 0x200b0904) = 0;
  }
  if (param_1 == 0) {
    if (aiStack_28[3] << 0x1c < 0) {
      iVar1 = 1;
      aiStack_28[3] = aiStack_28[3] & 0xffffffef;
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  PageLoad(param_1,iVar1,0,iVar1);
  if (param_3 == 0) {
    FUN_0c004590(param_1,0);
    FUN_0c0046f4(param_1);
    FUN_0c0036fc(param_1,3);
    MIWEAR_LOGIN_FSM_START(param_1);
    if ((param_1 == 0) && (iVar1 == 0)) {
      PageLoad(0,1,0);
    }
    NORFLASH_API_MUTEX(param_1);
    if (param_1 == 0) {
      FpIpH(0,0x200b0909,0x200b090c,3);
      if (iVar1 == 0) {
        PageLoad(0,0,0,0);
      }
    }
    else {
      FUN_0c00520c(1,0x200b0921,3);
    }
    iVar4 = FUN_0c005594(param_1,(-param_1 & 0x18U) + 0x200b0909,3);
    if (iVar4 == 0) {
      cVar7 = '\x03';
      goto LAB_0c003b6c;
    }
    FUN_0c004cbc(param_1,(-param_1 & 0x18U) + 0x200b0910);
    if (param_1 == 0) {
      uVar5 = 0x2000000;
    }
    else {
      uVar5 = 0x1000000;
    }
    if (uVar5 < *(uint *)(param_1 * 0x18 + 0x200b0910)) {
      FUN_0c005268(param_1);
    }
  }
  uVar2 = FUN_0c00393c(aiStack_28[0]);
  FUN_0c0036fc(param_1,uVar2);
  iVar4 = FUN_0c005488(param_1,aiStack_28);
  if (iVar4 != 0) {
    cVar7 = '\x04';
    goto LAB_0c003b6c;
  }
  if (aiStack_28[3] << 0x1f < 0) {
    if (param_3 != 0) {
      FUN_0c004d48(param_1);
    }
    iVar4 = FUN_0c0052d4(param_1,0);
    if (iVar4 != 0) {
      cVar7 = '\x05';
      goto LAB_0c003b6c;
    }
    if (param_3 == 0) goto LAB_0c003b1e;
    FUN_0c004d98(param_1);
  }
  else {
    FUN_0c00528c(param_1,*param_5);
    if (param_3 == 0) {
LAB_0c003b1e:
      dotAll(param_1,0);
    }
  }
  uVar5 = aiStack_28[2];
  if (103999999 < (uint)aiStack_28[1]) {
    uVar5 = aiStack_28[2] | 0x2000;
  }
  iVar4 = app_launcher_data_init(param_1,uVar5);
  if (iVar4 == 0) {
    FUN_0c004ce4(param_1,(-param_1 & 0x18U) + 0x200b0914);
    if (aiStack_28[3] << 0x1d < 0) {
      iVar4 = FUN_0c0052d4(param_1,2);
      if (iVar4 != 0) {
        cVar7 = '\a';
        goto LAB_0c003b6c;
      }
    }
    else if ((aiStack_28[3] << 0x1e < 0) && (iVar4 = FUN_0c0052d4(param_1,1), iVar4 != 0)) {
      cVar7 = '\x06';
      goto LAB_0c003b6c;
    }
    *(undefined1 *)(param_1 * 0x18 + 0x200b0908) = 1;
    cVar7 = '\0';
    if (param_1 == 0) {
      uRam200b0918 = aiStack_28[3];
    }
  }
  else {
    cVar7 = '\t';
  }
LAB_0c003b6c:
  WelchPsd(param_1);
  if (cVar7 != '\0') {
    FUN_0c0036fc(param_1,3);
    MIWEAR_LOGIN_FSM_START(param_1);
  }
  if ((param_1 == 0) && (iVar1 != 0)) {
    PageLoad(0,cVar7 == '\0',0,0);
  }
  *(char *)(param_1 * 0x18 + 0x200b091c) = cVar7;
  return cVar7;
}


