// FUN_0c9aaa74 @ 0xc9aaa74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9aaa74(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar3;
  undefined4 uVar4;
  short *psVar5;
  
  if ((param_2 == 0) && (unaff_r5 = (undefined4 *)func_0x0ca00d88(), unaff_r5 == (undefined4 *)0x0))
  {
    return 0;
  }
  psVar5 = (short *)unaff_r4[2];
  uVar4 = *unaff_r5;
  func_0x0ca00648();
  func_0x0ca008d0(unaff_r5);
  *(short *)(unaff_r4 + 1) = (short)unaff_r4[1] + -1;
  *(short *)(unaff_r4[2] + 2) = *(short *)(unaff_r4[2] + 2) + -1;
  if ((short)unaff_r4[1] == 0) {
    func_0x0ca00648(psVar5 + 2);
    *psVar5 = *psVar5 + -1;
    psVar5[1] = psVar5[1] - (short)unaff_r4[1];
    iVar1 = func_0x0ca00c98();
    while (iVar1 != 0) {
      iVar2 = func_0x0ca00fb8();
      func_0x0ca00648();
      func_0x0ca008d0(iVar1);
      *(short *)(unaff_r4 + 1) = (short)unaff_r4[1] + -1;
      *(short *)(unaff_r4[2] + 2) = *(short *)(unaff_r4[2] + 2) + -1;
      iVar1 = iVar2;
    }
    FUN_0c130d20(6,0x2ccabf64,0x2ccabec8,_FUN_0c9aab74);
    (**(code **)(iRam200eb658 + 0x2c))(*unaff_r4,3);
    iVar1 = unaff_r4[8];
    iVar2 = unaff_r4[9];
    uVar3 = *(undefined4 *)(*unaff_r4 + 8);
    FUN_0c9e4aec();
    FUN_0c9e43b4(uVar3,(char)unaff_r4[6],iVar1,iVar2);
    func_0x0ca008d0();
    return uVar4;
  }
  return uVar4;
}


