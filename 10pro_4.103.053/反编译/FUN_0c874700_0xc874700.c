// FUN_0c874700 @ 0xc874700  (thumb)

/* WARNING: Possible PIC construction at 0x0c87482a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c87482e) */

int FUN_0c874700(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [92];
  undefined4 uStack_78;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar4 = func_0x0c595ce0(0x2cdfa06c);
  if (iVar4 != 1) {
    return iVar4;
  }
  iVar4 = func_0x0c5976f0(param_2);
  iVar5 = func_0x0c596998(param_2);
  if (iVar5 == 0x1a) {
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x3d) << 0x1f)) {
      return 0x1a;
    }
    iVar5 = func_0x0c596de8();
    iVar2 = func_0x0c596fa0(iVar4);
    iVar3 = func_0x0c596740(iVar4);
    uVar6 = uRam20101458;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uVar7 = iVar5 + iVar3 * 2;
    uVar8 = iVar2 + iVar3 * 2;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    iStack_64 = iVar4;
    iStack_34 = iVar4;
    iVar5 = func_0x0c597390(uRam20101458,&uStack_68);
    if (iVar5 != 0) {
      iVar2 = func_0x0c5967c0();
      iVar2 = *(int *)(iVar2 + 0xc);
      if ((*(ushort *)(iVar2 + 4) == uVar7) && (*(ushort *)(iVar2 + 6) == uVar8)) {
        *(int *)(iVar4 + 0x34) = iVar2;
        *(int *)(iVar4 + 0x38) = iVar5;
        return iVar2;
      }
      func_0x0c597698(uVar6,iVar5,0);
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      iStack_4c = iVar4;
      iStack_34 = iVar4;
      func_0x0c596120(uRam20101458,&uStack_50);
    }
    iStack_6c = *(int *)(iVar4 + 0x34);
    if (iStack_6c == 0) {
      iVar5 = func_0x0c596fd0(uVar7,uVar8,*(undefined1 *)(iVar4 + 0x3c));
      if (iVar5 == 0) {
        uStack_78 = 0x2cdfa050;
        FUN_0ca4ef40(3,0,0x2ccc14e4,0x2ccc14a8);
        iStack_6c = 0;
      }
      else {
        *(int *)(iVar4 + 0x34) = iVar5;
        uStack_68 = *(undefined4 *)(iVar5 + 0xc);
        uVar6 = func_0x0c596110(0x20116b4c,&uStack_68,iVar5,iStack_6c);
        *(undefined4 *)(iVar4 + 0x38) = uVar6;
        FUN_0c87453c(iVar4);
        iStack_6c = *(int *)(iVar4 + 0x34);
      }
    }
    return iStack_6c;
  }
  if (iVar5 != 0x1b) {
    if (iVar5 != 0x1c) {
      return iVar5;
    }
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x3d) << 0x1f)) {
      return 0x1c;
    }
    iVar5 = 0x1c;
    if (*(int *)(iVar4 + 0x38) != 0) {
      iVar5 = func_0x0c597698(uRam20101458,*(int *)(iVar4 + 0x38),0);
    }
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    return iVar5;
  }
  iVar5 = (uint)*(byte *)(iVar4 + 0x3d) << 0x1f;
  if (-1 < iVar5) {
    return iVar5;
  }
  if (((int)((uint)*(byte *)(iVar4 + 0x3d) << 0x1e) < 0) &&
     (iVar5 = FUN_0c87453c(iVar4), iVar5 != 0)) {
    uVar6 = func_0x0c5972f0(iVar4);
    iVar4 = (*(code *)0x1c0311c1)(uVar6,0);
    return iVar4;
  }
  uVar6 = func_0x0c596218(param_2);
  func_0x0c597368(auStack_d4);
  func_0x0c596640(iVar4,0,auStack_d4);
  iStack_e4 = func_0x0c596100(iVar4,0,0x35);
  if (iStack_e4 != 0) {
    uStack_40 = uStack_40 | 0x2000;
  }
  iVar5 = func_0x0c596100(iVar4,0,0x68);
  iStack_e4 = iVar5;
  func_0x0c596100(iVar4,0,0x69);
  iStack_e4 = *(int *)(iVar4 + 0x1c);
  uStack_e0 = *(undefined4 *)(iVar4 + 0x20);
  uStack_dc = *(undefined4 *)(iVar4 + 0x24);
  uStack_d8 = *(undefined4 *)(iVar4 + 0x28);
  func_0x0c595d98(&iStack_e4,iVar5);
  uStack_5c = *(undefined4 *)(iVar4 + 0x34);
  if (((int)((uint)*(byte *)(iVar4 + 0x3d) << 0x1d) < 0) &&
     (iVar4 = func_0x0c597298(iVar4), iVar4 != 0)) {
    uVar1 = func_0x0c596c38(iVar4,0);
  }
  else {
    uVar1 = 0xff;
  }
  uStack_54 = CONCAT13(uVar1,(undefined3)uStack_54);
  iVar4 = func_0x0c595d90(uVar6,auStack_d4,&iStack_e4);
  return iVar4;
}


