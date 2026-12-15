// FUN_0c1d8e10 @ 0xc1d8e10  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1d8e10(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r5;
  
  bVar1 = *(byte *)(unaff_r5 + 0x1f);
  *param_3 = (ushort)bVar1;
  uVar5 = _FUN_0c1d8f38;
  iVar2 = FUN_0ca46f2c(_FUN_0c1d8f38,0x2cc4f8ec);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,_FUN_0c1d8f58,0x2cbcb188,0x2cd78060,uVar5);
  }
  else {
    FUN_0ca47358(iVar2,0,2);
    iVar3 = FUN_0ca473f0(iVar2);
    FUN_0ca47358(iVar2,0);
    if (iVar3 < 1) {
      FUN_0ca4ef40(3,0,0x2cbcb600,0x2cbcb188,0x2cd78060);
      FUN_0ca47014(iVar2);
    }
    else {
      iVar4 = FUN_0ca57fd4(iVar3 + 1);
      if (iVar4 != 0) {
        iVar3 = FUN_0ca47178(iVar4,1,iVar3,iVar2);
        *(undefined1 *)(iVar4 + iVar3) = 0;
        FUN_0ca47014(iVar2);
        if (bVar1 == 1) {
          uVar5 = FUN_0c1d8b64(iVar4);
        }
        else {
          uVar5 = FUN_0c1d8750(iVar4);
        }
        FUN_0ca57f88(iVar4);
        FUN_0ca4ef40(6,0,0x2cbcb660,0x2cbcb188,0x2cd78074);
        return uVar5;
      }
      FUN_0ca4ef40(3,0,0x2cbcb630,0x2cbcb188,0x2cd78060);
      FUN_0ca47014(iVar2);
    }
  }
  FUN_0ca4ef40(3,0,0x2cbcb648,0x2cbcb188,0x2cd78074);
  return 0xffffffff;
}


