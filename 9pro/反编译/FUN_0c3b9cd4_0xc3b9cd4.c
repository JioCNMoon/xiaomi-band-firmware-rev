// FUN_0c3b9cd4 @ 0xc3b9cd4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3b9cd4(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [68];
  
  iVar1 = func_0x0c434c78(_FUN_0c3b9eb0,param_4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c434c78(0x2c670cb7,param_4);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = func_0x0c434c78(0x2c64bce6,param_4);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c74be2f,0x2c64a7b2,0x2c74c6e4,param_4);
        return;
      }
      iVar1 = 2;
    }
  }
  if (*param_3 != 2) {
    if (*param_3 < 10) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x10);
    if (*(char *)(param_1 + 8) == '\0') {
      if (iVar4 == 0) {
        return;
      }
      if (*(code **)(iVar4 + 4) == (code *)0x0) {
        return;
      }
      (**(code **)(iVar4 + 4))(0,param_3,*(undefined4 *)(iVar4 + 8));
      return;
    }
    if (iVar4 == 0) {
      return;
    }
    if (*(code **)(iVar4 + 0x6c) == (code *)0x0) {
      return;
    }
    (**(code **)(iVar4 + 0x6c))(iVar1,param_3,*(undefined4 *)(iVar4 + 0x70));
    return;
  }
  piVar6 = *(int **)(param_3 + 0x10);
  if (*piVar6 == 3) {
    uVar2 = 4;
    uVar3 = 0x2c74be5c;
    goto LAB_0c3b9e9e;
  }
  if (*piVar6 == 4) {
    iVar5 = *(int *)(param_1 + 0x10);
    iVar4 = iVar5 + iVar1 * 0x24;
    *(char *)(iVar5 + iVar1 * 0x24) = (char)iVar1;
    *(int *)(iVar4 + 0x10) = param_1;
    *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar5 + 0x78);
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    FUN_0c068350(auStack_68,0x40,0x2c74be94,param_4);
    if (*(code **)(iVar5 + 0x74) != (code *)0x0) {
      (**(code **)(iVar5 + 0x74))(iVar1,0,0);
    }
  }
  else {
    iVar4 = 0;
  }
  if (*piVar6 == 1) {
    iVar4 = *(int *)(param_1 + 0x10);
    FUN_0c068350(auStack_68,0x40,0x2c74be01,param_4);
  }
  if (*piVar6 == 2) {
    uVar3 = 0x2c74bea1;
  }
  else {
    if (iVar4 == 0) {
      return;
    }
    iVar1 = *(int *)(iVar4 + 0x20);
    piVar6 = (int *)FUN_0c071170(0x6c);
    if (piVar6 == (int *)0x0) {
      uVar3 = 0x2c6a911d;
LAB_0c3b9db8:
      FUN_0c06b0e8(3,uVar3,0x2c64a7b2,0x2c74c740);
    }
    else {
      uStack_78 = 0x80;
      uStack_74 = 0xc;
      uStack_70 = 0;
      uStack_6c = 0;
      iVar5 = FUN_0c3002bc(auStack_68,0x447,0,&uStack_78);
      if (-1 < iVar5) {
        *piVar6 = iVar5;
        piVar6[1] = iVar1;
        piVar6[0x19] = (int)&UNK_0c433225;
        piVar6[0x1a] = iVar4;
        iVar1 = sport_base(iVar1,piVar6 + 2,iVar5);
        if (iVar1 == 0) {
          piVar6[2] = (int)piVar6;
          FUN_0c06b0e8(6,0x2c74bec5,0x2c64a7b2,0x2c74c740,auStack_68,iVar5);
          *(int **)(iVar4 + 0xc) = piVar6;
          pad_all(piVar6);
          return;
        }
        FUN_0c083370(iVar5);
        FUN_0c070790(piVar6);
        uVar3 = 0x2c6ef0f5;
        goto LAB_0c3b9db8;
      }
      FUN_0c06b0e8(3,0x2c6ef0d7,0x2c64a7b2,0x2c74c740,iVar5);
      FUN_0c070790(piVar6);
    }
    uVar3 = 0x2c74beec;
  }
  uVar2 = 3;
LAB_0c3b9e9e:
  FUN_0c06b0e8(uVar2,uVar3,0x2c64a7b2,0x2c74c6e4);
  return;
}


