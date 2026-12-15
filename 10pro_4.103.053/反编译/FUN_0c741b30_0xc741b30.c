// FUN_0c741b30 @ 0xc741b30  (thumb)

void FUN_0c741b30(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_60 [72];
  
  if ((((piRam2010cccc == (int *)0x0) ||
       (piVar2 = (int *)func_0x0c595db0(param_2), piVar2 == (int *)0x0)) || (*piVar2 != 0x160005))
     || ((piVar2[1] == 0 || (iVar3 = FUN_0ca4ed90(piVar2[1] + 9,piRam2010cccc[8] + 9,6), iVar3 != 0)
         ))) {
    return;
  }
  piRam2010cccc[8] = piVar2[1];
  if (piRam2010cccc == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc87ddc,0x2cdd94f8);
  }
  else if (*piRam2010cccc != 0) {
    piVar2 = piRam2010cccc + 1;
    *(undefined1 *)(piRam2010cccc + 10) = 0;
    func_0x0c597388(*piVar2);
    func_0x0c596248(piRam2010cccc[1],0x150,0x200007d1);
    func_0x0c596730(piRam2010cccc[1],0x89,0);
    iVar3 = piRam2010cccc[1];
    func_0x0c5975c0(iVar3,0x14,0);
    func_0x0c595bc8(iVar3,0x14,0);
    func_0x0c596568(iVar3,0x14,0);
    func_0x0c595d88(iVar3,0x14,0);
    func_0x0c596568(piRam2010cccc[1],9,0);
    func_0x0c595d88(piRam2010cccc[1],0,0);
    func_0x0c5964b8(piRam2010cccc[1],0x10);
    func_0x0c597290(piRam2010cccc[1],2,0,0x61);
    func_0x0c597388(piRam2010cccc[2]);
    func_0x0c596248(piRam2010cccc[2],0x150,0x200007d1);
    func_0x0c597290(piRam2010cccc[2],9,0,0);
    func_0x0c5964b8(piRam2010cccc[2],0x10);
    func_0x0c596e18(auStack_60,0,0x40);
    FUN_0c909364(piRam2010cccc[4],0x20119fa4,0xff,0);
    func_0x0c596248(piRam2010cccc[4],0x17c,0x200007d1);
    FUN_0ca46938(auStack_60,0x40,0x2cbe8de4,piRam2010cccc[8] + 0xf);
    func_0x0c595c20(piRam2010cccc[4],auStack_60);
    func_0x0c595b38(piRam2010cccc[4],2,0);
    func_0x0c596ca0(piRam2010cccc[4],0);
    func_0x0c597290(piRam2010cccc[4],2,0,0);
    FUN_0c909364(piRam2010cccc[5],0x20119f5c,0xff,0);
    func_0x0c596248(piRam2010cccc[5],0x17c,0x200007d1);
    if (*(char *)(piRam2010cccc[8] + 0x50) == '\x02') {
      iVar3 = piRam2010cccc[5];
      uVar1 = FUN_0ca41974(uRam2cdc3da8);
      func_0x0c595c20(iVar3,uVar1);
      uStack_7c = CONCAT13(uStack_7c._3_1_,0xaa0000);
      uStack_7c = CONCAT22(uStack_7c._2_2_,0xaaaa);
      func_0x0c5966a0(piRam2010cccc[5],uStack_7c,0);
    }
    else {
      iVar3 = piRam2010cccc[5];
      if (*(char *)(piRam2010cccc[8] + 0x50) == '\0') {
        uVar1 = FUN_0ca41974(0x2cc86b24);
        func_0x0c595c20(iVar3,uVar1);
        uStack_78 = CONCAT13(uStack_78._3_1_,0xaa0000);
        uStack_78 = CONCAT22(uStack_78._2_2_,0xaaaa);
        func_0x0c5966a0(piRam2010cccc[5],uStack_78,0);
      }
      else {
        uVar1 = FUN_0ca41974(uRam2cdc3da8);
        func_0x0c595c20(iVar3,uVar1);
        uStack_74 = CONCAT13(uStack_74._3_1_,0xaa0000);
        uStack_74 = CONCAT22(uStack_74._2_2_,0xaaaa);
        func_0x0c5966a0(piRam2010cccc[5],uStack_74,0);
      }
    }
    func_0x0c595b38(piRam2010cccc[5],2,0);
    func_0x0c596ca0(piRam2010cccc[5],0);
    func_0x0c596ac8(piRam2010cccc[5],piRam2010cccc[4],0xe,0,8);
    uVar1 = uRam2cdc3da4;
    if (*(char *)(piRam2010cccc[8] + 0x50) == '\x02') {
      iVar3 = piRam2010cccc[6];
    }
    else {
      iVar3 = piRam2010cccc[6];
      if (*(char *)(piRam2010cccc[8] + 0x50) == '\0') {
        uVar1 = 0x2cc8a338;
      }
    }
    uVar1 = FUN_0ca41974(uVar1);
    FUN_0c8755f8(iVar3,0x2cbe8de4,uVar1);
    func_0x0c596248(piRam2010cccc[6],0xf0,0x60);
    FUN_0c87552c(piRam2010cccc[6],0x1f1f1f);
    func_0x0c596ac8(piRam2010cccc[6],piRam2010cccc[1],0xe,0,8);
    FUN_0c875540(piRam2010cccc[6],0xffffff);
    iVar3 = piRam2010cccc[6];
    uVar1 = FUN_0c909348(0x20119f74);
    FUN_0c87559c(iVar3,uVar1);
    iVar3 = piRam2010cccc[7];
    uVar1 = FUN_0ca41974(0x2cc86b38);
    FUN_0c8755f8(iVar3,0x2cbe8de4,uVar1);
    func_0x0c596248(piRam2010cccc[7],0xf0,0x60);
    FUN_0c87552c(piRam2010cccc[7],0x1f1f1f);
    FUN_0c875540(piRam2010cccc[7],0xffffff);
    iVar3 = piRam2010cccc[7];
    uVar1 = FUN_0c909348(0x20119f74);
    FUN_0c87559c(iVar3,uVar1);
    func_0x0c596ac8(piRam2010cccc[7],piRam2010cccc[6],0xe,0,8);
    func_0x0c5974f0(piRam2010cccc[1]);
    iVar3 = func_0x0c596fa0(piRam2010cccc[1]);
    if ((0x89 < iVar3) && ((char)piRam2010cccc[10] == '\0')) {
      iVar3 = *piRam2010cccc;
      *(undefined1 *)(piRam2010cccc + 10) = 1;
      func_0x0c595d88(iVar3,0x14);
      return;
    }
  }
  return;
}


