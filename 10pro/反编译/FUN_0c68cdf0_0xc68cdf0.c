// FUN_0c68cdf0 @ 0xc68cdf0  (thumb)

void FUN_0c68cdf0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined1 *unaff_r5;
  undefined1 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 unaff_r8;
  
  do {
    *(int *)(unaff_r4 + 0x128) = param_4 + 1;
    iVar2 = 0;
    while( true ) {
      iVar1 = param_2;
      *(int *)(unaff_r4 + 0x100) = iVar1;
      *(undefined1 *)(unaff_r4 + iVar2) = unaff_r6;
      *(undefined1 *)(unaff_r4 + 0x104) = unaff_r6;
      if (unaff_r7 == unaff_r5) {
        return;
      }
      unaff_r5 = unaff_r5 + 1;
      unaff_r6 = *unaff_r5;
      if (iVar1 == 0xff) break;
      param_2 = iVar1 + 1;
      iVar2 = iVar1;
    }
    *(undefined1 *)(unaff_r4 + 0xff) = unaff_r8;
    (**(code **)(unaff_r4 + 0x108))();
    param_4 = *(int *)(unaff_r4 + 0x128);
    param_2 = 1;
  } while( true );
}


