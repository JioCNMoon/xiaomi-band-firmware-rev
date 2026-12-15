// FUN_0c7b72f4 @ 0xc7b72f4  (thumb)

void FUN_0c7b72f4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_34;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4e94);
  }
  else {
    if (*piVar1 != 0) {
      *(undefined1 *)(*piVar1 + 0x3d) = 1;
      if (*(int *)(param_2 + 6) != 0) {
        if (param_1 == 0) {
          uVar7 = 0;
          do {
            while( true ) {
              iVar3 = FUN_0c7bc004(*(int *)(param_2 + 0xd) + uVar7 * 0xc);
              if (iVar3 == 0) break;
              *(uint *)(*(int *)(param_2 + 0xd) + uVar7 * 0xc + 4) = (uint)*(ushort *)(iVar3 + 0x14)
              ;
              FUN_0ca4ef40(6,0,0x2cc9bbe8,0x2cc93848,0x2cde4e1c);
              uVar7 = uVar7 + 1 & 0xffff;
              if (*(uint *)(param_2 + 6) <= uVar7) goto LAB_0c7b73b4;
            }
            uVar7 = uVar7 + 1 & 0xffff;
          } while (uVar7 < *(uint *)(param_2 + 6));
        }
        else {
          uVar7 = 0;
          do {
            iVar3 = FUN_0c7bc004(*(int *)(param_2 + 0xd) + uVar7 * 0xc);
            if (iVar3 != 0) {
              *(uint *)(*(int *)(param_2 + 0xd) + uVar7 * 0xc + 4) = (uint)*(ushort *)(iVar3 + 0x14)
              ;
              iVar6 = *(int *)(param_2 + 0xd) + uVar7 * 0xc;
              if ((iVar6 == 0) || ((int)((uint)*(byte *)(iVar6 + 10) << 0x1f) < 0)) {
                FUN_0ca4ef40(6,0,0x2cc9bbe8,0x2cc93848,0x2cde4e1c);
              }
              else {
                iVar2 = FUN_0c7b52ec(param_1,iVar6,*(undefined2 *)(iVar3 + 0x14));
                if (iVar2 != 0) {
                  FUN_0c7ba6e8(iVar2,iVar3);
                  FUN_0c7b5804(iVar2,iVar6);
                  FUN_0c7b692c(iVar2,iVar6);
                }
              }
            }
            uVar7 = uVar7 + 1 & 0xffff;
          } while (uVar7 < *(uint *)(param_2 + 6));
        }
      }
LAB_0c7b73b4:
      uVar4 = func_0x0c597210(param_1,0);
      uVar5 = FUN_0c909348(0x20119cec);
      func_0x0c595d58(uVar4,uVar5,0);
      func_0x0c5966a0(uVar4,0xffffff,0);
      func_0x0c597290(uVar4,2,0,0xbd);
      FUN_0c7ae58c(uVar4);
      uVar4 = func_0x0c597170(param_1);
      uStack_34 = CONCAT13(uStack_34._3_1_,0x470000);
      uStack_34 = CONCAT22(uStack_34._2_2_,0x88ff);
      func_0x0c5966a0(uVar4,uStack_34,0);
      func_0x0c595b38(uVar4,2,0);
      uVar5 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar4,uVar5,0);
      func_0x0c597290(uVar4,2,0,0x93);
      uVar5 = FUN_0ca41974(0x2cc9bc30);
      func_0x0c595c20(uVar4,uVar5);
      if (*(char *)((int)piVar1 + 0x46) != '\0') {
        uVar4 = FUN_0c76ba24(8);
        FUN_0c7bb520(0,uVar4,param_1);
      }
      uVar4 = FUN_0c8753e0(param_1);
      func_0x0c597290(uVar4,2,0,0x16e);
      func_0x0c596248(uVar4,0x144,0x58);
      FUN_0c87552c(uVar4,0x1f1f1f);
      uVar5 = FUN_0c909348(0x20119f74);
      FUN_0c87559c(uVar4,uVar5);
      FUN_0c875540(uVar4,0xffffff);
      uVar5 = FUN_0ca41974(uRam2cdc3e44);
      FUN_0c8755f8(uVar4,0x2cbe8de4,uVar5);
      (*(code *)0x2c6c0d)(uVar4,0xc7b527d,7,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4e94);
  }
  return;
}


