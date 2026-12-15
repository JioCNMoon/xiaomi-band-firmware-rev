// FUN_0c74b10c @ 0xc74b10c  (thumb)

void FUN_0c74b10c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (iRam2010d238 != 0) {
    uVar2 = FUN_0ca41974(0x2cc52d84);
    iVar3 = iRam2010d238;
    uVar2 = FUN_0c89e6e4(param_1,uVar2,1,0,0);
    *(undefined4 *)(iVar3 + 4) = uVar2;
    FUN_0c89e70c(param_1,1);
    iVar3 = 0;
    puVar7 = (undefined4 *)0x2cdd9f84;
    do {
      while( true ) {
        iVar6 = iRam2010d238;
        uVar2 = FUN_0c5f6ed4(param_1);
        iVar1 = iRam2010d238;
        iVar4 = iVar3 + 2;
        *(undefined4 *)(iVar6 + iVar4 * 4) = uVar2;
        uVar5 = *(undefined4 *)(iVar1 + iVar4 * 4);
        uVar2 = FUN_0ca41974(*puVar7);
        FUN_0c5f6f20(uVar5,0,uVar2,0,0,0,0);
        func_0x0c595e50(*(undefined4 *)(iRam2010d238 + iVar4 * 4),&UNK_0c74b2a1,4,iVar3);
        func_0x0c5964b8(*(undefined4 *)(iRam2010d238 + iVar4 * 4),4);
        iVar6 = iVar3 + 1;
        if (iVar3 != 0) break;
        func_0x0c596ac8(*(undefined4 *)(iRam2010d238 + 8),*(undefined4 *)(iRam2010d238 + 4),0xe,0,
                        0x14);
        iVar3 = 1;
        puVar7 = puVar7 + 1;
      }
      func_0x0c596ac8(*(undefined4 *)(iRam2010d238 + iVar4 * 4),
                      *(undefined4 *)(iRam2010d238 + iVar6 * 4),0xe,0,8);
      iVar3 = iVar6;
      puVar7 = puVar7 + 1;
    } while (iVar6 != 4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9f60,0x2cc877e8,0x2cc52434);
  return;
}


