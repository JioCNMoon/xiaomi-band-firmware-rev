// FUN_0c653cbc @ 0xc653cbc  (thumb)

void FUN_0c653cbc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  if (iRam20106c2c == 0) {
    uStack_4 = 0x2cc55998;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc55ec0,&puStack_24);
    }
    return;
  }
  uStack_20 = **(undefined4 **)(param_4 + 8);
  puStack_24 = (undefined4 *)**(undefined4 **)(param_4 + 4);
  FUN_0ca4ef40(6,0,0x2cc55ff8,0x2cc55998,0x2cdcae14,param_3,param_1);
  FUN_0ca4ecfc(iRam20106c2c + 4,param_1,0xc);
  if (*(code **)(iRam20106c2c + 0x14) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c653d0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20106c2c + 0x14))
              (*(undefined4 **)(param_4 + 8) + 1,**(undefined4 **)(param_4 + 8));
    return;
  }
  return;
}


