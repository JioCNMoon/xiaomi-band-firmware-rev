// FUN_0c75ed9c @ 0xc75ed9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c75ed9c(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (puRam2010d8bc == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,_FUN_0c75ee10,0x2cc8a448,0x2cc52434);
    return 0;
  }
  puVar6 = puRam2010d8bc;
  if (puRam2010d8bc[2] != 0) {
    func_0x0c597748();
    puVar1 = puRam2010d8bc;
    uVar5 = FUN_0c89e6c8(*puRam2010d8bc);
    puVar6 = puRam2010d8bc;
    puVar1[2] = uVar5;
  }
  func_0x0c596cf0(puVar6[1],1);
  func_0x0c5964b8(puRam2010d8bc[2],1);
  uVar5 = puRam2010d8bc[2];
  iVar3 = func_0x0c595fc8(0x2cdc45ac,uVar5);
  func_0x0c596460();
  FUN_0c5f8fbc(iVar3,0x200e2bd8,0);
  *(undefined1 *)(iVar3 + 0x80) = 0;
  piVar4 = (int *)func_0x0c596f40(0x200d7ba4);
  *piVar4 = iVar3;
  cVar2 = func_0x0c596100(uVar5,0,0x27);
  if (cVar2 != '\x01') {
    return iVar3;
  }
  FUN_0c5f8228(iVar3);
  return iVar3;
}


