// FUN_0c74f102 @ 0xc74f102  (thumb)

void FUN_0c74f102(void)

{
  undefined1 uVar1;
  undefined1 *unaff_r4;
  undefined4 *unaff_r5;
  
  uVar1 = *unaff_r4;
  do {
    if ((unaff_r5[1] == 0x41) || (unaff_r5[1] == -1)) {
      (*(code *)unaff_r5[2])(*unaff_r5,0x41,unaff_r4 + 1,uVar1);
    }
    unaff_r5 = (undefined4 *)unaff_r5[-2];
  } while (unaff_r5 != (undefined4 *)0x0);
  status_init();
  return;
}


