/* HOZU @ 0xc2398e6 */

undefined4 HOZU(void)

{
  int in_r3;
  int unaff_r4;
  int iVar1;
  undefined4 uVar2;
  int *unaff_r5;
  int in_r12;
  int in_lr;
  char in_ZR;
  
  do {
    iVar1 = unaff_r4;
    if (in_ZR != '\0') {
      if (in_r3 == 0) {
        return 0;
      }
      uVar2 = 0;
code_r0x0c2398ec:
      unaff_r5[1] = 0;
      (**(code **)(*unaff_r5 + 0xc))();
      (*(code *)*puRam0c239920)();
      return uVar2;
    }
    if (in_r12 == iVar1) {
      uVar2 = 1;
      *(int *)(in_lr + 4) = unaff_r5[1];
      goto code_r0x0c2398ec;
    }
    in_ZR = *(int *)(iVar1 + 4) == 0;
    unaff_r4 = *(int *)(iVar1 + 4);
    in_lr = iVar1;
  } while( true );
}

