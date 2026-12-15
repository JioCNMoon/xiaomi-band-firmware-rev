// get_charger_state_7 @ 0xc833018  (thumb)

void get_charger_state_7(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_a8;
  int iStack_a4;
  int aiStack_a0 [4];
  undefined *puStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  
  iVar1 = func_0x0c596998();
  if ((iVar1 == 5) && (iVar2 = func_0x0c595b88(param_1), iVar1 = iRam2011598c, iVar2 != 0)) {
    *(int *)(iRam20115ad4 + 0x20) = iVar2;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (**(code **)(iVar1 + 0xd8))(iVar1,1);
      if (iRam2011598c != 0) {
        iVar3 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,0);
        iVar1 = iVar1 + iVar3;
      }
    }
    iVar3 = iRam201159f8;
    uRam20115ae1 = 1;
    func_0x0c596cf0(uRam20115a08,1);
    func_0x0c596cf0(uRam20115a04,1);
    func_0x0c5964c0(iRam201159f8,0x20c);
    func_0x0c596128(iRam201159f8,0);
    func_0x0c5975c0(iRam201159f8,0xba,0);
    func_0x0c595bc8(iRam201159f8,0xba,0);
    func_0x0c597180(iRam201159f8,0x22,0);
    iVar4 = FUN_0c895cec(iRam201159f8);
    if (iVar4 == *(int *)(iVar3 + 0x90) + -2) {
      uRam20115ae0 = 1;
      uRam20115adc = 1;
      uRam20115ad8 = 1;
      FUN_0ca4ef40(6,0,0x2ccb2ca4,0x2ccb2c94,0x2cded764);
      func_0x0c595e38(iRam201159f8,0xffffff46,0);
    }
    else {
      uRam20115adc = 3;
      FUN_0ca4ef40(6,0,0x2ccb2cc8,0x2ccb2c94,0x2cded764);
      func_0x0c595e38(iRam201159f8,0);
    }
    uVar5 = func_0x0c597210(*(undefined4 *)(iRam20115ad4 + 0xc),0);
    FUN_0ca46938(0x20115a8c,0x46,0x2ccb2b88,iVar4 + 1,0x2f,iVar1);
    func_0x0c595c20(uVar5,0x20115a8c);
    iVar1 = iRam201159f8;
    iVar6 = *param_1;
    *(undefined4 *)(iRam20115ad4 + 0x10) = uRam20115ae4;
    uVar5 = FUN_0c895dfc(iVar1);
    iVar1 = FUN_0c895d3c(iRam201159f8);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x30) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(iVar1 + 0x28);
      }
    }
    FUN_0ca4ecfc(0x20115a4c,iVar1 + 8,0x40);
    func_0x0c596cf0(iVar6,0x2000);
    func_0x0c596cf0(iVar6,0x10);
    func_0x0c5964b8(uRam20115ae4,1);
    func_0x0c5964b8(*(undefined4 *)(iRam20115ad4 + 8),1);
    func_0x0c5964b8(*(undefined4 *)(iRam20115ad4 + 0xc),1);
    iVar1 = func_0x0c597210(uVar5,1);
    uVar5 = func_0x0c597210(uVar5,0);
    func_0x0c596cf0(uVar5,1);
    func_0x0c5964b8(iVar1,1);
    uVar5 = uRam201159f4;
    *(undefined1 *)(iRam20115ad4 + 0x24) = 1;
    func_0x0c595ea0(uVar5);
    func_0x0c596cf0(iVar6,0x4000);
    func_0x0c596cf0(iVar6,0x40000);
    func_0x0c5964b8(iVar1,0x10);
    func_0x0c5963f0(iVar1,uRam20115ae4);
    func_0x0c597290(iVar1,9,0);
    if (iVar6 != 0) {
      func_0x0c5966b0(iVar6,0xc83163d);
      func_0x0c595d30(aiStack_a0);
      uStack_6c = 0x14a;
      aiStack_a0[1] = 0xc83163d;
      uStack_78 = 0x437f0000;
      uStack_74 = 0xcf000000;
      uStack_70 = 0x43190000;
      uStack_68 = 0;
      aiStack_a0[0] = iVar6;
      func_0x0c597680(aiStack_a0);
      FUN_0c897098(iRam201159f8,iVar4,0);
      FUN_0c897098(iRam201159f8,*(int *)(iVar3 + 0x90) + -1,0);
      FUN_0c832cb0();
      iStack_a8 = 0;
      iStack_a4 = 0;
      func_0x0c5968d0(iVar2,&iStack_a8);
      iVar2 = func_0x0c596de8(uRam20115ae4);
      iVar3 = func_0x0c596fa0(uRam20115ae4);
      FUN_0c8325dc(iVar1,iStack_a8 - iVar2 / 2,iStack_a4 - iVar3 / 2);
      func_0x0c595d30(aiStack_a0);
      puStack_90 = &UNK_0c834ad5;
      uStack_6c = 0x15e;
      uStack_68 = 0;
      aiStack_a0[0] = iVar1;
      func_0x0c597680(aiStack_a0);
      if (iRam2011598c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c8332b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam2011598c + 0x10))();
        return;
      }
    }
  }
  return;
}


