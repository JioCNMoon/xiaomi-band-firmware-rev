// FUN_0c76853c @ 0xc76853c  (thumb)

void FUN_0c76853c(int param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uStack_30;
  
  piVar1 = (int *)func_0x0c596910(0x18);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc641c8,0x2cc8b690,0x2cddbfe8);
    return;
  }
  *(int **)(param_1 + 0x44) = piVar1;
  *(undefined1 *)((int)piVar1 + 0x15) = param_3;
  *(undefined1 *)(piVar1 + 5) = 0xff;
  iVar2 = FUN_0c768198();
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x40))(iVar2,0xc76843d,param_2,piVar1);
  }
  iVar2 = piVar1[1];
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
    uVar8 = (uint)*(byte *)((int)piVar1 + 0x15);
    if (uVar8 < *(ushort *)(iVar2 + 4)) {
      iVar9 = uVar8 * 0x188;
      uVar3 = FUN_0c89e6e4(param_2,*(int *)(iVar2 + 8) + iVar9 + 0x41,1,0,0);
      FUN_0c5f9860(uVar3,0xffffff);
      uVar3 = func_0x0c597170(param_2);
      func_0x0c596ca0(uVar3,0);
      uVar4 = FUN_0ca41974(0x2cc8be08);
      func_0x0c595c20(uVar3,uVar4);
      FUN_0c909364(uVar3,0x20119f68,0x66,0);
      func_0x0c597290(uVar3,2,0,0x40);
      func_0x0c595b38(uVar3,2,0);
      uVar4 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar3,uVar4,0);
      func_0x0c5966a0(uVar3,0xffffff,0);
      func_0x0c597468(uVar3,0x66,0);
      if (*(char *)(*(int *)(iVar2 + 8) + iVar9 + 0x82) == '\0') {
        piVar11 = piVar1 + 1;
        puVar13 = (undefined4 *)0x2cddbff8;
        iVar12 = 0;
        piVar10 = piVar11;
        while( true ) {
          while( true ) {
            iVar5 = FUN_0c5f6ed4(param_2);
            piVar10[1] = iVar5;
            uVar7 = *puVar13;
            uVar4 = FUN_0ca41974(puVar13[1]);
            FUN_0c5f6f20(iVar5,uVar7,uVar4,0,0,0,0);
            if (iVar12 != 0) break;
            piVar10 = piVar10 + 1;
            func_0x0c596ac8(*piVar10,uVar3,0xe,0,10);
            iVar12 = 1;
            puVar13 = puVar13 + 3;
            *(uint *)(*piVar10 + 0x18) = uVar8;
          }
          iVar5 = *piVar10;
          piVar10 = piVar10 + 1;
          func_0x0c596ac8(*piVar10,iVar5,0xe,0,8);
          puVar13 = puVar13 + 3;
          *(uint *)(*piVar10 + 0x18) = uVar8;
          if (iVar12 == 2) break;
          iVar12 = 2;
        }
        bVar6 = *(char *)(*(int *)(iVar2 + 8) + iVar9 + 0x82) - 1;
        *(byte *)(piVar1 + 5) = bVar6;
        if (bVar6 < 3) {
          FUN_0c768470(piVar1);
        }
        do {
          piVar11 = piVar11 + 1;
          uVar3 = FUN_0c5f7758(*piVar11);
          func_0x0c5964d0(*piVar11,0x404040,0);
          func_0x0c596f60(*piVar11,0xff,0);
          uStack_30 = CONCAT13(uStack_30._3_1_,0x400000);
          uStack_30 = CONCAT22(uStack_30._2_2_,0x4040);
          func_0x0c5964d0(uVar3,uStack_30,0);
          func_0x0c596f60(uVar3,0xff,0);
        } while (piVar11 != piVar1 + 4);
      }
      else {
        iVar12 = 0;
        puVar13 = (undefined4 *)0x2cddbff8;
        piVar10 = piVar1 + 1;
        while( true ) {
          while( true ) {
            iVar5 = FUN_0c5f6ed4(param_2);
            piVar10[1] = iVar5;
            uVar7 = *puVar13;
            uVar4 = FUN_0ca41974(puVar13[1]);
            FUN_0c5f6f20(iVar5,uVar7,uVar4,0,0,0,0);
            if (iVar12 != 0) break;
            piVar10 = piVar10 + 1;
            func_0x0c596ac8(*piVar10,uVar3,0xe,0,10);
            func_0x0c595e50(*piVar10,&UNK_0c768921,7,piVar1);
            iVar12 = 1;
            puVar13 = puVar13 + 3;
            *(uint *)(*piVar10 + 0x18) = uVar8;
          }
          iVar5 = *piVar10;
          piVar10 = piVar10 + 1;
          func_0x0c596ac8(*piVar10,iVar5,0xe,0,8);
          func_0x0c595e50(*piVar10,&UNK_0c768921,7,piVar1);
          puVar13 = puVar13 + 3;
          *(uint *)(*piVar10 + 0x18) = uVar8;
          if (iVar12 == 2) break;
          iVar12 = 2;
        }
        bVar6 = *(char *)(*(int *)(iVar2 + 8) + iVar9 + 0x82) - 1;
        *(byte *)(piVar1 + 5) = bVar6;
        if (bVar6 < 3) {
          FUN_0c768470(piVar1);
        }
      }
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        (**(code **)(iVar2 + 0x44))(iVar2,&UNK_0c768881,param_2,piVar1);
        (**(code **)(*piVar1 + 0x48))(*piVar1,0xc768451,param_2,0);
      }
      (*(code *)0x2c5665)(param_2,100,0);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc8bde8,0x2cc8b690,0x2cddbfe8);
  return;
}


