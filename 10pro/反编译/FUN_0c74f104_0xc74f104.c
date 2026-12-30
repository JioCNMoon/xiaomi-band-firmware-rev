// FUN_0c74f104 @ 0xc74f104  (thumb)

void FUN_0c74f104(void)

{
  undefined1 uVar1;
  undefined4 *unaff_r5;
  undefined1 *unaff_r8;
  
  uVar1 = *unaff_r8;
  do {
    if ((unaff_r5[1] == 0x41) || (unaff_r5[1] == -1)) {
      (*(code *)unaff_r5[2])(*unaff_r5,0x41,unaff_r8 + 1,uVar1);
    }
    unaff_r5 = (undefined4 *)unaff_r5[-2];
  } while (unaff_r5 != (undefined4 *)0x0);
  status_init();
  return;
}


