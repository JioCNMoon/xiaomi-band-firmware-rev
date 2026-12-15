// FUN_0c6326a8 @ 0xc6326a8  (thumb)

void FUN_0c6326a8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((puRam20106708 == (undefined4 *)0x0) &&
     (puRam20106708 = (undefined4 *)func_0x0c596910(0x30), puRam20106708 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc4fd90,0x2cc4e0d8,0x2cdc81ac);
    return;
  }
  iVar2 = FUN_0c633804();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc81ac);
    if (puRam20106708 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam20106708 = (undefined4 *)0x0;
    return;
  }
  (**(code **)(iVar2 + 0x48))(iVar2,3);
  func_0x0c596f60(param_1,0xff,0);
  func_0x0c595d88(param_1,0x71,0);
  uVar3 = FUN_0ca41974(0x2cc4f91c);
  uVar3 = FUN_0c5f96d8(param_1,uVar3,1,0,0);
  func_0x0c595e50(uVar3,0xc632179,7,0);
  uVar3 = func_0x0c595bb0(param_1);
  FUN_0c909258();
  func_0x0c597238(uVar3,0x28,0);
  func_0x0c597208(uVar3,0,0);
  func_0x0c5964b8(uVar3,4);
  func_0x0c5964b8(uVar3,0x10);
  func_0x0c596f60(uVar3,0xff,0);
  func_0x0c596248(uVar3,0x148,0x70);
  func_0x0c5964d0(uVar3,0x222222,0);
  func_0x0c596ac8(uVar3,param_1,2,0,0x6b);
  *puRam20106708 = uVar3;
  uVar4 = func_0x0c5965a8(uVar3);
  func_0x0c5963e8(uVar4,0x2cc4fe98);
  func_0x0c596708(uVar4,0xff,0);
  func_0x0c597290(uVar4,9,0,0);
  puRam20106708[5] = uVar4;
  uVar4 = func_0x0c5965a8(uVar3);
  func_0x0c5963e8(uVar4,0x2cc4fdf8);
  func_0x0c596cf0(uVar4,2);
  uVar5 = FUN_0c632404(uVar4,0xc6325bd,uVar4);
  func_0x0c597290(uVar4,7,0x14,0);
  puVar1 = puRam20106708;
  puRam20106708[1] = uVar4;
  puVar1[2] = uVar5;
  uVar4 = func_0x0c5965a8(uVar3);
  func_0x0c5963e8(uVar4,0x2cc4fe1c);
  func_0x0c596cf0(uVar4,2);
  uVar5 = FUN_0c632404(uVar4,0xc632541,uVar4);
  func_0x0c597290(uVar4,8,0xffffffec,0);
  puVar1 = puRam20106708;
  puRam20106708[3] = uVar4;
  puVar1[4] = uVar5;
  uVar4 = func_0x0c595bb0(param_1);
  FUN_0c909258();
  func_0x0c597238(uVar4,0x28,0);
  func_0x0c597208(uVar4,0,0);
  func_0x0c5964b8(uVar4,4);
  func_0x0c5964b8(uVar4,0x10);
  func_0x0c596f60(uVar4,0xff,0);
  func_0x0c596248(uVar4,0x148,0x70);
  func_0x0c5964d0(uVar4,0x222222,0);
  func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
  puRam20106708[6] = uVar4;
  uVar3 = func_0x0c5965a8(uVar4);
  func_0x0c5963e8(uVar3,0x2cc4fec4);
  func_0x0c596708(uVar3,0xff,0);
  func_0x0c597290(uVar3,9,0,0);
  puRam20106708[0xb] = uVar3;
  uVar3 = func_0x0c5965a8(uVar4);
  func_0x0c5963e8(uVar3,0x2cc4fdf8);
  func_0x0c596cf0(uVar3,2);
  uVar5 = FUN_0c632404(uVar3,0xc6324c5,uVar3);
  func_0x0c597290(uVar3,7,0x14,0);
  puVar1 = puRam20106708;
  puRam20106708[7] = uVar3;
  puVar1[8] = uVar5;
  uVar3 = func_0x0c5965a8(uVar4);
  func_0x0c5963e8(uVar3,0x2cc4fe1c);
  func_0x0c596cf0(uVar3,2);
  uVar4 = FUN_0c632404(uVar3,0xc632639,uVar3);
  func_0x0c597290(uVar3,8,0xffffffec,0);
  puVar1 = puRam20106708;
  puRam20106708[9] = uVar3;
  puVar1[10] = uVar4;
                    /* WARNING: Could not recover jumptable at 0x0c632928. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0xac))(iVar2,0xc6321ad,param_1,0);
  return;
}


