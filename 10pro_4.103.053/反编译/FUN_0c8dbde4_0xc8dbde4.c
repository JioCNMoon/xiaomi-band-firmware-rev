// FUN_0c8dbde4 @ 0xc8dbde4  (thumb)

undefined4 FUN_0c8dbde4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  
  puVar1 = (undefined4 *)ps_record_2(1,0xc);
  uStack_24 = uRam201181dc;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccdb30,0x2cccc978,0x2ce00a48);
  }
  else {
    *puVar1 = param_1;
    uStack_28 = 0xc8db9a9;
    puStack_20 = puVar1;
    puStack_1c = puVar1;
    iVar2 = FUN_0c8dbcc4(&uStack_28,0x10);
    if (-1 < iVar2) {
      uVar3 = FUN_0c8db8d8(param_1);
      uStack_24 = uRam201181dc;
      puVar1[2] = uVar3;
      uStack_28 = 0xc8db951;
      puStack_20 = puVar1;
      puStack_1c = puVar1;
      FUN_0c8dbcc4(&uStack_28,0x10);
      *param_2 = puVar1;
      return 0;
    }
    FUN_0ca57f88(puVar1);
  }
  return 0xffffffff;
}


