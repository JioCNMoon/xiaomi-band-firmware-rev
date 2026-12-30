// FUN_0c79b9c4 @ 0xc79b9c4  (thumb)

void FUN_0c79b9c4(int param_1)

{
  int *unaff_r4;
  int *piVar1;
  int *unaff_r5;
  bool bVar2;
  
  do {
    if (param_1 == 0) {
      (**(code **)(*(int *)unaff_r4[5] + 0x40))();
      return;
    }
    piVar1 = (int *)unaff_r4[1];
    if ((int *)unaff_r4[1] == (int *)0x0) {
      do {
        piVar1 = (int *)unaff_r4[2];
        bVar2 = unaff_r4 == (int *)*piVar1;
        unaff_r4 = piVar1;
        if (bVar2) break;
        unaff_r4 = (int *)piVar1[2];
      } while (piVar1 != (int *)*unaff_r4);
    }
    else {
      do {
        unaff_r4 = piVar1;
        piVar1 = (int *)*unaff_r4;
      } while ((int *)*unaff_r4 != (int *)0x0);
    }
    if (unaff_r4 == unaff_r5) {
      return;
    }
    (**(code **)(*(int *)unaff_r4[5] + 0x34))();
    param_1 = func_0x0c4c9518();
  } while( true );
}


