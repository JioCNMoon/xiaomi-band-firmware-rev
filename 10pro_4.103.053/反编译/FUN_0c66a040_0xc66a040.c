// FUN_0c66a040 @ 0xc66a040  (thumb)

void FUN_0c66a040(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0ca4ef40(6,0,0x2cc5a778,0x2cc57734,0x2cdcc25c);
  if ((puRam20107024 == (undefined4 *)0x0) &&
     (puRam20107024 = (undefined4 *)func_0x0c596910(8), puRam20107024 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc5a2c8,0x2cc57734,0x2cdcc25c);
    return;
  }
  puVar2 = puRam20107024;
  uVar3 = FUN_0c666eb4();
  puVar1 = puRam20107024;
  puVar2[1] = uVar3;
  if (puVar1[1] == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc57734,0x2cdcc25c);
  }
  func_0x0c595d88(param_2,0x20,0);
  *puRam20107024 = param_2;
  FUN_0c669d74(param_2);
  iVar4 = puRam20107024[1];
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c66a094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 0x1c))(iVar4,4);
  return;
}


