// FUN_0c4be090 @ 0xc4be090  (thumb)

void FUN_0c4be090(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 uStack_fc;
  undefined1 auStack_f0 [8];
  undefined2 uStack_e8;
  undefined1 uStack_e6;
  byte bStack_e5;
  undefined1 uStack_30;
  
  iVar3 = FUN_0c4ba2a4();
  if (iVar3 == 0) {
    return;
  }
  if (param_2 - 0x18U < 4) {
    uVar4 = FUN_0c4ba58c(10);
    bVar1 = FUN_0c4ba58c(1);
    uVar2 = FUN_0c4ba58c(2);
    uVar7 = FUN_0c4ba58c(3);
    FUN_0c130d20(6,0x2cbb1614,0x2cb7aa24,0x2cd26bb4,param_2);
    iVar3 = FUN_0c4eeaa8();
    if ((iVar3 != 0) && (param_1 != 0)) goto LAB_0c4be0f6;
  }
  else {
    if (10 < param_2 - 6U) {
      return;
    }
    uVar4 = FUN_0c4ba58c(10);
    bVar1 = FUN_0c4ba58c(1);
    uVar2 = FUN_0c4ba58c(2);
    uVar7 = FUN_0c4ba58c(3);
    FUN_0c130d20(6,0x2cbb1614,0x2cb7aa24,0x2cd26bb4,param_2);
    iVar3 = FUN_0c4eeaa8();
    bStack_e5 = bVar1;
    if ((iVar3 == 0) || (param_1 == 0)) goto joined_r0x0c4be20a;
LAB_0c4be0f6:
    iVar5 = FUN_0c4f7738(param_1,param_2);
    iVar3 = FUN_0c4f7738(iVar3,param_2);
    if ((iVar5 != 0) && (iVar3 != 0)) {
      *(undefined1 *)(iVar3 + 5) = *(undefined1 *)(iVar5 + 5);
      *(undefined4 *)(iVar3 + 6) = *(undefined4 *)(iVar5 + 6);
    }
  }
  bStack_e5 = bVar1;
  if ((param_2 == 0x18) || (param_2 == 0x1b)) {
    iVar3 = FUN_0c4f7e94(param_1,0x18);
    if ((iVar3 == 0) ||
       (puVar6 = (undefined4 *)FUN_0c4f7738(param_1,0x1b), puVar6 == (undefined4 *)0x0)) {
      FUN_0c4eeabc();
    }
    else {
      FUN_0c4f7af4(puVar6,*puVar6,4);
      FUN_0c4eeabc();
    }
  }
joined_r0x0c4be20a:
  if (bStack_e5 < 5) {
    func_0x0c4c8980(auStack_f0,0,200);
    auStack_f0[0] = 1;
    uStack_e8 = (undefined2)uVar4;
    uStack_30 = 9;
    uStack_e6 = 0x13;
    FUN_0c4bd54c(uVar4,bStack_e5,uVar2,uStack_fc,uVar7,param_1,&uStack_e8);
    if (0 < iRam200d48fc) {
      FUN_0c2297a0(iRam200d48fc,auStack_f0,uRam2cd11308);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd26b98,bStack_e5);
  return;
}


