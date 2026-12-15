// FUN_0c6520bc @ 0xc6520bc  (thumb)

void FUN_0c6520bc(void)

{
  char cVar1;
  int in_r3;
  
  if (iRam20106c14 != 0) {
    if (*(char *)(in_r3 + 1) == '\x12') {
      cVar1 = *(char *)(in_r3 + 0x10);
      FUN_0ca4ef40(6,0,0x2cc559f8,0x2cc55998,0x2cdca9a8,cVar1);
      if (cVar1 == '\0') {
        if (*(code **)(iRam20106c14 + 4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c65211e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iRam20106c14 + 4))(0x3c,0);
          return;
        }
      }
      else if ((cVar1 == '\x01') && (*(code **)(iRam20106c14 + 8) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c65210a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam20106c14 + 8))();
        return;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc559cc,0x2cc55998,0x2cdca9a8);
    }
  }
  return;
}


