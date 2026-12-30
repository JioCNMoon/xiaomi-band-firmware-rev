// FUN_0c4738a4 @ 0xc4738a4  (thumb)

void FUN_0c4738a4(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  
  do {
    iVar1 = FUN_0c9fe910(0x2cba0db4);
    if (iVar1 == 0x70) {
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x74);
      iVar1 = func_0x0c4c7a40();
      if (iVar1 == 0) {
        FUN_0c130d20(6,0x2cba0e00,0x2cba0f00,0x2cd22754);
        FUN_0c130d20(6,0x2cba0fd4,0x2cba0f00,0x2cd2269c);
      }
      else {
        func_0x0c4c9520(iVar1,0,0x70);
        func_0x0c4c89d0(iVar1,unaff_r7 + 0x10,0x70);
        if (*(int *)(unaff_r7 + 4) < 10) {
          unaff_r6[*(int *)(unaff_r7 + 4) + 0x1d] = 0xaa;
        }
        *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(unaff_r7 + 4);
        *(int *)(iVar1 + 0x68) = unaff_r6[0x27];
        *(undefined4 *)(iVar1 + 0x6c) = unaff_r9;
        *unaff_r6 = *unaff_r6 + 1;
        *(int *)(unaff_r6[0x27] + 4) = iVar1 + 0x68;
        unaff_r6[0x27] = iVar1 + 0x68;
      }
    }
    do {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r4 == 10) {
        FUN_0c130d20(6,0x2cba0fa4,0x2cba0f00,0x2cd226e8);
        if (*unaff_r6 != 0) {
          return;
        }
        FUN_0c473704();
        return;
      }
      func_0x0c4c8980();
      FUN_0c12a8bc();
      iVar1 = FUN_0c9fe6fc(0x2cba0db4);
    } while (iVar1 != 0x70);
  } while( true );
}


