// FUN_0c861374 @ 0xc861374  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c861374(undefined4 param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_4;
  *(undefined2 *)((int)unaff_r7 + 6) = param_3;
  if (param_2 == 0) {
    param_2 = 0x1e;
    *(undefined2 *)(unaff_r7 + 1) = 0x1e;
  }
  iVar1 = FUN_0c7a03b0(param_4,param_2);
  if ((iVar1 == 0) || (iVar1 == 0x2cce1734)) {
    FUN_0c9089b4(1,_FUN_0c8613ec,0x2cca59dc,*unaff_r7);
    FUN_0c9089b4(1,_FUN_0c8613ec,0x2cca5a08,0x2cb85db0);
    iVar1 = FUN_0c7a03b0(0x2cb85db0,*(undefined2 *)(unaff_r7 + 1),*(undefined2 *)((int)unaff_r7 + 6)
                        );
    if (iVar1 == 0) {
      FUN_0c9089b4(2,_FUN_0c8613ec,0x2cca5a28);
      return 0;
    }
  }
  if (*(int *)(unaff_r5 + 4) != 0) {
    FUN_0c7a0478();
  }
  *(undefined4 *)(unaff_r5 + 4) = 0;
  FUN_0c15d974(unaff_r5 + 8,0x2cb31d9c);
  *(undefined2 *)(unaff_r5 + 0x14) = *(undefined2 *)(unaff_r7 + 1);
  *(undefined2 *)(unaff_r5 + 0x16) = 0;
  *(int *)(unaff_r5 + 4) = iVar1;
  FUN_0c15daf8(unaff_r5 + 8,unaff_r4 + 4);
  *(undefined2 *)(unaff_r5 + 0x16) = *(undefined2 *)(unaff_r4 + 0x12);
  return 1;
}


