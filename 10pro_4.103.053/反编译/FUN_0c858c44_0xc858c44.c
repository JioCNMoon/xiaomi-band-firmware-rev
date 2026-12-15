// FUN_0c858c44 @ 0xc858c44  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c857a46) */

void FUN_0c858c44(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar2 = func_0x0c596998();
  if (iVar2 == 7) {
    if (iRam2011662c != 0) {
      (**(code **)(iRam2011662c + 0xc))(iRam2011662c,10,0);
      if (puRam20116620 != (undefined4 *)0x0) {
        iVar2 = FUN_0c85b15c();
        (**(code **)(iVar2 + 4))();
        puVar1 = (undefined4 *)FUN_0c8599d0();
                    /* WARNING: Could not recover jumptable at 0x0c857a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar1)(*puRam20116620,puRam20116620[1],0x200eaec8,0xc85796d);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6100,0x2ccbdbe4,unaff_r4,unaff_r5,unaff_r7,in_lr)
      ;
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf62b8,0x2cc685e0);
  }
  return;
}


