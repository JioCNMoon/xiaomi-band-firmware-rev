// FUN_0c5f2718 @ 0xc5f2718  (thumb)

undefined4 FUN_0c5f2718(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_118 [256];
  
  uVar1 = FUN_0ca46938(auStack_118,0x100,0x2cbe62ec,param_1);
  if ((uVar1 < 0x100) && (iVar2 = FUN_0ca284b8(auStack_118,0x26,0x1b6), -1 < iVar2)) {
    iVar3 = FUN_0ca2a76c(iVar2,param_2,param_3);
    if ((iVar3 < 0) || ((param_3 != iVar3 || (iVar3 = FUN_0ca2ac70(iVar2), iVar3 != 0)))) {
      FUN_0ca2661c(iVar2);
    }
    else {
      FUN_0ca2661c(iVar2);
      iVar2 = FUN_0ca28f60(auStack_118,param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    FUN_0ca2a488(auStack_118);
  }
  return 0xfffffffd;
}


