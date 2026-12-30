// FUN_0c782bb4 @ 0xc782bb4  (thumb)

undefined4 FUN_0c782bb4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c7897f0(6,7,0x3c);
  if (iVar1 != 0) {
    uVar2 = FUN_0c7860e0(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    FUN_0c78aa74(iVar1,param_1);
    FUN_0c78982c(iVar1);
    return 0;
  }
  return 0xffffffff;
}


