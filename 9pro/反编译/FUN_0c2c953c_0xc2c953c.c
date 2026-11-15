//  @ 0xc2c953c  (thumb)

void FUN_0c2c953c(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  
  do {
    *(int *)*unaff_r4 = unaff_r5;
    do {
      if (*(int *)(*unaff_r4 + 8) != 0) {
        func_0x0c070790();
        *(int *)(*unaff_r4 + 8) = unaff_r5;
      }
      if (*(int *)(*unaff_r4 + 4) != 0) {
        func_0x0c070790();
        *(int *)(*unaff_r4 + 4) = unaff_r5;
      }
      iVar1 = *unaff_r4;
      *(undefined4 *)(iVar1 + 0x18) = unaff_r8;
      *(undefined4 *)(iVar1 + 0x1c) = unaff_r9;
      *(undefined4 *)(iVar1 + 0x10) = unaff_r8;
      *(undefined4 *)(iVar1 + 0x14) = unaff_r9;
      *(int *)(iVar1 + 0x24) = unaff_r5;
      *(char *)(iVar1 + 0x20) = (char)unaff_r5;
      do {
        if (*unaff_r4 != 0) {
          func_0x0c070790();
          *unaff_r4 = unaff_r5;
        }
        unaff_r6 = unaff_r6 + 1;
        unaff_r4 = unaff_r4 + 1;
        if (*unaff_r10 <= unaff_r6) {
          func_0x0c06b0e8(6,0x2c6daf87,0x2c6526b4,0x2c6dcf10);
          return;
        }
      } while ((int *)*unaff_r4 == (int *)0x0);
    } while (*(int *)*unaff_r4 == 0);
    func_0x0c070790();
  } while( true );
}


