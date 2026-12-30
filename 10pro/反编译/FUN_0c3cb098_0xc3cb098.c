// FUN_0c3cb098 @ 0xc3cb098  (thumb)

void FUN_0c3cb098(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int aiStack_58 [17];
  
  FUN_0c130d20(6,0x2cb7d184,0x2cb7ce68,param_1);
  iVar5 = iRam2010b920;
  if (param_1 != 2) {
    FUN_0c130d20(3,0x2cb7d1a8,0x2cb7ce68);
    return;
  }
  iVar1 = *(int *)(iRam2010b920 + 0x44);
  *(undefined4 *)(iRam2010b920 + 0xb8) = 0;
  *(undefined4 *)(iVar5 + 0xbc) = 0;
  *(undefined1 *)(iVar5 + 0xa5) = 2;
  *(undefined1 *)(iVar5 + 0xab) = 0;
  if ((iVar1 != 0) && (*(int *)(iVar5 + 0x48) != 0)) {
    state_off();
    *(undefined1 *)(iVar5 + 0x4c) = 0;
  }
  if (*(char *)(iVar5 + 100) != '\0') {
    aiStack_58[0] = iVar5;
    aiStack_58[1] = 0;
    if ((*(int *)(iVar5 + 0x5c) != 0) && (*(int *)(iVar5 + 0x60) != 0)) {
      FUN_0c3ca99c(aiStack_58);
      state_off(*(undefined4 *)(iVar5 + 0x5c),*(undefined4 *)(iVar5 + 0x60));
      *(undefined1 *)(iVar5 + 100) = 0;
    }
  }
  if (((*(char *)(iVar5 + 0x70) != '\0') && (iVar1 = *(int *)(iVar5 + 0x68), iVar1 != 0)) &&
     (iVar4 = *(int *)(iVar5 + 0x6c), iVar4 != 0)) {
    if (*(int *)(iVar5 + 0x38) < 1) {
LAB_0c3cb0fa:
      *(undefined4 *)(iVar5 + 0x38) = 0xffffffff;
    }
    else {
      iVar1 = FUN_0c0f9e48(*(int *)(iVar5 + 0x38));
      if (-1 < iVar1) {
        iVar1 = *(int *)(iVar5 + 0x68);
        iVar4 = *(int *)(iVar5 + 0x6c);
        goto LAB_0c3cb0fa;
      }
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7d048,0x2cb7ce68,*puVar3,iVar5);
      iVar1 = *(int *)(iVar5 + 0x68);
      iVar4 = *(int *)(iVar5 + 0x6c);
    }
    state_off(iVar1,iVar4);
    *(undefined1 *)(iVar5 + 0x70) = 0;
  }
  if (((*(char *)(iVar5 + 0x7c) != '\0') && (iVar1 = *(int *)(iVar5 + 0x74), iVar1 != 0)) &&
     (iVar4 = *(int *)(iVar5 + 0x78), iVar4 != 0)) {
    if (*(int *)(iVar5 + 0x3c) < 1) {
LAB_0c3cb120:
      *(undefined4 *)(iVar5 + 0x3c) = 0xffffffff;
    }
    else {
      iVar1 = FUN_0c0f9e48(*(int *)(iVar5 + 0x3c));
      if (-1 < iVar1) {
        iVar1 = *(int *)(iVar5 + 0x74);
        iVar4 = *(int *)(iVar5 + 0x78);
        goto LAB_0c3cb120;
      }
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7d048,0x2cb7ce68,*puVar3,iVar5);
      iVar1 = *(int *)(iVar5 + 0x74);
      iVar4 = *(int *)(iVar5 + 0x78);
    }
    state_off(iVar1,iVar4);
    *(undefined1 *)(iVar5 + 0x7c) = 0;
  }
  if (((*(char *)(iVar5 + 0x88) == '\0') || (iVar1 = *(int *)(iVar5 + 0x80), iVar1 == 0)) ||
     (iVar4 = *(int *)(iVar5 + 0x84), iVar4 == 0)) goto LAB_0c3cb158;
  if (*(int *)(iVar5 + 0x40) < 1) {
LAB_0c3cb148:
    *(undefined4 *)(iVar5 + 0x40) = 0xffffffff;
  }
  else {
    iVar1 = FUN_0c0f9e48(*(int *)(iVar5 + 0x40));
    if (-1 < iVar1) {
      iVar1 = *(int *)(iVar5 + 0x80);
      iVar4 = *(int *)(iVar5 + 0x84);
      goto LAB_0c3cb148;
    }
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7d048,0x2cb7ce68,*puVar3,iVar5);
    iVar1 = *(int *)(iVar5 + 0x80);
    iVar4 = *(int *)(iVar5 + 0x84);
  }
  state_off(iVar1,iVar4);
  *(undefined1 *)(iVar5 + 0x88) = 0;
LAB_0c3cb158:
  func_0x0c4c8980(aiStack_58,0,0x40);
  aiStack_58[0] = CONCAT31(aiStack_58[0]._1_3_,2);
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  FUN_0c141fe0(0,&uStack_68);
  uVar6 = (uint)uRam2cd46440;
  aiStack_58[2] = uStack_68;
  uVar2 = FUN_0c2297a0(*(undefined4 *)(iVar5 + 0x2c),aiStack_58,uVar6);
  if (uVar2 != uVar6) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7d194,0x2cb7ce68,0xffffffff,*puVar3,*(undefined4 *)(iVar5 + 0x2c));
  }
  if (*(char *)(iVar5 + 0xaa) != '\0') {
    demostrate(iVar5,0x2cd46484,0);
    if (*(char *)(iVar5 + 200) == '\x02') {
      *(undefined1 *)(iVar5 + 200) = 0;
      *(undefined2 *)(iVar5 + 0xca) = 0;
      *(undefined4 *)(iVar5 + 0xcc) = 0;
    }
    *(undefined4 *)(iVar5 + 0xd8) = 0;
    *(undefined4 *)(iVar5 + 0xdc) = 0;
    *(undefined1 *)(iVar5 + 0xaa) = 0;
    return;
  }
  return;
}


