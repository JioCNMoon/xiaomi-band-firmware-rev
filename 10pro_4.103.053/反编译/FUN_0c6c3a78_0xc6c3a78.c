// FUN_0c6c3a78 @ 0xc6c3a78  (thumb)

void FUN_0c6c3a78(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined1 auStack_88 [4];
  int iStack_84;
  undefined4 uStack_80;
  undefined *puStack_7c;
  int iStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar7 = &uStack_98;
  uStack_98 = 0x2cdd183c;
  uStack_90 = ((uint)*(byte *)(param_2 + 0x40) << 0x19) >> 0x1f;
  uStack_94 = *(undefined4 *)(param_2 + 8);
  FUN_0ca4ef40(6,0,0x2cc6bad4,0x2cbd1080);
  func_0x0c595e50(param_1,&UNK_0c6c4621,7,param_2);
  func_0x0c595b38(param_1,2,0);
  uVar1 = FUN_0ca41974(uRam2cdc3da0);
  switch(*(undefined4 *)(param_2 + 8)) {
  case 1:
    puVar4 = (undefined1 *)FUN_0ca41974(piRam20108e20[0x12]);
    goto LAB_0c6c3c08;
  default:
    if ((*(char *)(param_2 + 0x11) == '\x10') || (*(char *)(param_2 + 0x11) == '\x15')) {
      puVar2 = (undefined1 *)FUN_0ca41974(piRam20108e20[0xd]);
      piVar7 = &uStack_98;
    }
    else {
      puVar2 = (undefined1 *)FUN_0ca41974(piRam20108e20[0xe]);
      piVar7 = &uStack_98;
    }
    break;
  case 7:
    puVar4 = (undefined1 *)FUN_0ca41974(piRam20108e20[0xf]);
LAB_0c6c3c08:
    puVar2 = puVar4;
    if (puVar4 != (undefined1 *)0x0) {
      iVar6 = func_0x0c5975d8(puVar4);
      iStack_84 = param_2 + 0x18;
      iVar3 = func_0x0c5975d8(iStack_84);
      uVar5 = iVar6 + iVar3 + 1U & 0xffff;
      iVar6 = -(uVar5 + 7 & 0xfffffff8);
      piVar7 = (int *)((int)&uStack_98 + iVar6);
      puVar2 = auStack_88 + iVar6;
      FUN_0ca46938(puVar2,uVar5,puVar4,iStack_84);
    }
    break;
  case 8:
    puVar2 = (undefined1 *)FUN_0ca41974(piRam20108e20[0x11]);
    piVar7 = &uStack_98;
    break;
  case 10:
    uVar1 = FUN_0ca41974(piRam20108e20[0x13]);
    puVar2 = (undefined1 *)FUN_0ca41974(piRam20108e20[0x14]);
    piVar7 = &uStack_98;
  }
  if (*(int *)(param_2 + 8) == 8) {
    iVar6 = 1;
  }
  else {
    iVar6 = 2;
  }
  func_0x0c596e18(&uStack_80,0,0x20);
  uStack_80 = FUN_0ca41974(uRam2cdc3d88);
  puStack_7c = &UNK_0c6c4705;
  iStack_74 = param_2;
  uStack_70 = FUN_0ca41974(uRam2cdc3e1c);
  uStack_60 = 6;
  puStack_6c = &UNK_0c6c3f99;
  uStack_5c = *(undefined4 *)(param_2 + 0x10);
  uStack_58 = *(undefined4 *)(param_2 + 0x14);
  uStack_54 = *(undefined4 *)(param_2 + 0x18);
  uStack_50 = *(undefined4 *)(param_2 + 0x1c);
  uStack_4c = *(undefined4 *)(param_2 + 0x20);
  uStack_48 = *(undefined4 *)(param_2 + 0x24);
  uStack_44 = *(undefined4 *)(param_2 + 0x28);
  uStack_40 = *(undefined4 *)(param_2 + 0x2c);
  uStack_3c = *(undefined4 *)(param_2 + 0x30);
  uStack_38 = *(undefined4 *)(param_2 + 0x34);
  uStack_34 = *(undefined4 *)(param_2 + 0x38);
  uStack_30 = *(undefined4 *)(param_2 + 0x3c);
  uStack_2c = *(undefined4 *)(param_2 + 0x40);
  iStack_64 = param_2;
  (**(code **)(*piRam20108e20 + 0x68))(*piRam20108e20,&uStack_60);
  if (piRam20108e20[2] == 0) {
    if (*(int *)(param_2 + 8) == 8) {
      uStack_80 = FUN_0ca41974(uRam2cdc3e18);
      puStack_7c = (undefined *)0xc6c38e1;
    }
    iVar3 = FUN_0c5f91d0(param_1,0);
  }
  else {
    uVar1 = FUN_0ca41974(piRam20108e20[0x13]);
    puVar2 = (undefined1 *)FUN_0ca41974(piRam20108e20[0x14]);
    uStack_70 = FUN_0ca41974(0x2cca4618);
    puStack_6c = &UNK_0c6c4685;
    iVar3 = FUN_0c5f91d0(param_1,0);
  }
  if (iVar3 != 0) {
    *piVar7 = (int)puVar2;
    piVar7[1] = (int)&uStack_80;
    piVar7[2] = iVar6;
    FUN_0c5f9294(iVar3,0,0x2cc6baf8,uVar1);
    iVar6 = *(int *)(iVar3 + 0xa4);
    if (iVar6 != 0) {
      uVar1 = FUN_0c909348(0x20119f80);
      func_0x0c595d58(iVar6,uVar1,0);
      func_0x0c5964c0(iVar6,0x144);
    }
    FUN_0c5f935c(iVar3);
    return;
  }
  *piVar7 = 0x2cdd183c;
  FUN_0ca4ef40(3,0,0x2cc6bab4,0x2cbd1080);
  return;
}


