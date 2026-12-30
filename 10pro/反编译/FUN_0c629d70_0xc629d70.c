// FUN_0c629d70 @ 0xc629d70  (thumb)

undefined4 FUN_0c629d70(void)

{
  undefined4 extraout_r1;
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  int iVar2;
  int unaff_r9;
  int iVar3;
  undefined8 uVar4;
  
  while( true ) {
    uVar4 = FUN_0c130b48(unaff_r8);
    if ((int)uVar4 == 0) {
      iVar3 = *unaff_r7;
      iVar2 = unaff_r7[1];
      iVar1 = (unaff_r5 - iVar3) + 1;
      FUN_0c609dbc(iVar2,(int)((ulonglong)uVar4 >> 0x20),iVar1,iVar1 >> 0x1f);
      FUN_0c609dbc(iVar2,extraout_r1,unaff_r7[3] + (unaff_r5 - iVar3),0);
      return 2;
    }
    unaff_r9 = unaff_r9 - (unaff_r8 - unaff_r4);
    if ((unaff_r9 == 0) || (unaff_r5 = func_0x0c4c8538(unaff_r8), unaff_r5 == 0)) break;
    unaff_r4 = unaff_r8;
    unaff_r8 = unaff_r5 + 1;
  }
  FUN_0c609d88(unaff_r7[1]);
  return 1;
}


