// FUN_0c74b378 @ 0xc74b378  (thumb)

void FUN_0c74b378(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (param_2 != 0x12) {
    return;
  }
  if (piRam2010d238 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9f44,0x2cc877e8,0x2cc52434);
  }
  else if (*piRam2010d238 != 0) {
    func_0x0c5972e8();
    uVar6 = FUN_0c89e6c8(*piRam2010d238);
    func_0x0c595d88(uVar6,0x20,0);
    if (piRam2010d238 != (int *)0x0) {
      uVar3 = FUN_0ca41974(0x2cc52d84);
      piVar1 = piRam2010d238;
      iVar4 = FUN_0c89e6e4(uVar6,uVar3,1,0,0);
      piVar1[1] = iVar4;
      FUN_0c89e70c(uVar6,1);
      iVar4 = 0;
      puVar8 = (undefined4 *)0x2cdd9f84;
      do {
        while( true ) {
          piVar1 = piRam2010d238;
          iVar5 = FUN_0c5f6ed4(uVar6);
          piVar2 = piRam2010d238;
          iVar7 = iVar4 + 2;
          piVar1[iVar7] = iVar5;
          iVar5 = piVar2[iVar7];
          uVar3 = FUN_0ca41974(*puVar8);
          FUN_0c5f6f20(iVar5,0,uVar3,0,0,0,0);
          func_0x0c595e50(piRam2010d238[iVar7],0xc74b2a1,4,iVar4);
          func_0x0c5964b8(piRam2010d238[iVar7],4);
          iVar5 = iVar4 + 1;
          if (iVar4 != 0) break;
          func_0x0c596ac8(piRam2010d238[2],piRam2010d238[1],0xe,0,0x14);
          iVar4 = 1;
          puVar8 = puVar8 + 1;
        }
        func_0x0c596ac8(piRam2010d238[iVar7],piRam2010d238[iVar5],0xe,0,8);
        iVar4 = iVar5;
        puVar8 = puVar8 + 1;
      } while (iVar5 != 4);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9f60,0x2cc877e8,0x2cc52434);
    return;
  }
  return;
}


