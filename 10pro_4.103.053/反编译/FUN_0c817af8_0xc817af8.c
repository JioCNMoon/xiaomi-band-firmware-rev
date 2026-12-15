// FUN_0c817af8 @ 0xc817af8  (thumb)

int FUN_0c817af8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int aiStack_64 [6];
  char *apcStack_4c [2];
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if ((param_2 == 0) || (*(int *)(param_2 + 8) == 0)) goto LAB_0c817cbc;
  *(int *)(param_1 + 0x474) = param_2;
  func_0x0c596e18(auStack_78,0,0x2c);
  FUN_0ca46c20(*(undefined4 *)(param_2 + 8),0x2ccae63c,aiStack_64,&iStack_68,&uStack_6c,&uStack_70,
               &uStack_74,auStack_78);
  if (*(char *)(param_2 + 0xd) == 6) {
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar5 = 0x7f;
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccae650,0x2ccc1534,0x2cdebc18,*(int *)(param_2 + 0x10));
      iVar1 = FUN_0ca4ea60(*(undefined4 *)(param_2 + 0x10),0x2ccae66c);
      if (iVar1 != 0) {
        iVar3 = 7;
        uVar5 = 0;
        pcVar6 = (char *)(iVar1 + 4);
        do {
          if ((*pcVar6 == '\0') ||
             (uVar4 = FUN_0ca48520(pcVar6,apcStack_4c,10), apcStack_4c[0] == pcVar6)) break;
          if (uVar4 < 7) {
            uVar5 = uVar5 | 1 << (uVar4 + 6) % 7;
          }
          pcVar6 = apcStack_4c[0];
          if (*apcStack_4c[0] == ',') {
            pcVar6 = apcStack_4c[0] + 1;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        if (uVar5 != 0) goto LAB_0c817b54;
      }
      func_0x0c596e18(apcStack_4c,0);
      iStack_38 = aiStack_64[0] + -0x76c;
      iStack_3c = iStack_68 + -1;
      uStack_44 = 0xc;
      uStack_40 = uStack_6c;
      lVar7 = FUN_0ca532a0(apcStack_4c);
      if (lVar7 == -1) goto LAB_0c817b52;
      uVar5 = 1 << ((iStack_34 + 6) % 7 & 0xffU);
    }
  }
  else {
    uVar5 = (int)*(char *)(param_2 + 0xd) + 1;
    if (uVar5 < 10) {
      uVar5 = *(uint *)(uVar5 * 4 + 0x2cdebbf0);
    }
    else {
LAB_0c817b52:
      uVar5 = 0;
    }
  }
LAB_0c817b54:
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    uVar2 = FUN_0ca9d338(uStack_70);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cbbe528);
    uVar2 = FUN_0ca9d338(uStack_74);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cc5ca4c);
    uVar2 = FUN_0ca9d338(uVar5);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cc48fd4);
    FUN_0c1ffa50(iVar1,0x2cbc9800,1);
    iVar3 = (**(code **)(iRam200eb21c + 0xa8))(0x2cc481c8,0x2cbc5a3c,iVar1);
    FUN_0c1feff0(iVar1);
    *(char *)(param_1 + 0x464) = (char)iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x468) = 0;
      *(undefined4 *)(param_1 + 0x46c) = 0;
      *(undefined4 *)(param_1 + 0x470) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x468) = uStack_70;
      *(undefined4 *)(param_1 + 0x46c) = uStack_74;
      *(uint *)(param_1 + 0x470) = uVar5;
    }
    func_0x0c596140(param_1 + 0x444,param_1 + 0x464);
    return iVar3;
  }
LAB_0c817cbc:
  *(undefined1 *)(param_1 + 0x464) = 0;
  *(undefined4 *)(param_1 + 0x468) = 0;
  *(undefined4 *)(param_1 + 0x46c) = 0;
  *(undefined4 *)(param_1 + 0x470) = 0;
  func_0x0c596140(param_1 + 0x444,param_1 + 0x464);
  return 0;
}


