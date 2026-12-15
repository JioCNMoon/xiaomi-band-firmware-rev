// FUN_0c74c6b8 @ 0xc74c6b8  (thumb)

void FUN_0c74c6b8(void)

{
  int iVar1;
  
  if (iRam2010d244 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda1c8,0x2cc878a8,0x2cc52434);
  }
  else if (*(char *)(iRam2010d244 + 0x78) != '\0') {
    if (*(char *)(iRam2010d244 + 0x18) == '\0') {
      if (*(char *)(iRam2010d244 + 0x2c) == '\0') {
        if (*(char *)(iRam2010d244 + 0x40) == '\0') {
          if (*(char *)(iRam2010d244 + 0x54) == '\0') {
            iVar1 = 4;
            if (*(char *)(iRam2010d244 + 0x68) == '\0') {
              iVar1 = 1;
            }
          }
          else {
            iVar1 = 3;
          }
        }
        else {
          iVar1 = 2;
        }
      }
      else {
        iVar1 = 1;
      }
    }
    else {
      iVar1 = 0;
    }
    FUN_0ca4ef40(6,0,0x2cc878ec,0x2cc87ddc,0x2cdda1c8,0x2cc878a8,iVar1);
    (**(code **)(*(int *)(iRam2010d244 + 0x70) + 0x18))
              (*(int *)(iRam2010d244 + 0x70),*(undefined4 *)(iVar1 * 4 + 0x2cdda0ec));
                    /* WARNING: Could not recover jumptable at 0x0c74c72a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eae90)(0);
    return;
  }
  return;
}


