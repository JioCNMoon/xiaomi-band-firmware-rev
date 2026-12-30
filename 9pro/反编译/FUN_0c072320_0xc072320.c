// FUN_0c072320 @ 0xc072320  (thumb)

int FUN_0c072320(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = param_1;
  iVar2 = param_4;
  if (param_1 != 0) goto LAB_0c072334;
  uVar3 = 0x324;
  while( true ) {
    iVar1 = FUN_0c064b8a(0x2c5e64ba,uVar3,0,param_4,iVar2);
LAB_0c072334:
    param_4 = *(int *)(iVar1 + 0xc);
    if (0 < param_4) break;
    uVar3 = 0x328;
  }
  iVar2 = FUN_0c03c134(iVar1 + 0x10);
  if (-1 < iVar2) {
    FUN_0c478518(param_1);
    FUN_0c06ea0c(param_1);
    FUN_0c03caf8(iVar1 + 0x10);
  }
  return iVar2;
}


