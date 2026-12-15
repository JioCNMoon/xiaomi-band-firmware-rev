// FUN_0c90538c @ 0xc90538c  (thumb)

/* WARNING: Possible PIC construction at 0x0c905454: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c911064) */

void FUN_0c90538c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_274 [8];
  undefined1 uStack_26c;
  int iStack_264;
  undefined1 auStack_248 [280];
  int aiStack_130 [58];
  undefined4 uStack_48;
  undefined1 auStack_44 [44];
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c597140(param_1,0x2cd0f1e4);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(param_1);
  if (iVar1 == 0) {
    iVar2 = FUN_0ca4e878(param_1);
    if (iVar2 == 0) {
      uVar4 = 0;
      goto LAB_0c9053bc;
    }
    aiStack_130[0] = iVar1;
    uVar3 = FUN_0ca4ebcc(iVar2,0x2cbef188,aiStack_130);
    iVar1 = FUN_0c8fcc64(0);
    if (iVar1 != 0) {
      uVar3 = 0x2ccd814c;
LAB_0c90548c:
      uVar3 = FUN_0ca41974(uVar3);
      FUN_0c911020(uVar3,2000);
      goto SUB_0c596b38;
    }
    uVar4 = FUN_0c8fcc94(0,uVar3);
    if (uVar4 != 0) {
      uVar3 = 0x2ccd816c;
      goto LAB_0c90548c;
    }
  }
  else {
    uVar4 = (uint)*(ushort *)(iVar1 + 0x16);
LAB_0c9053bc:
    iVar1 = FUN_0c8fcc64(uVar4,0);
    if (iVar1 != 0) {
      uVar3 = 0x2ccd814c;
LAB_0c9054aa:
      uVar3 = FUN_0ca41974(uVar3);
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_48 = uVar3;
      if (cRam2011a9b8 == '\0') {
        FUN_0c8d9fe4(&UNK_0c90f7c9);
        FUN_0c2809d0(uRam200fdf10,0x2011a958);
        cRam2011a9b8 = '\x01';
      }
      iVar1 = FUN_0c90f574(0);
      func_0x0c5966b0(iVar1,0);
      *(undefined **)(iVar1 + 0x68) = &UNK_0c911001;
      *(undefined4 **)(iVar1 + 0x6c) = &uStack_48;
      *(undefined2 *)(iVar1 + 0x70) = 0;
      *(undefined4 *)(iVar1 + 100) = 2000;
      FUN_0c9107e8(iVar1,&uStack_48);
      FUN_0c90f850(iVar1);
      return;
    }
    iVar2 = FUN_0c8fcc94(uVar4,0);
    if (iVar2 != 0) {
      uVar3 = 0x2ccd816c;
      goto LAB_0c9054aa;
    }
  }
  iVar1 = (*pcRam200eb248)(uVar4);
  if (iVar1 == 0) {
    func_0x0c596e18(auStack_274,0,0x2c);
    func_0x0c596e18(auStack_248,0,0x118);
    func_0x0c596e18(aiStack_130,0,0x118);
    FUN_0c9042c0(0x10,0,auStack_274,auStack_248);
    uStack_26c = 4;
    iStack_264 = param_1;
    iVar1 = (**(code **)(iRam200eade4 + 0x58))(uVar4,3);
    if (iVar1 == 0) {
      (*pcRam200eae94)(auStack_274);
    }
    else {
      (*pcRam200eae98)(auStack_274);
    }
  }
  if (iVar2 == 0) {
    return;
  }
SUB_0c596b38:
  (*(code *)0x1c066089)(iVar2);
  return;
}


