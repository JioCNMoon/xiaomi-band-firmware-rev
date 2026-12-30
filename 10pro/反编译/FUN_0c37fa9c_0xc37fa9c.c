// FUN_0c37fa9c @ 0xc37fa9c  (thumb)

void FUN_0c37fa9c(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iStack_194;
  int iStack_190;
  uint uStack_18c;
  undefined1 auStack_188 [32];
  int iStack_168;
  int iStack_164;
  undefined1 auStack_120 [256];
  
  if (*param_2 != '_') {
    return;
  }
  iStack_194 = 0;
  iStack_190 = 0;
  iVar1 = FUN_0c13083c(param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = func_0x0c4c9518(param_3,0x2cb7cdb8);
  if (iVar1 == 0) {
    iVar1 = xcE(param_2,0x2cb74998,param_3 + 0x18,param_3 + 0x1c,param_3 + 0x20);
    if (iVar1 < 1) {
      FUN_0c130d20(3,0x2cb749b0,0x2cb71b50,0x2cb7480c,iVar1,param_2);
    }
    FUN_0c370688(param_1 + 0x14,param_3 + 0x2c);
    FUN_0c130d20(6,0x2cb749cc,0x2cb71b50,0x2cb7480c,param_3,*(undefined4 *)(param_3 + 0x18),
                 *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20));
    SECURITY_DISPLAY(param_1,param_2,param_3);
    return;
  }
  iVar1 = func_0x0c4c9518(param_3,0x2cbb0254);
  if (iVar1 == 0) {
    xcE(param_2,0x2cb749e8,&iStack_194,&iStack_190,param_3 + 0x24);
    uVar3 = *(undefined4 *)(param_3 + 0x24);
  }
  else {
    iVar1 = func_0x0c4c9518(param_3,0x2cb71918);
    if (iVar1 != 0) {
      iVar1 = func_0x0c4c9518(param_3,0x2cb76580);
      if (iVar1 != 0) {
        return;
      }
      xcE(param_2,0x2cb74a30,&iStack_194,&iStack_190);
      FUN_0c130d20(6,0x2cb74a44,0x2cb71b50,0x2cb7480c,param_3,iStack_194,iStack_190);
      func_0x0c4c8980(auStack_120,0,0x100);
      FUN_0c12a8bc(auStack_120,0x100,0x2cb5c644,param_1,param_2);
      iVar1 = FUN_0c110a98(auStack_120,0x403,0x1b6);
      if (iVar1 < 0) {
        return;
      }
      func_0x0c4c8980(auStack_188,0,0x68);
      uVar4 = FUN_0c10ff2c(iVar1,auStack_188);
      if (((int)uVar4 < 0) || (iStack_164 == 0 && iStack_168 == 0)) {
LAB_0c37fc80:
        FUN_0c0f9e48(iVar1);
        return;
      }
      uStack_18c = iStack_168 - 0xcU >> 3;
      FUN_0c110524(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0,0);
      iVar2 = FUN_0c112640(iVar1,&uStack_18c,4);
      if (iVar2 < 0) goto LAB_0c37fc80;
      FUN_0c0f9e48(iVar1);
      if (*(int *)(param_3 + 0x18) != iStack_194) {
        return;
      }
      goto LAB_0c37fb8e;
    }
    xcE(param_2,0x2cb74a1c,&iStack_194,&iStack_190,param_3 + 0x28);
    uVar3 = *(undefined4 *)(param_3 + 0x28);
  }
  FUN_0c130d20(6,0x2cb74a00,0x2cb71b50,0x2cb7480c,param_3,iStack_194,iStack_190,uVar3);
  if (*(int *)(param_3 + 0x18) != iStack_194) {
    return;
  }
  if (*(int *)(param_3 + 0x1c) != iStack_190) {
    return;
  }
  if (*(int *)(param_3 + 0x18) == 0) {
    return;
  }
LAB_0c37fb8e:
  temp_charging_reminder(param_1,param_2,param_3);
  return;
}


