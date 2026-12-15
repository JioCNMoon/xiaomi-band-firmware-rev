// FUN_0c6c144c @ 0xc6c144c  (thumb)

void FUN_0c6c144c(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uStack_44;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_24;
  
  if (param_2 == 0) {
    uStack_30 = 0x2cdd1418;
    FUN_0ca4ef40(3,0,0x2cc47184,0x2cbd1080);
  }
  else {
    if (piRam20108e10 == (int *)0x0) {
      piVar5 = (int *)func_0x0c596910(0x3c);
      if (piVar5 == (int *)0x0) {
        piRam20108e10 = piVar5;
        return;
      }
      piRam20108e10 = piVar5;
      iVar6 = FUN_0c6bf01c();
      *piVar5 = iVar6;
    }
    piStack_24 = (int *)*piRam20108e10;
    if (piStack_24 != (int *)0x0) {
      (*(code *)piStack_24[0x24])(piStack_24,0xc6c1069,param_2,0);
      (**(code **)(*piRam20108e10 + 0xd0))(*piRam20108e10,0xc6c104d,param_2,0);
      *(int **)(param_1 + 0x44) = param_3;
      piVar5 = piRam20108e10;
      if (piRam20108e10 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd13fc);
      }
      else if (param_3 == (int *)0x0) {
        FUN_0ca4ef40(4,0,0x2cc6b7f0,0x2cbd1080,0x2cdd13fc);
      }
      else {
        iVar6 = param_3[1];
        iVar7 = param_3[2];
        iVar8 = param_3[3];
        piRam20108e10[2] = *param_3;
        piVar5[3] = iVar6;
        piVar5[4] = iVar7;
        piVar5[5] = iVar8;
        iVar6 = param_3[5];
        iVar7 = param_3[6];
        iVar8 = param_3[7];
        piVar5[6] = param_3[4];
        piVar5[7] = iVar6;
        piVar5[8] = iVar7;
        piVar5[9] = iVar8;
        iVar6 = param_3[9];
        iVar7 = param_3[10];
        iVar8 = param_3[0xb];
        piVar5[10] = param_3[8];
        piVar5[0xb] = iVar6;
        piVar5[0xc] = iVar7;
        piVar5[0xd] = iVar8;
        piVar5[0xe] = param_3[0xc];
        (**(code **)(*piVar5 + 0x5c))(*piVar5,0);
        iVar6 = piRam20108e10[1];
        uVar1 = func_0x0c597210(param_2,0);
        iVar7 = FUN_0c6c5284(param_2,uVar1);
        if (iVar7 != 0) {
          func_0x0c5972e8();
        }
        func_0x0c595b38(iVar7,2,0);
        uVar1 = FUN_0ca41974(uRam2cdc3dc8);
        FUN_0c89e6e4(iVar7,uVar1,1,0,0);
        uVar1 = func_0x0c595bb0(iVar7);
        uStack_44 = uStack_44 & 0xff000000;
        func_0x0c5964d0(uVar1,uStack_44,0);
        func_0x0c597288(uVar1,0,0);
        func_0x0c5964b8(uVar1,0x10);
        func_0x0c596248(uVar1,0x130);
        func_0x0c597290(uVar1,2,0,0x40);
        uVar1 = func_0x0c595bb0(uVar1);
        func_0x0c596f60(uVar1,0,0);
        func_0x0c597288(uVar1,0,0);
        func_0x0c5975c0(uVar1,0,0);
        func_0x0c595bc8(uVar1,0,0);
        func_0x0c596568(uVar1,0,0);
        func_0x0c595d88(uVar1,0,0);
        func_0x0c5964b8(uVar1,0x10);
        func_0x0c596248(uVar1,0x130,0x200007d1);
        uVar2 = func_0x0c597170(uVar1);
        uVar3 = FUN_0c909348(0x20119fa4);
        func_0x0c595d58(uVar2,uVar3,0);
        func_0x0c596868(uVar2,0xff,0);
        func_0x0c5966a0(uVar2,0xffffff,0);
        func_0x0c595b38(uVar2,2,0);
        func_0x0c5964c0(uVar2,0x130);
        func_0x0c596ca0(uVar2,0);
        func_0x0c595c20(uVar2,param_3 + 2);
        func_0x0c596670(uVar2,0x200007d1);
        uStack_30 = 0;
        iStack_2c = 0;
        FUN_0c874a64(uVar2,&uStack_30);
        if (0x6a < iStack_2c) {
          func_0x0c596ca0(uVar2,1);
          func_0x0c596670(uVar2,0x6a);
        }
        func_0x0c597290(uVar2,2,0);
        uVar3 = func_0x0c597170(uVar1);
        uVar4 = FUN_0c909348(0x20119f5c);
        func_0x0c595d58(uVar3,uVar4,0);
        func_0x0c596868(uVar3,0xff,0);
        func_0x0c5966a0(uVar3,0x21bd3a,0);
        func_0x0c595b38(uVar3,2,0);
        func_0x0c5964c0(uVar3,0x130);
        func_0x0c596ca0(uVar3,0);
        uVar4 = FUN_0ca41974(uRam2cdc3da8);
        func_0x0c595c20(uVar3,uVar4);
        func_0x0c596ac8(uVar3,uVar2,0xe,0,2);
        func_0x0c597290(uVar1,9,0);
        uVar1 = FUN_0c8753e0(iVar7);
        func_0x0c596248(uVar1,0x148,0x58);
        FUN_0c87552c(uVar1,0x1f1f1f);
        uVar2 = FUN_0c909348(0x20119f74);
        FUN_0c87559c(uVar1,uVar2);
        func_0x0c597238(uVar1,100,0);
        uVar2 = FUN_0ca41974(uRam2cdc3da4);
        FUN_0c8755f8(uVar1,0x2cbe8de4,uVar2);
        func_0x0c595e50(uVar1,0xc6c0f51,7,0);
        func_0x0c597290(uVar1,5,0,0xfffffffc);
        if (((char)iVar6 != '\0') &&
           ((*(char *)((int)param_3 + 1) == '\x10' || (*(char *)((int)param_3 + 1) == '\x15')))) {
          iVar6 = FUN_0c8753e0(iVar7);
          func_0x0c596248(iVar6,0x148,0x58);
          uStack_34 = CONCAT13(uStack_34._3_1_,0x1f0000);
          uStack_34 = CONCAT22(uStack_34._2_2_,0x1f1f);
          FUN_0c87552c(iVar6,uStack_34);
          uVar2 = FUN_0c909348(0x20119f74);
          FUN_0c87559c(iVar6,uVar2);
          func_0x0c597238(iVar6,100,0);
          (**(code **)(*piRam20108e10 + 0x5c))(*piRam20108e10,4);
          uVar9 = *(byte *)((int)piRam20108e10 + 5) & 2;
          if ((*(byte *)((int)piRam20108e10 + 5) & 2) == 0) {
            uVar2 = FUN_0ca41974(0x2cc6b7d8);
            FUN_0c8755f8(iVar6,0x2cbe8de4,uVar2);
          }
          else {
            uVar2 = FUN_0ca41974(0x2cc6b7c0);
            FUN_0c8755f8(iVar6,0x2cbe8de4,uVar2);
            uVar9 = 1;
          }
          *(uint *)(iVar6 + 0x18) = uVar9;
          func_0x0c595e50(iVar6,0xc6c0ec1,7,0);
          func_0x0c596ac8(iVar6,uVar1,0xb,0,0xfffffff8);
          return;
        }
      }
      return;
    }
    func_0x0c596b38();
    piRam20108e10 = piStack_24;
  }
  return;
}


