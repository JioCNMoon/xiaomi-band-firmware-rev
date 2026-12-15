// FUN_0c792b48 @ 0xc792b48  (thumb)

/* WARNING: Possible PIC construction at 0x0c792d44: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c792d56: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c792d48) */
/* WARNING: Removing unreachable block (ram,0x0c792d5a) */

void FUN_0c792b48(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *apuStack_98 [2];
  undefined4 uStack_90;
  undefined1 *puStack_8c;
  byte abStack_88 [32];
  undefined1 auStack_68 [3];
  byte bStack_65;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined1 auStack_50 [44];
  
  func_0x0c595e00(param_1 + 0x18c,0,0x218);
  iVar6 = *(int *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x18c) = param_2;
  if (iVar6 == 0) goto SUB_0c596140;
  func_0x0c596e18(auStack_68,0,0x40);
  uStack_90 = param_2;
  puStack_8c = auStack_68;
  (**(code **)(iVar6 + 0x1c))(apuStack_98,iVar6,1,&uStack_90);
  if ((int)apuStack_98[0] < 0) goto SUB_0c596140;
  uVar7 = (uint)bStack_65;
  iVar6 = *(int *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x194) = uStack_64;
  *(uint *)(param_1 + 0x198) = uVar7;
  *(undefined1 *)(param_1 + 0x19c) = uStack_60;
  *(undefined1 *)(param_1 + 400) = 1;
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9563c,0x2cc946f0);
    apuStack_98[0] = (undefined1 *)0x2ccef414;
    iVar6 = 0;
  }
  else if ((uVar7 == 0xfd) || (uVar7 == 0x14)) {
    iVar6 = FUN_0c782690(uStack_64);
    if (iVar6 != 0) {
      FUN_0ca4ecfc(0x2010fea0,iVar6,0x80);
    }
    iVar6 = 0x2010fea0;
    apuStack_98[0] = auStack_50;
  }
  else {
    if ((uVar7 < 0xb) && (uVar7 != 0)) {
      abStack_88[0] = bStack_65;
      abStack_88[1] = 0;
      (**(code **)(iVar6 + 0x1c))(apuStack_98,iVar6,0x23,abStack_88);
      iVar6 = FUN_0c20010c();
      if (iVar6 != 0) {
        uVar2 = FUN_0ca9d318(uVar7);
        FUN_0c1ffaf8(uVar2,iVar6,0x2cc91598);
        iVar3 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc8ca38,0x2cc91588,iVar6);
        if (iVar3 != 0) {
          iVar3 = FUN_0c1ff808(iVar6,0x2cc915b0);
          if ((iVar3 != 0) && (iVar4 = FUN_0c2002b4(), iVar4 != 0)) {
            iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar3 + 0x10));
            if (0x80 < iVar4 + 1) goto LAB_0c792e48;
            func_0x0c595e30(0x2010fea0,*(undefined4 *)(iVar3 + 0x10));
          }
          FUN_0c1feff0(iVar6);
          puVar5 = apuStack_98[0];
          goto LAB_0c792d82;
        }
LAB_0c792e48:
        FUN_0c1feff0(iVar6);
        iVar6 = 0;
      }
    }
    else {
      iVar6 = FUN_0c782610(uStack_64);
      if (iVar6 == 0) {
        iVar6 = FUN_0c782690(uStack_64);
        if (iVar6 != 0) {
          FUN_0ca4ecfc(0x2010fea0,iVar6,0x80);
        }
        iVar6 = 0x2010fea0;
        apuStack_98[0] = (undefined1 *)0x2ccef414;
        goto LAB_0c792c68;
      }
      puVar5 = (undefined1 *)FUN_0ca41974();
      iVar6 = FUN_0c782690(uStack_64);
      if (iVar6 != 0) {
        FUN_0ca4ecfc(0x2010fea0,iVar6,0x80);
      }
LAB_0c792d82:
      iVar6 = 0x2010fea0;
      apuStack_98[0] = puVar5;
    }
    if (apuStack_98[0] == (undefined1 *)0x0) {
      apuStack_98[0] = (undefined1 *)0x2ccef414;
    }
  }
LAB_0c792c68:
  FUN_0ca46938(param_1 + 0x19e,0x80,0x2cbe8de4,apuStack_98[0]);
  iVar3 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x220) = iVar6;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9563c,0x2cc946f0);
    uVar2 = 0x2ccef414;
  }
  else {
    uRam2010fe20 = 0;
    func_0x0c596e18(abStack_88,0,0x20);
    FUN_0c792988(auStack_68,abStack_88);
    FUN_0ca4ecfc(0x2010fe20,abStack_88,0x80);
    FUN_0ca4ec80(0x2010fe20,0x2cc760fc,0x80);
    iVar6 = func_0x0c5975d8(0x2010fe20);
    FUN_0c792550(iVar3,auStack_68,iVar6 + 0x2010fe20,0x80 - iVar6);
    uVar2 = 0x2010fe20;
  }
  FUN_0ca46938(param_1 + 0x224,0x80,0x2cbe8de4,uVar2);
  if (*(int *)(param_1 + 0x48) == 0) {
    FUN_0ca4ef40(3,0,0x2cc9563c,0x2cc946f0);
    uVar2 = 0x2ccef414;
  }
  else {
    uRam2010ff20 = 0;
    FUN_0c792988(auStack_68,0x2010ff20);
    uVar2 = 0x2010ff20;
  }
  FUN_0ca46938(param_1 + 0x2a4,0x80,0x2cbe8de4,uVar2);
  if (*(int *)(param_1 + 0x48) == 0) {
    FUN_0ca4ef40(3,0,0x2cc9563c,0x2cc946f0);
    uVar2 = 0x2ccef414;
  }
  else {
    uRam2010ff40 = 0;
    FUN_0c792550(*(int *)(param_1 + 0x48),auStack_68,0x2010ff40,0x80);
    uVar2 = 0x2010ff40;
  }
  FUN_0ca46938(param_1 + 0x324,0x80,0x2cbe8de4,uVar2);
  iVar6 = FUN_0c76a678(bStack_65);
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0);
    bVar1 = true;
  }
  else {
    iVar3 = FUN_0ca4803c();
    if (iVar3 < 0xb) {
      iVar6 = FUN_0ca4803c(iVar6);
      bVar1 = iVar6 == 0;
    }
    else {
      bVar1 = true;
    }
  }
  *(bool *)(param_1 + 0x19d) = bVar1;
SUB_0c596140:
  (*(code *)0x1c0658c5)(param_1 + 0x16c,param_1 + 0x18c);
  return;
}


