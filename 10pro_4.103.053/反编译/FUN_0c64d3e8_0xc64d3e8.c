// FUN_0c64d3e8 @ 0xc64d3e8  (thumb)

void FUN_0c64d3e8(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = puRam20106bbc;
  if (puRam20106bbc == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc542e4,0x2cdca168);
    return;
  }
  iVar4 = puRam20106bbc[5];
  if (iVar4 == 0) {
    uVar3 = func_0x0c597170(*puRam20106bbc);
    puVar2 = puRam20106bbc;
    puVar1[5] = uVar3;
    func_0x0c595b38(puVar2[5],2,0);
    func_0x0c596ca0(puRam20106bbc[5],3);
    FUN_0c909364(puRam20106bbc[5],0x20119f8c,0xff,0);
    iVar4 = puRam20106bbc[5];
  }
  (*(code *)0x1c075625)(iVar4,param_1);
  return;
}


