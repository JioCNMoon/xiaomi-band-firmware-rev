// FUN_0c7f9c90 @ 0xc7f9c90  (thumb)

void FUN_0c7f9c90(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  int iStack_6c;
  undefined8 uStack_48;
  int iStack_40;
  
  FUN_0ca4ef40(6,0,0x2cca88f0,0x2cc85440,0x2cde9f60);
  if (piRam20113e74 == (int *)0x0) {
    piRam20113e74 = (int *)func_0x0c596910(0x3c);
  }
  piVar1 = piRam20113e74;
  iVar4 = piRam20113e74[0xe];
  if (iVar4 == 0) {
    iVar4 = FUN_0c7f6ccc(0xc7fa139);
    piVar2 = piRam20113e74;
    piVar1[0xe] = iVar4;
    iVar4 = piVar2[0xe];
  }
  iVar4 = (**(code **)(iVar4 + 0x10))();
  if (iVar4 == 0) {
    if (*(char *)((int)piRam20113e74 + 0x33) == '\0') {
      FUN_0ca4ef40(6,0,0x2cca8940,0x2cc85440,0x2cde9f2c);
      piVar1 = piRam20113e74;
      iVar4 = piRam20113e74[0xd];
      *piRam20113e74 = param_2;
      *(undefined1 *)((int)piVar1 + 0x35) = 0x65;
      if ((char)iVar4 != '\0') {
        if (param_2 == 0) {
          return;
        }
        func_0x0c5972e8(param_2);
        FUN_0c7f9794(*piRam20113e74);
        piVar1 = piRam20113e74 + 0xe;
        *(undefined1 *)((int)piRam20113e74 + 0x35) = 0x66;
                    /* WARNING: Could not recover jumptable at 0x0c7fa0c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 0x24))(*piVar1,5);
        return;
      }
      goto LAB_0c7f9d16;
    }
    *(undefined1 *)(piRam20113e74 + 0xd) = 1;
    FUN_0ca4ef40(6,0,0x2cca891c,0x2cc85440,0x2cde9f2c);
  }
  piVar2 = piRam20113e74;
  piVar1 = piRam20113e74 + 0xe;
  *(undefined1 *)((int)piRam20113e74 + 0x35) = 0x65;
  uVar3 = (**(code **)(*piVar1 + 0x18))();
  piVar1 = piRam20113e74;
  *(undefined1 *)((int)piVar2 + 0x33) = uVar3;
  *(undefined1 *)((int)piVar1 + 0x31) = uVar3;
  uVar3 = (**(code **)(piVar1[0xe] + 0x1c))();
  piVar2 = piRam20113e74;
  *(undefined1 *)((int)piVar1 + 0x32) = uVar3;
  *piVar2 = param_2;
  *(undefined2 *)(piVar2 + 0xd) = 0x6500;
LAB_0c7f9d16:
  uStack_48 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_48,auStack_74);
  uVar5 = func_0x0c595bb0(param_2);
  func_0x0c597388();
  func_0x0c596248(uVar5,0x1d2,0x200007d1);
  func_0x0c5964b8(uVar5,0x10);
  func_0x0c596730(uVar5,0x127,0);
  func_0x0c597290(uVar5,2,0,0x28);
  piVar1 = piRam20113e74;
  iVar4 = func_0x0c597170(param_2);
  piVar2 = piRam20113e74;
  piVar1[1] = iVar4;
  func_0x0c596ca0(piVar2[1],3);
  piVar1 = piRam20113e74;
  iVar4 = func_0x0c597170(param_2);
  piVar2 = piRam20113e74;
  piVar1[2] = iVar4;
  func_0x0c596ca0(piVar2[2],3);
  iVar4 = (**(code **)(piRam20113e74[0xe] + 0xc))();
  if (iVar4 == 0) {
    func_0x0c5973b8(piRam20113e74[1],0x2cc651a8,iStack_6c,uStack_70);
    func_0x0c5966a0(piRam20113e74[1],0xffffff,0);
    FUN_0c909364(piRam20113e74[1],0x2011a160,0xff,0);
    func_0x0c595b38(piRam20113e74[1],2,0);
    func_0x0c596248(piRam20113e74[1],0x172,0x200007d1);
    func_0x0c597290(piRam20113e74[1],2,0,0x60);
  }
  else {
    if (iStack_6c < 0xc) {
      iVar6 = piRam20113e74[2];
      uVar5 = FUN_0ca41974(uRam2cdc3e9c);
      func_0x0c595c20(iVar6,uVar5);
      func_0x0c5973b8(piRam20113e74[1],0x2cc651a8,iStack_6c,uStack_70);
    }
    else {
      if (iStack_6c != 0xc) {
        iStack_6c = iStack_6c + -0xc;
      }
      func_0x0c5973b8(piRam20113e74[1],0x2cc651a8,iStack_6c,uStack_70);
      iVar6 = piRam20113e74[2];
      uVar5 = FUN_0ca41974(uRam2cdc3e98);
      func_0x0c595c20(iVar6,uVar5);
    }
    func_0x0c5966a0(piRam20113e74[2],0xffffff,0);
    FUN_0c909364(piRam20113e74[2],0x2011a160,0xff,0);
    func_0x0c595b38(piRam20113e74[2],3,0);
    func_0x0c596248(piRam20113e74[2],0xa5,0x200007d1);
    func_0x0c597290(piRam20113e74[2],1,0x30,0x60);
    func_0x0c5966a0(piRam20113e74[1],0xffffff,0);
    FUN_0c909364(piRam20113e74[1],0x2011a160,0xff,0);
    func_0x0c595b38(piRam20113e74[1],1,0);
    func_0x0c596248(piRam20113e74[1],0xb9,0x200007d1);
    func_0x0c596ac8(piRam20113e74[1],piRam20113e74[2],0x14,0,0);
  }
  piVar1 = piRam20113e74;
  iVar6 = func_0x0c597170(param_2);
  piVar2 = piRam20113e74;
  piVar1[3] = iVar6;
  func_0x0c596ca0(piVar2[3],3);
  iVar6 = piRam20113e74[3];
  uVar5 = FUN_0ca41974(0x2cca896c);
  func_0x0c595c20(iVar6,uVar5);
  func_0x0c5966a0(piRam20113e74[3],0xffffff,0);
  FUN_0c909364(piRam20113e74[3],0x2011a124,0xff,0);
  func_0x0c595b38(piRam20113e74[3],2,0);
  func_0x0c596248(piRam20113e74[3],0x172,0x200007d1);
  func_0x0c597290(piRam20113e74[3],2,0,0xb0);
  (**(code **)(piRam20113e74[0xe] + 0x14))(piRam20113e74[0xe],&uStack_48);
  piVar1 = piRam20113e74;
  iVar6 = func_0x0c597170(param_2);
  piVar2 = piRam20113e74;
  piVar1[4] = iVar6;
  func_0x0c596ca0(piVar2[4],3);
  func_0x0c595b38(piRam20113e74[4],2,0);
  func_0x0c596248(piRam20113e74[4],0x172,0x200007d1);
  func_0x0c596730(piRam20113e74[4],0x24,0);
  if (iVar4 == 0) {
    uVar5 = 0x2cca89d4;
    iVar4 = piRam20113e74[4];
  }
  else {
    iVar4 = piRam20113e74[4];
    if (iStack_40 < 0xc) {
      uVar5 = 0x2cca89ac;
    }
    else {
      iVar6 = iStack_40;
      if (iStack_40 != 0xc) {
        iVar6 = iStack_40 + -0xc;
      }
      uVar5 = 0x2cca8984;
      if (iStack_40 != 0xc) {
        iStack_40 = iVar6;
      }
    }
  }
  uVar5 = FUN_0ca41974(uVar5);
  func_0x0c5973b8(iVar4,uVar5,iStack_40,uStack_48._4_4_);
  iVar4 = piRam20113e74[4];
  func_0x0c5966a0(iVar4,0xffffff,0);
  FUN_0c909364(iVar4,0x2011a0c4,0x99,0);
  func_0x0c596ac8(piRam20113e74[4],piRam20113e74[3],0xe,0,8);
  piVar1 = piRam20113e74;
  iVar4 = func_0x0c5965a8(param_2);
  piVar2 = piRam20113e74;
  piVar1[5] = iVar4;
  FUN_0c7f9714(piVar2[5],piVar2[4],0x4e,0x2cca89f8,0xc7f9c45);
  func_0x0c597290(piRam20113e74[5],5,0,0xfffffff8);
  func_0x0c595d88(param_2,3,0);
  (**(code **)(piRam20113e74[0xe] + 0x24))(piRam20113e74[0xe],5,0x65);
  return;
}


