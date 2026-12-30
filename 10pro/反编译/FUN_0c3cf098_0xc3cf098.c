// FUN_0c3cf098 @ 0xc3cf098  (thumb)

void FUN_0c3cf098(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cb7dfc0,0x2cb7ce68,*(undefined1 *)(param_2 + 0xa0));
  switch(*(undefined1 *)(param_2 + 0xa0)) {
  case 1:
    if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(param_1 + 0x48) != 0)) {
      FUN_0c3cb098(2);
      state_off(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
      *(undefined1 *)(param_1 + 0x4c) = 0;
    }
    iVar1 = iRam2010b920;
    uVar5 = *(undefined4 *)(param_1 + 0x28);
    uStack_28 = 0;
    iStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0c141fe0(0,&uStack_28);
    uVar4 = (uint)((ulonglong)uStack_28 * 1000000000);
    uVar5 = func_0x0c4c8d50(uVar5,uStack_20,uVar4 + uStack_20,
                            iStack_24 * 1000000000 +
                            (int)((ulonglong)uStack_28 * 1000000000 >> 0x20) +
                            ((int)uStack_20 >> 0x1f) + (uint)CARRY4(uVar4,uStack_20),
                            *(undefined4 *)(iVar1 + 0xbc),0);
    FUN_0c130d20(6,0x2cb7d6a4,0x2cb7ce68,uVar5);
    break;
  case 2:
    uStack_28 = CONCAT31(uStack_28._1_3_,0xff);
    if ((*(int *)(param_1 + 0x50) != 0) && (*(int *)(param_1 + 0x54) != 0)) {
      FUN_0c3cb2c4(&uStack_28);
      state_off(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
      *(undefined1 *)(param_1 + 0x58) = 0;
    }
    break;
  case 3:
    iStack_24 = 0;
    if ((*(int *)(param_1 + 0x5c) != 0) && (*(int *)(param_1 + 0x60) != 0)) {
      uStack_28 = param_1;
      FUN_0c3ca99c(&uStack_28);
      state_off(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
      *(undefined1 *)(param_1 + 100) = 0;
    }
    break;
  case 4:
    iVar1 = *(int *)(param_1 + 0x68);
    if (iVar1 == 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x6c);
    if (iVar3 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x38) < 1) {
code_r0x0c3cf1c0:
      *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
    }
    else {
      iVar1 = FUN_0c0f9e48(*(int *)(param_1 + 0x38));
      if (-1 < iVar1) {
        iVar1 = *(int *)(param_1 + 0x68);
        iVar3 = *(int *)(param_1 + 0x6c);
        goto code_r0x0c3cf1c0;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7d048,0x2cb7ce68,*puVar2,param_1);
      iVar1 = *(int *)(param_1 + 0x68);
      iVar3 = *(int *)(param_1 + 0x6c);
    }
    state_off(iVar1,iVar3);
    *(undefined1 *)(param_1 + 0x70) = 0;
    break;
  case 5:
    iVar1 = *(int *)(param_1 + 0x74);
    if (iVar1 == 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x78);
    if (iVar3 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x3c) < 1) {
code_r0x0c3cf1e4:
      *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    }
    else {
      iVar1 = FUN_0c0f9e48(*(int *)(param_1 + 0x3c));
      if (-1 < iVar1) {
        iVar1 = *(int *)(param_1 + 0x74);
        iVar3 = *(int *)(param_1 + 0x78);
        goto code_r0x0c3cf1e4;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7d048,0x2cb7ce68,*puVar2,param_1);
      iVar1 = *(int *)(param_1 + 0x74);
      iVar3 = *(int *)(param_1 + 0x78);
    }
    state_off(iVar1,iVar3);
    *(undefined1 *)(param_1 + 0x7c) = 0;
    break;
  case 7:
    uRam2010b926 = uRam2010b926 + 1;
    FUN_0c3cefa4(param_1);
    if ((599 < uRam2010b926) && (*(int *)(param_1 + 0x20) != 0)) {
      state_off(param_1);
      hh_mode_state(param_1,*(undefined4 *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
      uRam2010b926 = 0;
      FUN_0c130d20(6,0x2cb7dfcc,0x2cb7ce68);
    }
    break;
  case 9:
    iVar1 = *(int *)(param_1 + 0x80);
    if (iVar1 == 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x84);
    if (iVar3 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x40) < 1) {
code_r0x0c3cf150:
      *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
    }
    else {
      iVar1 = FUN_0c0f9e48(*(int *)(param_1 + 0x40));
      if (-1 < iVar1) {
        iVar1 = *(int *)(param_1 + 0x80);
        iVar3 = *(int *)(param_1 + 0x84);
        goto code_r0x0c3cf150;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7d048,0x2cb7ce68,*puVar2,param_1);
      iVar1 = *(int *)(param_1 + 0x80);
      iVar3 = *(int *)(param_1 + 0x84);
    }
    state_off(iVar1,iVar3);
    *(undefined1 *)(param_1 + 0x88) = 0;
  }
  return;
}


