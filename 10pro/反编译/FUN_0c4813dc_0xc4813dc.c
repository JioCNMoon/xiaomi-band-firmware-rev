// FUN_0c4813dc @ 0xc4813dc  (thumb)

void FUN_0c4813dc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 uStack_30;
  
  iVar1 = FUN_0c480e88();
  if (*(int *)(iVar1 + 0x10) != 0) {
    iVar5 = 0;
    iVar8 = param_3 * 0x188;
    uVar2 = FUN_0c9a7260(param_2,*(int *)(iVar1 + 0x10) + iVar8 + 0x41,1,0,0);
    FUN_0c40a9a4(uVar2,0xffffff);
    uVar2 = func_0x0c4c8f30(param_2);
    func_0x0c4c8bf8(uVar2,0);
    uVar3 = FUN_0c125c38(0x2cba573c);
    func_0x0c4c9490(uVar2,uVar3);
    binary_parse_get_one_of_imgarray(uVar2,0);
    func_0x0c4c9188(uVar2,2,0,0x40);
    func_0x0c4c8830(uVar2,2,0);
    uVar3 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    func_0x0c4c92f8(uVar2,0x66,0);
    if (*(char *)(*(int *)(iVar1 + 0x10) + iVar8 + 0x82) == '\0') {
      piVar9 = (int *)0x201115f0;
      iVar5 = 0;
      while( true ) {
        iVar4 = FUN_0c408514(param_2);
        piVar9 = piVar9 + 1;
        *piVar9 = iVar4;
        if (iVar5 != 0) break;
        uVar3 = FUN_0c125c38(0x2cba57b0);
        FUN_0c408560(iVar4,0x2cba57c8,uVar3,0,0,0,0);
        func_0x0c4c8ef0(uRam201115f4,uVar2,0xe,0,10);
        iVar5 = 1;
        *(int *)(*piVar9 + 0x18) = param_3;
      }
      while( true ) {
        if (iVar5 == 1) {
          uVar2 = FUN_0c125c38(0x2cba577c);
          uVar3 = 0x2cba578c;
        }
        else {
          uVar2 = FUN_0c125c38(0x2cba5750);
          uVar3 = 0x2cba575c;
        }
        FUN_0c408560(iVar4,uVar3,uVar2,0,0,0,0);
        func_0x0c4c8ef0(*piVar9,piVar9[-1],0xe,0,8);
        *(int *)(*piVar9 + 0x18) = param_3;
        if (iVar5 == 2) break;
        iVar4 = FUN_0c408514(param_2);
        iVar5 = 2;
        piVar9 = piVar9 + 1;
        *piVar9 = iVar4;
      }
      if ((byte)(*(char *)(*(int *)(iVar1 + 0x10) + iVar8 + 0x82) - 1U) < 3) {
        FUN_0c4812dc();
      }
      puVar6 = (undefined4 *)0x201115f4;
      do {
        func_0x0c4c8cb8(*puVar6,0x4c4c4c,0);
        puVar7 = puVar6 + 1;
        func_0x0c4c83f8(*puVar6,0xff,0);
        uVar2 = FUN_0c408a94(*puVar6);
        uStack_30 = CONCAT13(uStack_30._3_1_,0x4c0000);
        uStack_30 = CONCAT22(uStack_30._2_2_,0x4c4c);
        func_0x0c4c8cb8(uVar2,uStack_30,0);
        func_0x0c4c83f8(uVar2,0xff,0);
        puVar6 = puVar7;
      } while (puVar7 != (undefined4 *)0x20111600);
    }
    else {
      piVar9 = (int *)0x201115f0;
      while( true ) {
        iVar4 = FUN_0c408514(param_2);
        piVar9 = piVar9 + 1;
        *piVar9 = iVar4;
        if (iVar5 != 0) break;
        uVar3 = FUN_0c125c38(0x2cba57b0);
        FUN_0c408560(iVar4,0x2cba57c8,uVar3,0,0,0,0);
        func_0x0c4c8ef0(uRam201115f4,uVar2,0xe,0,10);
        func_0x0c4c83f0(*piVar9,&UNK_0c541759,7,0);
        iVar5 = 1;
        *(int *)(*piVar9 + 0x18) = param_3;
      }
      while( true ) {
        if (iVar5 == 1) {
          uVar2 = FUN_0c125c38(0x2cba577c);
          FUN_0c408560(iVar4,0x2cba578c,uVar2,0,0,0,0);
        }
        else {
          uVar2 = FUN_0c125c38(0x2cba5750);
          FUN_0c408560(iVar4,0x2cba575c,uVar2,0,0,0,0);
        }
        func_0x0c4c8ef0(*piVar9,piVar9[-1],0xe,0,8);
        func_0x0c4c83f0(*piVar9,&UNK_0c541759,7,iVar5);
        *(int *)(*piVar9 + 0x18) = param_3;
        if (iVar5 == 2) break;
        iVar4 = FUN_0c408514(param_2);
        iVar5 = 2;
        piVar9 = piVar9 + 1;
        *piVar9 = iVar4;
      }
      if ((byte)(*(char *)(*(int *)(iVar1 + 0x10) + iVar8 + 0x82) - 1U) < 3) {
        FUN_0c4812dc();
      }
    }
    if (iRam20111600 == 0) {
      iRam20111600 = FUN_0c981450(0x310002,&UNK_0c5416f9,param_2);
    }
    func_0x0c4c93c0(param_2,100,0);
  }
  return;
}


