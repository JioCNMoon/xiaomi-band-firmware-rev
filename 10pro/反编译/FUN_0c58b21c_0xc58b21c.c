// FUN_0c58b21c @ 0xc58b21c  (thumb)

undefined4 FUN_0c58b21c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_1c;
  
  iVar3 = iRam2011e6d8;
  uVar2 = FUN_0c989010();
  iVar1 = iRam2011e6d8;
  *(undefined4 *)(iVar3 + 0xc) = uVar2;
  iVar3 = FUN_0c9890f8(*(undefined4 *)(iVar1 + 0xc),0x150,0xd0);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cbdb838,0x2cbdb828,0x2cd3bc94);
    func_0x0c4c8de8(*(undefined4 *)(iRam2011e6d8 + 0xc));
    iVar3 = iRam2011e6d8;
    uVar2 = FUN_0c566a44(param_1);
    iVar1 = iRam2011e6d8;
    *(undefined4 *)(iVar3 + 0xc) = uVar2;
    func_0x0c4c8628(*(undefined4 *)(iVar1 + 0xc),0x148,0xd0);
    func_0x0c4c8500(*(undefined4 *)(iRam2011e6d8 + 0xc),0x18,0);
    func_0x0c4c8ef0(*(undefined4 *)(iRam2011e6d8 + 0xc),param_1,2,0,0);
    uVar2 = *(undefined4 *)(iRam2011e6d8 + 0xc);
  }
  else {
    FUN_0c130d20(6,0x2cbdb854,0x2cbdb828,0x2cd3bc94);
    func_0x0c4c8500(*(undefined4 *)(iRam2011e6d8 + 0xc),0x18,0);
    func_0x0c4c8ef0(*(undefined4 *)(iRam2011e6d8 + 0xc),param_1,2,0,0);
    uVar2 = FUN_0c989230(*(undefined4 *)(iRam2011e6d8 + 0xc));
    chartDataSetsParse();
    uVar2 = func_0x0c4c81e0(uVar2,0);
    func_0x0c4c8628(uVar2,0x148,0xd0);
    chartDataSetsParse(uVar2);
    func_0x0c4c8500(uVar2,0x18,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x1a0000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x1a1a);
    func_0x0c4c8cb8(uVar2,uStack_1c,0);
    func_0x0c4c9188(uVar2,2,0,0);
    uVar4 = FUN_0c9891bc(*(undefined4 *)(iRam2011e6d8 + 0xc));
    iVar3 = func_0x0c4c86c0(uVar2);
    if (iVar3 != 0) {
      uVar5 = FUN_0c3fa714(uVar4);
      func_0x0c4c8b70(uVar5,iVar3);
      func_0x0c4c9248(uVar4,uVar5);
      return uVar2;
    }
  }
  return uVar2;
}


