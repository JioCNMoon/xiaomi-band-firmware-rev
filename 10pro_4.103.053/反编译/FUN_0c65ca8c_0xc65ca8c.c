// FUN_0c65ca8c @ 0xc65ca8c  (thumb)

void FUN_0c65ca8c(void)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c597408();
  switch(uVar1) {
  case 0:
    uVar1 = 0xb;
    break;
  case 1:
    uVar1 = 6;
    break;
  case 2:
    uVar1 = 7;
    break;
  case 3:
    uVar1 = 8;
    break;
  case 4:
    uVar1 = 10;
    break;
  case 5:
    uVar1 = 9;
    break;
  default:
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c65cab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iRam20106c70 + 8) + 0x18))
            (*(int *)(iRam20106c70 + 8),uVar1,iRam20106c70 + 0x10);
  return;
}


