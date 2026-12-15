// FUN_0c655114 @ 0xc655114  (thumb)

void FUN_0c655114(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [68];
  uint auStack_70 [3];
  undefined1 auStack_64 [72];
  
  iVar2 = func_0x0c596910(8);
  iRam20106c3c = iVar2;
  if (iVar2 != 0) {
    uVar3 = FUN_0c654eac(1);
    iVar1 = iRam20106c3c;
    *(undefined4 *)(iVar2 + 4) = uVar3;
    if (*(int *)(iVar1 + 4) != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 0x1c))();
    }
    uVar3 = FUN_0c89472c(param_2);
    FUN_0c895e70(uVar3,1);
    FUN_0c895e30(uVar3,1);
    func_0x0c596e18(auStack_b4,0,0x44);
    uStack_c0 = 0xc65505d;
    uStack_bc = 0xc654ef1;
    uStack_b8 = 0xc654efd;
    func_0x0c596e18(auStack_64,0,0x44);
    auStack_70[0] = 0xc654fbd;
    auStack_70[1] = 0xc655109;
    auStack_70[2] = 0xc654f25;
    FUN_0c894748(uVar3,&uStack_c0);
    FUN_0c894748(uVar3,auStack_70);
    FUN_0c894cf0(uVar3);
    uVar3 = FUN_0c895424(uVar3);
    FUN_0c885e8c(uVar3,2);
    func_0x0c597290(uVar3,9,0);
    uStack_c4 = CONCAT13(uStack_c4._3_1_,0x260000);
    uStack_c4 = CONCAT22(uStack_c4._2_2_,0x2626);
    func_0x0c5964d0(uVar3,uStack_c4,0x20000);
    func_0x0c5964d0(uVar3,0x323232,0x30000);
    uStack_c0 = CONCAT13(uStack_c0._3_1_,0x323232);
    FUN_0c9005fc(auStack_70,10);
    uVar3 = FUN_0c89bdac(param_2,0);
    if ((auStack_70[0] & 0xff) == 1) {
      uVar4 = 0x2cc50af8;
    }
    else {
      uVar4 = 0x2cc45054;
    }
    FUN_0c89bdd0(uVar3,uVar4);
    func_0x0c597290(uVar3,2,0);
    func_0x0c5966a0(uVar3,uStack_c0,0);
    iVar2 = *(int *)(iRam20106c3c + 4);
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c65524e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x24))(iVar2,0xc655281,param_2,0);
      return;
    }
  }
  return;
}


