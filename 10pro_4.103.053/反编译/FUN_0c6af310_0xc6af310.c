// FUN_0c6af310 @ 0xc6af310  (thumb)

void FUN_0c6af310(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  int iVar8;
  undefined *puStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined *apuStack_6c [7];
  int iStack_50;
  
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if (((iVar1 != 0) && (piVar7 = *(int **)(iVar1 + 0x44), piVar7 != (int *)0x0)) && (*piVar7 != 0))
  {
    piVar2 = (int *)(**(code **)(*piVar7 + 0x90))();
    func_0x0c596e18(apuStack_6c,0,0x44);
    puStack_70 = &UNK_0c6b096d;
    puStack_78 = &UNK_0c6afdc1;
    puStack_74 = &UNK_0c6afd39;
    iStack_50 = FUN_0c81e9d0();
    uVar3 = FUN_0c894748(param_1,&puStack_78);
    FUN_0c899fe8(uVar3,0);
    if ((piVar2 == (int *)0x0) || (iVar1 = *piVar2, iVar1 == 0)) {
      uVar6 = 1;
      puStack_78 = &UNK_0c6b0259;
      puStack_74 = &UNK_0c6af535;
      puStack_70 = &UNK_0c6b096d;
      apuStack_6c[0] = (undefined *)0xc6af271;
      iStack_50 = 1;
      uVar3 = FUN_0c894748(param_1,&puStack_78);
      FUN_0c899fe8(uVar3,0);
      iVar1 = 3;
      uVar3 = 0xb;
      iVar8 = 2;
    }
    else {
      puStack_70 = &UNK_0c6b096d;
      puStack_78 = &UNK_0c6b0099;
      puStack_74 = &UNK_0c6af51d;
      apuStack_6c[0] = &UNK_0c6af56d;
      if (iVar1 < 1) {
        iVar1 = 2;
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
        do {
          iStack_50 = iVar8;
          uVar3 = FUN_0c894748(param_1,&puStack_78);
          iVar8 = iVar8 + 1;
          FUN_0c899fe8(uVar3,0);
        } while (iVar1 != iVar8);
        iVar8 = iVar1 + 1;
        iVar1 = iVar1 + 2;
      }
      uVar6 = 0;
      uVar3 = 10;
    }
    *(undefined1 *)((int)piVar7 + 0x4d) = uVar6;
    puStack_78 = &UNK_0c6afc45;
    puStack_74 = &UNK_0c6af4e1;
    puStack_70 = &UNK_0c6b096d;
    apuStack_6c[0] = &UNK_0c6b0009;
    iStack_50 = 0;
    uVar4 = FUN_0c894748(param_1,&puStack_78);
    FUN_0c899fe8(uVar4,0);
    FUN_0c899f3c(param_1,uVar3);
    FUN_0c894cf0(param_1);
    iVar5 = FUN_0c895424(param_1);
    piVar7[0x12] = iVar5;
    FUN_0c899f04(param_1,1);
    FUN_0c885e8c(piVar7[0x12],0);
    FUN_0c88626c(piVar7[0x12],10);
    FUN_0c885c28(piVar7[0x12],iVar1);
    FUN_0c885d70(piVar7[0x12],0);
    FUN_0c885f28(piVar7[0x12],iVar8);
    FUN_0c88638c(piVar7[0x12],300);
    FUN_0c886408(piVar7[0x12],2000);
    FUN_0c886488(piVar7[0x12],1);
    func_0x0c5964b8(piVar7[0x12],2);
    func_0x0c597290(piVar7[0x12],5,0,0xfffffffc);
    func_0x0c596cf0(piVar7[0x12],1);
  }
  return;
}


