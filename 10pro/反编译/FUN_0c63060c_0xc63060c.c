// FUN_0c63060c @ 0xc63060c  (thumb)

undefined4 FUN_0c63060c(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int unaff_r6;
  int *piVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined4 auStack_2c [2];
  int iStack_24;
  
  uVar3 = FUN_0c12bc8c(2);
  FUN_0c12b9ac(uVar3,0x2cc08348,param_1);
  uVar3 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc08380,1,8,uVar3);
  uVar3 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc0838c,1,0x20,uVar3);
  uVar3 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc083b0,1,0x24,uVar3);
  uVar3 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc083d8,1,0x43,uVar3);
  uVar3 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc0841c,1,0x75,uVar3);
  uVar3 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc08494,1,0x6e,uVar3);
  uVar3 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc08504,1,0x5b,uVar3);
  iVar4 = FUN_0c12bc8c(2);
  iVar7 = 0x37;
  FUN_0c12b54c(0x2cc08560,1);
  uVar10 = FUN_0c12bd08(1);
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  piVar5 = (int *)uVar10;
  uVar1 = (undefined2)uVar10;
  *(undefined2 *)(iVar6 + 0x1a) = uVar1;
  *(undefined2 *)(piVar5 + 7) = uVar1;
  uVar2 = (undefined2)param_1;
  *(undefined2 *)(iVar6 + 0x1c) = uVar2;
  *(undefined2 *)(unaff_r6 + 0x1c) = uVar1;
  *(undefined2 *)(iVar4 + 0x1e) = uVar1;
  *(undefined2 *)(iVar4 + 0x20) = uVar2;
  *(undefined2 *)(iVar7 + 0x24) = uVar2;
  *(undefined2 *)(piVar5 + 10) = uVar2;
  *(undefined2 *)(param_1 + 0x2a) = uVar1;
  piVar9 = piVar5 + 8;
  iStack_24 = param_1;
  FUN_0c129b1c(piVar9);
  if ((char)piVar5[0x16] == '\0') {
    piVar8 = piVar5 + 3;
    do {
      if (*piVar5 < 1) {
        iVar4 = 0;
      }
      else {
        uVar3 = FUN_0c126694(piVar8,auStack_2c);
        iVar4 = FUN_0c11129c(*piVar5,uVar3,auStack_2c[0]);
        if (iVar4 < 0) break;
        FUN_0c126710(piVar8,iVar4);
      }
      iVar6 = FUN_0c1263c4(piVar8);
      if (((iVar6 != 0) || (*piVar5 < 1)) || (iVar4 == 0)) {
        KZp(piVar5 + 0xf,piVar9);
      }
    } while ((char)piVar5[0x16] == '\0');
  }
  FUN_0c144f08(piVar9);
  return 0;
}


