// FUN_0c70d31c @ 0xc70d31c  (thumb)

void FUN_0c70d31c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_c8 [20];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  uint uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  char acStack_68 [40];
  undefined4 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_40 = 0x2cdd5b64;
  FUN_0ca4ef40(6,0,0x2cc79e00,0x2cc797a8);
  if ((param_2 == 0) || (piVar3 = (int *)func_0x0c596910(0x48), piVar3 == (int *)0x0)) {
    return;
  }
  piVar3[1] = param_1;
  piVar3[2] = param_2;
  uStack_34 = (uint)uStack_34._3_1_ << 0x18;
  func_0x0c5964d0(param_2,uStack_34,0);
  func_0x0c596f60(param_2,0xff,0);
  func_0x0c597288(param_2,0,0);
  func_0x0c597238(param_2,0x30,0);
  iVar4 = func_0x0c597170(param_2);
  piVar3[3] = iVar4;
  func_0x0c596248(iVar4,0x148,0x2a);
  func_0x0c596ca0(piVar3[3],1);
  func_0x0c597290(piVar3[3],2,0,8);
  func_0x0c595b38(piVar3[3],2,0);
  uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
  func_0x0c5966a0(piVar3[3],uStack_30,0);
  FUN_0c909364(piVar3[3],0x20119f74,0xff,0);
  iVar4 = func_0x0c597170(param_2);
  piVar3[4] = iVar4;
  func_0x0c596248(iVar4,0x148,0x4a);
  func_0x0c596ca0(piVar3[4],1);
  func_0x0c597290(piVar3[4],2,0,0xaa);
  func_0x0c595b38(piVar3[4],2,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x4788ff);
  func_0x0c5966a0(piVar3[4],uStack_2c,0);
  FUN_0c909364(piVar3[4],0x2011a148,0xff,0);
  iVar4 = func_0x0c597170(param_2);
  piVar3[5] = iVar4;
  func_0x0c596248(iVar4,0x148,0x2a);
  func_0x0c596ca0(piVar3[5],1);
  func_0x0c597290(piVar3[5],2,0,0xf8);
  func_0x0c595b38(piVar3[5],2,0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0xffffff);
  func_0x0c5966a0(piVar3[5],uStack_28,0);
  FUN_0c909364(piVar3[5],0x20119f74,0xff,0);
  iVar4 = func_0x0c597170(param_2);
  piVar3[6] = iVar4;
  func_0x0c596248(iVar4,0x148,0x25);
  func_0x0c596ca0(piVar3[6],1);
  func_0x0c597290(piVar3[6],2,0,0x19b);
  func_0x0c595b38(piVar3[6],2,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xffffff);
  func_0x0c5966a0(piVar3[6],uStack_24,0);
  FUN_0c909364(piVar3[6],0x20119f5c,0xff,0);
  *(int **)(param_2 + 0x18) = piVar3;
  *(int **)(param_1 + 0x48) = piVar3;
  iVar4 = FUN_0c704b90();
  *piVar3 = iVar4;
  if (iVar4 == 0) {
    uStack_40 = 0x2cdd5b64;
    FUN_0ca4ef40(3,0,0x2cc79e28,0x2cc797a8);
    func_0x0c5972e8(param_2);
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    (*(code *)0x1c066089)(piVar3);
    return;
  }
  (**(code **)(iVar4 + 0x24))(iVar4,&UNK_0c70d579,piVar3[2],piVar3);
  FUN_0c874a14(param_2,0xc70d555,0);
  if (piVar3[2] == 0) {
    return;
  }
  FUN_0ca61a5c(1,auStack_c8);
  FUN_0ca52f8c(auStack_c8,&iStack_94);
  iVar5 = iStack_80 + 0x76c;
  piVar3[7] = iStack_94;
  piVar3[8] = iStack_90;
  piVar3[9] = iStack_8c;
  piVar3[10] = iStack_88;
  piVar3[0xb] = iStack_84;
  piVar3[0xc] = iStack_80;
  piVar3[0xd] = uStack_7c;
  piVar3[0xe] = iStack_78;
  iVar4 = iStack_84 + 1;
  piVar3[0xf] = iStack_74;
  piVar3[0x10] = iStack_70;
  piVar3[0x11] = iStack_6c;
  FUN_0c908340(&uStack_b4,iVar5,iVar4,iStack_88);
  if (piVar3[3] != 0) {
    FUN_0c70502c(piVar3[3],uStack_b4,uStack_b0,uStack_ac,uStack_a8);
  }
  if (piVar3[4] != 0) {
    func_0x0c596e18(acStack_68,0,0x40);
    uVar1 = FUN_0ca41974(uRam2cdc3edc);
    FUN_0ca46938(acStack_68,0x40,uVar1,iVar4,iStack_88);
    func_0x0c595c20(piVar3[4],acStack_68);
  }
  iVar6 = piVar3[5];
  if ((iVar6 != 0) && (uStack_7c < 7)) {
    uVar1 = FUN_0ca41974(*(undefined4 *)(uStack_7c * 4 + 0x2cdc3fec));
    func_0x0c595c20(iVar6,uVar1);
  }
  if (piVar3[6] == 0) {
    return;
  }
  func_0x0c596e18(acStack_68,0,0x40);
  uStack_a4 = uStack_b4;
  uStack_a0 = uStack_b0;
  uStack_9c = uStack_ac;
  uStack_98 = uStack_a8;
  iVar6 = FUN_0c9084c0();
  uVar2 = iVar6 - 1;
  if (uVar2 < 10) {
    iVar4 = 0x2cdc3fa8;
  }
  else {
    iVar6 = FUN_0c9085b4(iVar5,iVar4,iStack_88);
    uVar2 = iVar6 - 1;
    if (uVar2 < 0x15) {
      iVar4 = 0x2cdc3f54;
    }
    else {
      iVar4 = FUN_0c9087ac(iVar5,iVar4,iStack_88);
      uVar2 = iVar4 - 1;
      if (0x17 < uVar2) goto LAB_0c70d28c;
      iVar4 = 0x2cdc3ef4;
    }
  }
  uVar1 = FUN_0ca41974(*(undefined4 *)(iVar4 + uVar2 * 4));
  FUN_0ca46938(acStack_68,0x40,0x2cbe8de4,uVar1);
LAB_0c70d28c:
  if (acStack_68[0] != '\0') {
    func_0x0c595c20(piVar3[6],acStack_68);
    func_0x0c5964b8(piVar3[6],1);
    return;
  }
  func_0x0c595c20(piVar3[6],0x2ccef414);
  func_0x0c596cf0(piVar3[6],1);
  return;
}


