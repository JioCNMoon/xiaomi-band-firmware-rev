// FUN_0c75c7bc @ 0xc75c7bc  (thumb)

void FUN_0c75c7bc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = iRam2010d770;
  if (iRam2010d770 != 0) {
    iVar4 = 0;
    uVar2 = FUN_0c89e6e4(param_1,uRam2010d764,1,0,0);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    FUN_0c89e70c(param_1,1);
    iVar1 = iRam2010d770;
    uVar2 = FUN_0c88e4f4();
    puVar5 = (undefined4 *)0x2010d768;
    *(undefined4 *)(iVar1 + 4) = uVar2;
    while( true ) {
      iVar1 = iRam2010d770;
      uVar2 = FUN_0c741ffc(param_1,*puVar5,0,5);
      iVar3 = iRam2010d770 + (iVar4 + 2) * 4;
      *(undefined4 *)(iVar1 + (iVar4 + 2) * 4 + 4) = uVar2;
      uVar2 = FUN_0c5f7a38(*(undefined4 *)(iVar3 + 4));
      FUN_0c88e544(*(undefined4 *)(iRam2010d770 + 4),uVar2);
      func_0x0c595e50(uVar2,0xc75c6c1,7,iVar4);
      func_0x0c5964b8(uVar2,4);
      if (iVar4 != 0) break;
      func_0x0c596ac8(*(undefined4 *)(iRam2010d770 + 0xc),*(undefined4 *)(iRam2010d770 + 8),0xe,0,0)
      ;
      iVar4 = 1;
      puVar5 = puVar5 + 1;
    }
    func_0x0c596ac8(*(undefined4 *)(iRam2010d770 + 0x10),*(undefined4 *)(iRam2010d770 + 0xc),0xe,0,8
                   );
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb1a8,0x2cc89f40,0x2cc52434);
  return;
}


