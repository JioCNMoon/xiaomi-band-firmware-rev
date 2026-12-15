// FUN_0c200c30 @ 0xc200c30  (thumb)

int FUN_0c200c30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  iVar1 = FUN_0ca284b8(param_1,1);
  if (-1 < iVar1) {
    iVar2 = FUN_0ca57fd4(0x400);
    if (iVar2 == 0) {
      iVar3 = -0xc;
    }
    else {
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_70 = 0x67452301;
      uStack_6c = 0xefcdab89;
      uStack_68 = 0x98badcfe;
      uStack_64 = 0x10325476;
      while( true ) {
        iVar3 = FUN_0ca28e80(iVar1,iVar2,0x400);
        if (iVar3 < 1) break;
        FUN_0c200a30(&uStack_70,iVar2,iVar3);
      }
      if (iVar3 != 0) {
        piVar4 = (int *)FUN_0ca40254();
        iVar3 = -*piVar4;
      }
      FUN_0c200ae8(param_2,&uStack_70);
      FUN_0ca57f88(iVar2);
    }
    FUN_0ca2661c(iVar1);
    return iVar3;
  }
  piVar4 = (int *)FUN_0ca40254();
  return -*piVar4;
}


