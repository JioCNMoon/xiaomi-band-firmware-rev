// FUN_0c537f70 @ 0xc537f70  (thumb)

void FUN_0c537f70(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  int aiStack_30 [3];
  
  iVar1 = func_0x0c4c8210();
  uVar6 = iVar1 - 1U & 0xffff;
  if ((2 < uVar6) && (iVar1 != 8)) {
    return;
  }
  if (*(char *)(iRam2011999c + 0x2c) != '\x01') {
    return;
  }
  iVar2 = func_0x0c4c79e0(param_1);
  iVar1 = iRam20119aa0;
  if ((iVar2 == 0) || (iRam201199a0 == 0)) goto LAB_0c538002;
  uVar3 = func_0x0c4c8928(param_1);
  iVar4 = func_0x0c4c8100(iRam201199a0);
  func_0x0c4c7b50(uVar3,aiStack_30);
  iVar5 = FUN_0c9a12d0(iRam20119aa0);
  if (iVar5 == 0) {
    iVar5 = *(int *)(iVar2 + 0x1c);
    if (iVar5 + 0x50 < 0 == SCARRY4(iVar5,0x50)) {
      if ((0xb4 < iVar5) && (iRam20119994 == 3)) {
        if (*(int *)(iRam2011999c + 0x14) < 3) goto LAB_0c5380ae;
        iRam20119994 = 0;
LAB_0c537ffc:
        uRam20119990 = 0;
      }
    }
    else {
      iRam20119994 = 3;
      if (*(int *)(iRam2011999c + 0x14) < 3) goto LAB_0c537ffc;
    }
  }
  else if (iVar5 == *(int *)(iVar1 + 0x70) + -1) {
    iVar5 = *(int *)(iVar2 + 0x1c);
    if (iVar5 < 0xb5) {
      if ((iVar5 + 0x50 < 0 != SCARRY4(iVar5,0x50)) && (iRam20119994 == 1)) {
        iRam20119994 = 2;
      }
    }
    else {
LAB_0c5380ae:
      iRam20119994 = 1;
    }
  }
  if (uVar6 < 2) {
    func_0x0c4c92b0(iVar2,aiStack_30[0] - iVar4 / 2);
    iVar2 = *(int *)(iVar2 + 0x1c);
    if (iVar2 + 0x50 < 0 == SCARRY4(iVar2,0x50)) {
      iVar4 = iRam2011999c;
      if (0xb4 < iVar2) {
        lVar8 = FUN_0c9e4a1c();
        lVar8 = lVar8 - *(longlong *)(iRam2011999c + 0x30);
        if ((int)((ulonglong)lVar8 >> 0x20) < (int)(uint)((uint)lVar8 < 600)) {
          return;
        }
        FUN_0c9a106c(iRam20119aa0,0);
        FUN_0c535dbc(*(undefined4 *)(iVar1 + 0x70));
        iVar4 = iRam2011999c;
        iVar1 = iRam20119994;
        *(undefined1 *)(iRam2011999c + 0x10) = 1;
        if (iVar1 == 1) {
          uRam20119990 = 1;
          uRam20119998 = 1;
          func_0x0c4c7c08(iRam20119aa0,0xffffff46,0);
          iVar4 = iRam2011999c;
        }
      }
    }
    else {
      lVar8 = FUN_0c9e4a1c();
      lVar8 = lVar8 - *(longlong *)(iRam2011999c + 0x30);
      if ((int)((ulonglong)lVar8 >> 0x20) < (int)(uint)((uint)lVar8 < 600)) {
        return;
      }
      FUN_0c9a0e88(iRam20119aa0,0);
      FUN_0c535dbc(*(undefined4 *)(iVar1 + 0x70));
      iVar4 = iRam2011999c;
      iVar1 = iRam20119994;
      *(undefined1 *)(iRam2011999c + 0x10) = 1;
      if (iVar1 == 3) {
        uRam20119998 = 0;
        func_0x0c4c7c08(iRam20119aa0,0);
        iVar4 = iRam2011999c;
      }
    }
    uVar7 = FUN_0c9e4a1c();
    *(undefined8 *)(iVar4 + 0x30) = uVar7;
    return;
  }
LAB_0c538002:
  FUN_0c537b04();
  return;
}


