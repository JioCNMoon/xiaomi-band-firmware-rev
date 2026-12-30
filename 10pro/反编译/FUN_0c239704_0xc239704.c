// FUN_0c239704 @ 0xc239704  (thumb)

void FUN_0c239704(undefined4 param_1,int param_2)

{
  int *unaff_r5;
  int *piVar1;
  
  if (unaff_r5 != (int *)0x0) {
    *(undefined4 *)(param_2 + 0x140) = 0;
    do {
      piVar1 = (int *)unaff_r5[1];
      unaff_r5[1] = 0;
      (**(code **)(*unaff_r5 + 0xc))(unaff_r5,param_1);
      (*pcRam200c9aec)(unaff_r5);
      unaff_r5 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}


