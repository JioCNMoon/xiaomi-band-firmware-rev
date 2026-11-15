//  @ 0xc3cecbc  (thumb)

undefined4 FUN_0c3cecbc(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  
  do {
    func_0x0c070790();
    unaff_r4[2] = unaff_r9;
    *(int *)unaff_r4[1] = *unaff_r4;
    *(int *)(*unaff_r4 + 4) = unaff_r4[1];
    *unaff_r4 = unaff_r9;
    unaff_r4[1] = unaff_r9;
    func_0x0c070790(unaff_r4);
    do {
      unaff_r4 = unaff_r8;
      unaff_r8 = (int *)unaff_r4[1];
      if (unaff_r4 == (int *)(*unaff_r6 + 4)) {
        func_0x0c03cc28(*unaff_r6 + 0xc);
        puVar2 = *(undefined4 **)(unaff_r5 + 8);
        func_0x0c0961e8(*puVar2,&UNK_0c447981);
        func_0x0c070790(puVar2);
        iVar1 = *unaff_r6;
        *unaff_r7 = 0xc44cbfb;
        unaff_r7[1] = iVar1;
        unaff_r7[2] = unaff_r5;
        unaff_r7[3] = unaff_r5;
        func_0x0c41e3e8();
        iVar1 = *unaff_r6;
        *unaff_r7 = 0xc44cbe5;
        unaff_r7[1] = iVar1;
        unaff_r7[2] = unaff_r5;
        unaff_r7[3] = unaff_r5;
        func_0x0c41e3e8();
        return 0;
      }
    } while (unaff_r5 != *(int *)(unaff_r4[2] + 8));
  } while( true );
}


