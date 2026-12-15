// FUN_0c85796c @ 0xc85796c  (thumb)

void FUN_0c85796c(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (puRam20116620 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf60ec,0x2ccbdbe4);
  }
  else if (param_1 == 0) {
    if (param_2 == '\0') {
      iVar1 = FUN_0c8599d0();
      (**(code **)(iVar1 + 4))();
      puVar2 = (undefined4 *)FUN_0c85b15c();
      UNRECOVERED_JUMPTABLE = (code *)*puVar2;
      uVar3 = *puRam20116620;
      uVar4 = puRam20116620[1];
      uVar5 = 0;
    }
    else {
      if (param_2 != '\x01') {
        return;
      }
      iVar1 = FUN_0c85b15c();
      (**(code **)(iVar1 + 4))();
      puVar2 = (undefined4 *)FUN_0c8599d0();
      UNRECOVERED_JUMPTABLE = (code *)*puVar2;
      uVar3 = *puRam20116620;
      uVar4 = puRam20116620[1];
      uVar5 = 0x200eaec8;
    }
                    /* WARNING: Could not recover jumptable at 0x0c8579a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar3,uVar4,uVar5,0xc85796d);
    return;
  }
  return;
}


