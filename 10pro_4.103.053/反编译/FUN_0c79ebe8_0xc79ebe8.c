// FUN_0c79ebe8 @ 0xc79ebe8  (thumb)

int FUN_0c79ebe8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_118 [224];
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uStack_2c = param_3;
  if ((piRam20111538 != (int *)0x0) && (*piRam20111538 != 0)) {
    uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc93290,0);
    iVar4 = FUN_0c1ff808(uVar3,0x2cc93290);
    if ((iVar4 == 0) || (iVar5 = FUN_0c200298(), iVar5 == 0)) {
      uStack_38 = 0x2cde3008;
      FUN_0ca4ef40(3,0,0x2cc98784,0x2cc966e4);
      FUN_0c1feff0(uVar3);
    }
    else {
      iStack_30 = *(int *)(iVar4 + 0x18);
      FUN_0c1feff0(uVar3);
      if (0 < iStack_30) {
        uVar7 = 0;
        iVar4 = *piRam20111538;
        do {
          if (param_1 == *(int *)(iVar4 + uVar7 * 0x14 + 4)) {
            iVar5 = FUN_0c7984a8(1,param_2);
            piVar1 = piRam20111538;
            if (iVar5 == 0) {
              return 0;
            }
            iVar4 = iVar4 + 4 + uVar7 * 0x14;
            *(undefined4 *)(iVar4 + 4) = param_2;
            *(undefined4 *)(iVar4 + 8) = param_4;
            *(undefined4 *)(iVar4 + 0xc) = uStack_2c;
            if (piVar1 == (int *)0x0) {
              return iVar5;
            }
            iVar5 = *piVar1;
            uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc93290,0);
            iVar4 = FUN_0c1ff808(uVar3,0x2cc93290);
            if ((iVar4 == 0) || (iVar6 = FUN_0c200298(), iVar6 == 0)) {
              uStack_38 = 0x2cde3008;
              FUN_0ca4ef40(3,0,0x2cc98784,0x2cc966e4);
              iVar4 = 4;
            }
            else {
              iVar4 = *(int *)(iVar4 + 0x18) * 0x14 + 4;
            }
            FUN_0c1feff0(uVar3);
            FUN_0c9136f0(0x2cc8ea2c);
            func_0x0c596e18(auStack_118,0,0x100);
            FUN_0ca46938(auStack_118,0x100,0x2cbf3b7c,0x2cc8ea2c,0x2cc8ea40);
            iVar6 = FUN_0ca284b8(auStack_118,0x407,0x1b6);
            if (iVar6 < 0) {
              puVar2 = (undefined4 *)FUN_0ca40254();
              FUN_0ca4ef40(3,0,0x2cc8ea54,0x2cca1904,0x2cddcfec,auStack_118,*puVar2);
              iVar4 = -1;
            }
            else {
              iVar4 = FUN_0ca2a76c(iVar6,iVar5,iVar4);
              FUN_0ca2661c(iVar6);
            }
            return iVar4;
          }
          uVar7 = uVar7 + 1 & 0xffff;
        } while ((int)uVar7 < iStack_30);
      }
    }
  }
  uStack_38 = 0x2cde2f2c;
  iStack_34 = param_1;
  iVar4 = FUN_0ca4ef40(3,0,0x2cc98798,0x2cc966e4);
  return iVar4;
}


